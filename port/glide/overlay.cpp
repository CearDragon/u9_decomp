/* overlay.cpp: see overlay.h; keys, cheats and settings: settings.cpp. The switches are those of the clang build itself (struct u9_fix_link, port/fixes.h), found in its memory; every change works at once and is written to fixes.txt. */
#include "overlay.h"
#include "settings.h"
#include "menufont.inc"
#include "../imgui/imgui.h"
#include "../imgui/imgui_impl_opengl2.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#define U9_FIXES_TABLE
#include "../fixes.h"
volatile int overlay_wanted;
static struct u9_fix_link *fx; static int searched; static char note[160];
static struct u9_fix_link *find(void)
{
    unsigned char *m=overlay_image(),*pe,*s; int i,n; if(!m||m[0]!='M') return 0;
    pe=m+*(uint32_t*)(m+60); n=*(uint16_t*)(pe+6); s=pe+24+*(uint16_t*)(pe+20)+40*(n-1);                                    /* the clang build's own sections are the last ones */
    for(i=0;i<2&&i<n;i++,s-=40){ unsigned char *p=m+*(uint32_t*)(s+12),*e=p+*(uint32_t*)(s+16)-sizeof(struct u9_fix_link); for(;p<=e;p+=4) if(!memcmp(p,U9_FIX_MAGIC,16)) return (struct u9_fix_link*)p; }
    return 0;
}
/* fixes.txt: the lines of the player stay; those of single fixes are replaced by one line for each */
static void save(void)
{
    FILE *f=fopen("fixes.txt","rb"); char *b=0,*o,*p; long n=0; int i; if(f){ fseek(f,0,SEEK_END); n=ftell(f); rewind(f); }
    b=(char*)calloc(1,n+1); if(f){ n=fread(b,1,n,f); fclose(f); } o=(char*)calloc(1,n+2);
    for(p=b;*p;){ char *l=p,*e; int mine=0; while(*p&&*p!='\n') p++; for(e=l;e<p&&*e!='='&&*e!='#'&&*e!=';';e++); while(l<e&&(unsigned char)*l<=' ') l++; while(e>l&&(unsigned char)e[-1]<=' ') e--;
        for(i=0;i<fx->count;i++) mine|=u9_same(l,e,fx->table[i].name); while(l>b&&l[-1]!='\n') l--; if(*p) p++; if(!mine) strncat(o,l,p-l); }
    if(!(f=fopen("fixes.txt","wb"))){ snprintf(note,sizeof note,"Could not write fixes.txt. Changes last until you quit."); free(b); free(o); return; }
    if(!*o) fprintf(f,"# Corrected faults of the original game, read at the start. Written by the menu (Ctrl+F11).\r\n");
    fputs(o,f); if(*o&&o[strlen(o)-1]!='\n') fputs("\r\n",f);
    for(i=0;i<fx->count;i++) fprintf(f,"%s = %s\r\n",fx->table[i].name,fx->on[i]?"on":"off");
    fclose(f); free(b); free(o); snprintf(note,sizeof note,"Saved.");
}
static ImGuiKey key(int v)
{
    if(v>='A'&&v<='Z') return (ImGuiKey)(ImGuiKey_A+v-'A');
    switch(v){ case 9: return ImGuiKey_Tab; case 13: return ImGuiKey_Enter; case 27: return ImGuiKey_Escape; case 32: return ImGuiKey_Space; case 33: return ImGuiKey_PageUp; case 34: return ImGuiKey_PageDown;
    case 35: return ImGuiKey_End; case 36: return ImGuiKey_Home; case 37: return ImGuiKey_LeftArrow; case 38: return ImGuiKey_UpArrow; case 39: return ImGuiKey_RightArrow; case 40: return ImGuiKey_DownArrow; }
    return ImGuiKey_None;
}
static int closing,ask;                                                             /* ask: a window over the menu is open, Escape closes only that */
/* waiting for a key: the next one that goes down counts (not one that is still held from before) */
static int taking; static unsigned short taken; static unsigned char held_[256]; static int mods[3],yes;
void overlay_key(int v,int down,int ext)
{
    ImGuiIO &io=ImGui::GetIO(); int was; v&=255; was=held_[v]; held_[v]=down!=0; if(v==0xa0||v==0xa1) v=0x10; if(v==0xa2||v==0xa3) v=0x11; if(v==0xa4||v==0xa5) v=0x12;
    if(v>=0x10&&v<=0x12){ mods[v-0x10]=down!=0; if(v==0x10) io.AddKeyEvent(ImGuiMod_Shift,down!=0); return; }
    if(taking&&down){ if(!was){ if(v==27) taking=0; else taken=set_keycode(v,ext,mods[0],mods[1],mods[2]); } return; }
    if(down&&v==13&&!was) yes=1;
    if(down&&v==27&&!was){ if(ask) ask=-1; else closing=1; } ImGuiKey k=key(v); if(k!=ImGuiKey_None) io.AddKeyEvent(k,down!=0);
}
void overlay_mouse(int x,int y){ ImGui::GetIO().AddMousePosEvent((float)x,(float)y); }
void overlay_button(int b,int down){ ImGui::GetIO().AddMouseButtonEvent(b,down!=0); }
void overlay_wheel(float d){ ImGui::GetIO().AddMouseWheelEvent(0,d); }
/* ---------------------------------------------------------------- the names of the commands for the player. Risk: what is asked before it is done */
struct Word { const char *name,*text,*more,*risk; };
static const Word words[]={
    {"forward","Move forward"},{"backward","Move backward"},{"sidestep_left","Step left"},{"sidestep_right","Step right"},{"shift_forward","Move forward (alternate)"},{"shift_backward","Move backward (alternate)"},{"shift_sidestep_left","Step left (alternate)"},{"shift_sidestep_right","Step right (alternate)"},{"toggle_movement_speed","Toggle walk/run"},{"jump","Jump"},{"climb","Climb"},
    {"mouse_left","Move pointer left"},{"mouse_right","Move pointer right"},{"mouse_up","Move pointer up"},{"mouse_down","Move pointer down"},{"mouse_button1","Left mouse button"},{"mouse_button2","Right mouse button"},
    {"activate_hand","Hand (move objects)"},{"activate_inventory","Backpack"},{"toggle_mainUI","Interface: full, minimal, hidden"},{"toggle_equipmentUI","Show or hide equipment"},{"examine","Show names (hold)"},{"pause","Pause"},{"open_journal","Journal"},{"open_spellbook","Spellbook"},{"open_world_map","World map"},
    {"journal_load","Load game"},{"journal_save","Save game"},{"journal_options","Options"},{"journal_diary_last_page","Diary: last page"},{"journal_diary_first_page","Diary: first page"},{"journal_bestiary","Bestiary"},{"journal_history","History"},{"journal_stats","Character stats"},
    {"spellbook_circle_0","Spells: no circle"},{"spellbook_circle_1","Spells: circle 1"},{"spellbook_circle_2","Spells: circle 2"},{"spellbook_circle_3","Spells: circle 3"},{"spellbook_circle_4","Spells: circle 4"},{"spellbook_circle_5","Spells: circle 5"},{"spellbook_circle_6","Spells: circle 6"},{"spellbook_circle_7","Spells: circle 7"},{"spellbook_circle_8","Spells: circle 8"},{"spellbook_rituals","Rituals"},{"spellbook_reagents","Reagents"},{"spellbook_glossary","Words of power"},
    {"book_next_page","Next page"},{"book_previous_page","Previous page"},{"exit_game","Quit game"},
    {"enter_combat","Draw or sheathe weapon"},{"target_lock","Lock target"},{"get_target_lock","Next target"},{"defend","Defend"},
    {"invert_mouse","Invert mouse"},{"exit_to_new_camera","Leave hand mode, keep view"},{"exit_to_old_camera","Leave hand mode, restore view"},{"mouseSensitivity_increase","Increase mouse sensitivity"},{"mouseSensitivity_decrease","Decrease mouse sensitivity"},{"pitchlocked","Lock vertical look"},{"take_screenshot","Take screenshot"},{"toggle_screen_center","Toggle centered Avatar"},{"momentary_first_person","First-person view (hold)"},{"flush_music","Stop stuck music"},{"flush_spells","End stuck spells"},
    {"camera_in","Camera closer"},{"camera_out","Camera farther"},{"camera_way_in","Camera closest"},{"camera_way_out","Camera farthest"},{"pitch_up","Look up"},{"pitch_down","Look down"},{"zoom_in","Zoom in"},{"zoom_out","Zoom out"},{"zoom_reset","Reset zoom"},{"camera_mode","Next camera mode"},{"momentary_camera_mode","Other camera mode (hold)"},
    {"clipping_plane_in","Decrease view distance"},{"clipping_plane_out","Increase view distance"},{"clipping_plane_reset","Reset view distance"},{"middle_plane_in","Decrease object distance"},{"middle_plane_out","Increase object distance"},{"middle_plane_reset","Reset object distance"},
    {"yaw_left",0},{"yaw_right",0},{"spin_camera",0},{"next_mono_screen",0},{"previous_mono_screen",0},{"avatar_pathfind",0},{"log_camera_items",0},      /* empty, or only for the makers */
};
static const Word cheats[]={
    {"toggle_avatar_invulnerable","Invulnerability","You take no damage"},
    {"toggle_avatar_fly","Fly",""},
    {"toggle_avatar_fast","Fast movement","Set the speed under Settings"},
    {"recharge_mana","Full mana","Raises maximum mana to 200 and refills it","Your maximum mana stays at 200 permanently."},
    {"fill_spellbook","Learn all spells","Also sets your magic circle to 8","You keep the spells permanently."},
    {"spells_0-2","Mage kit: circles 0 to 2","Replaces everything you carry with new equipment and a spellbook","REMOVES everything you carry and marks all eight shrines as cleansed. You can no longer play the story as intended."},
    {"spells_3-5","Mage kit: circles 3 to 5","Replaces everything you carry with new equipment and a spellbook","REMOVES everything you carry and marks all eight shrines as cleansed. You can no longer play the story as intended."},
    {"spells_6-8","Mage kit: circles 6 to 8","Replaces everything you carry with new equipment and a spellbook","REMOVES everything you carry and marks all eight shrines as cleansed. You can no longer play the story as intended."},
    {"pass_one_hour","Forward one hour",""},{"unpass_one_hour","Back one hour",""},{"pass_one_minute","Forward one minute",""},{"unpass_one_minute","Back one minute",""},
    {"sunrise_sunset","Sunrise or sunset","Switches between 6:30 and 17:30"},{"toggle_sun","Day or night","Switches between 10:00 and midnight"},
    {"toggle_storms","Storm","Starts or ends a storm at your position"},{"toggle_wind","Gust of wind",""},
};
/* titles of the corrections; the names stay in fixes.txt. The texts are those of our own table (fixes.h), so a program built earlier shows the new ones too */
static const char *const titles[][2]={{"serpent-venom","Silver serpent venom"},{"target-marker","Locked target"},{"poisoned-save","Saving while poisoned"},{"save-error","Write-protected files"},{"close-in-talk","Quitting in a conversation"},{"fade-on-leaving","Fading objects"},{"spell-watcher","Spell helpers"},{"camera-save","Saving during a camera flight"},{"new-game","New Game on Earth"},{"lost-turn","Characters leaving the area"},{"lost-strike","Attacks during a map change"},
    {"armor-save","Saving after a white potion"},{"armageddon-save","Saving during Armageddon"},{"blow-save","Saving just before a blow lands"},{"wardrobe-save","Saving while a wardrobe opens"},{"time-stop","Saving during Time Stop"},{"chair-save","Saving while seated"},{"potion-save","Saving after a purple potion"},{"invisibility","Invisibility"},{"lock-map-change","Locked target and map change"},{"two-lights","Two Light spells"},{"two-armors","Infernal Armor twice"},{"troll-chest","Chest of the Troll"},{"bed-speed","Loading while in bed"},
    {"mage-shield","Mage Shield"},{"intelligence","Magic protection after loading"},{"next-target","Next target key"},{"invulnerability","Invulnerability potion"},{"kimberly","Kimberly's reward"},{"falling","Falling objects"},{"block-side","Shield blocking"},{"drowning","Drowning"},{"ice-hound","Ice hound"}};
static const char *fix_title(const char *n){ for(unsigned i=0;i<sizeof titles/sizeof *titles;i++) if(!strcmp(titles[i][0],n)) return titles[i][1]; return n; }
static const char *fix_text(const struct u9_fix *f){ for(int i=0;i<FIX_COUNT;i++) if(!strcmp(u9_fixes[i].name,f->name)) return u9_fixes[i].text; return f->text; }
static Word spicy[96]; static int spicyn;      /* from settings.cpp */
static void spices(void){ if(!spicyn) for(;spicyn<set_spicen&&spicyn<96;spicyn++){ const set_spicy *s=set_spice+spicyn; Word w={s->name,s->text,s->more,s->risk}; spicy[spicyn]=w; } }
#define NWORDS (int)(sizeof words/sizeof *words)
#define NCHEATS (int)(sizeof cheats/sizeof *cheats)
static const Word *word(const char *n){ int i; for(i=0;i<NWORDS;i++) if(!strcmp(words[i].name,n)) return words+i; for(i=0;i<NCHEATS;i++) if(!strcmp(cheats[i].name,n)) return cheats+i; for(i=0;i<spicyn;i++) if(!strcmp(spicy[i].name,n)) return spicy+i; return 0; }
static const char *called(const char *n){ const Word *w=word(n); return w&&w->text?w->text:n; }
static set_cmd cmds[256]; static int cmdn;
static char target[64]; static unsigned short target_old,clash; static char clash_with[64]; static const char *wrong; static const Word *risky;
static void grey(const char *t){ ImGui::PushStyleColor(ImGuiCol_Text,ImGui::GetStyleColorVec4(ImGuiCol_TextDisabled)); ImGui::TextWrapped("%s",t); ImGui::PopStyleColor(); }
static void saved(int ok,const char *file){ if(ok) snprintf(note,sizeof note,"Saved."); else snprintf(note,sizeof note,"Could not write %s. The change lasts until you quit.",file); }
static void take(const char *cmd,unsigned short old){ snprintf(target,sizeof target,"%s",cmd); target_old=old; taking=1; taken=0; clash=0; wrong=0; ask=1; }
/* on the same line if so much still fits */
static void beside(float w){ float right=ImGui::GetCursorScreenPos().x+ImGui::GetContentRegionAvail().x; ImGui::SameLine(); if(ImGui::GetCursorScreenPos().x+w>right) ImGui::NewLine(); }
static void keys_of(const set_cmd *c)
{
    char b[64]; int i,x=0; ImGui::PushID(c->name);
    for(i=0;i<c->keys;i++){ const char *n=set_keyname(c->key[i],b); ImGui::PushID(i); if(i) beside(ImGui::CalcTextSize(n?n:"?").x+ImGui::CalcTextSize("x").x+4*ImGui::GetStyle().FramePadding.x); if(ImGui::Button(n?n:"?")) x=i+1; ImGui::SameLine(0,1); if(ImGui::Button("x")) x=-i-1; ImGui::PopID(); }
    if(c->keys) beside(ImGui::CalcTextSize("+").x+2*ImGui::GetStyle().FramePadding.x); if(c->keys<8&&ImGui::Button("+")) x=100; ImGui::PopID();
    if(x==100) take(c->name,0); else if(x>0) take(c->name,c->key[x-1]); else if(x<0) saved(set_key(c->name,c->key[-x-1],0),"custom.kmp");
}
static void middle(void){ ImVec2 d=ImGui::GetIO().DisplaySize; ImGui::SetNextWindowPos(ImVec2(d.x*.5f,d.y*.5f),ImGuiCond_Always,ImVec2(.5f,.5f)); ImGui::SetNextWindowSize(ImVec2(d.x*.6f,0)); }
/* the window that waits for a key; belongs to the page that opened it */
static void key_window(void)
{
    char b[64]; if(ask==1&&!ImGui::IsPopupOpen("key")) ImGui::OpenPopup("key"); middle(); if(!ImGui::BeginPopupModal("key",0,ImGuiWindowFlags_NoTitleBar|ImGuiWindowFlags_NoResize|ImGuiWindowFlags_NoMove)) return;
    int end=ask<0||(!taking&&!clash);
    if(!end&&taken){ unsigned short t=taken; taken=0; if((wrong=set_keybad(t))) ; else if(t==target_old) end=1; else if(set_keyowner(t,clash_with)&&strcmp(clash_with,target)){ clash=t; taking=0; yes=0; } else { saved(set_key(target,target_old,t),"custom.kmp"); end=1; } }
    if(clash){ ImGui::TextWrapped("%s is already used for: %s",set_keyname(clash,b),called(clash_with)); ImGui::Spacing();
        if(ImGui::Button("Reassign (Enter)")||yes){ saved(set_key(target,target_old,clash),"custom.kmp"); end=1; } ImGui::SameLine(); if(ImGui::Button("Cancel (Escape)")) end=1; }
    else { ImGui::TextWrapped("Press a key for: %s",called(target)); grey("You can combine it with Ctrl, Alt or Shift. Escape cancels."); if(word(target)&&word(target)->risk) ImGui::TextWrapped("Warning: the key acts immediately, without asking. %s",word(target)->risk); if(wrong) ImGui::TextWrapped("%s",wrong); }
    if(end){ ask=taking=clash=0; ImGui::CloseCurrentPopup(); } ImGui::EndPopup();
}
static bool table(const char *id,float a){ if(!ImGui::BeginTable(id,2,ImGuiTableFlags_RowBg)) return false; ImGui::TableSetupColumn("a",ImGuiTableColumnFlags_WidthStretch,a); ImGui::TableSetupColumn("b",ImGuiTableColumnFlags_WidthStretch,1-a); return true; }
static void page_keys(float foot)
{
    static const struct { int from,to; const char *t; } groups[]={{0,0,"Movement"},{1,1,"Interface and books"},{2,3,"Combat"},{4,4,"General"},{5,6,"Camera"},{7,7,"View distance"},{8,99,"Other"}}; int g,i;
    ImGui::BeginChild("keys",ImVec2(0,-foot),ImGuiChildFlags_NavFlattened); if(!cmdn) ImGui::TextUnformatted("The game is still loading its keys."); else grey("Click a key to change it, x to remove it, or + to add another.");
    for(g=0;g<7;g++){ int any=0; for(i=0;i<cmdn;i++){ const Word *w=word(cmds[i].name); if(cmds[i].group<groups[g].from||cmds[i].group>groups[g].to||!cmds[i].works||(w&&!w->text)||(w>=cheats&&w<cheats+NCHEATS)||(w>=spicy&&w<spicy+spicyn)||(!w&&!cmds[i].keys)) continue;
            if(!any){ any=1; ImGui::SeparatorText(groups[g].t); if(!table(groups[g].t,.5f)) break; } ImGui::TableNextRow(); ImGui::TableNextColumn(); ImGui::AlignTextToFramePadding(); ImGui::TextWrapped("%s",called(cmds[i].name)); ImGui::TableNextColumn(); keys_of(cmds+i); }
        if(any) ImGui::EndTable(); }
    key_window(); ImGui::EndChild();
    if(ImGui::Button("Reset to defaults")) saved(set_keys_original(),"Options.ini"); ImGui::SameLine(); if(ImGui::Button("Close")) closing=1;
}
/* the rows of one part of a list; returns how many wait */
static int rows(const Word *l,int n,int page,int here)
{
    int i,j,wait=0; if(!table("list",.62f)) return 0;
    for(i=0;i<n;i++){ const Word *c=l+i; int times=set_waiting(c->name),s=set_state(c->name); char b[32]; if(page>=0&&set_spice[i].page!=page) continue; for(j=0;j<cmdn&&strcmp(cmds[j].name,c->name);j++); if(j==cmdn) continue;
        ImGui::PushID(i); ImGui::TableNextRow(); ImGui::TableNextColumn(); ImGui::BeginDisabled(!here); if(times) snprintf(b,sizeof b,"Queued: %d###do",times); else strcpy(b,"Use###do"); if(ImGui::Button(b)){ if(c->risk){ risky=c; ask=2; } else set_do(c->name); } ImGui::EndDisabled(); ImGui::SameLine();
        ImGui::Text("%s%s",c->text,s==1?"  (on)":""); if(c->more&&*c->more) grey(c->more); ImGui::TableNextColumn(); keys_of(cmds+j); ImGui::PopID(); }
    ImGui::EndTable(); for(i=0;i<n;i++) wait|=set_waiting(l[i].name); return wait;
}
static void page_cheats(float foot,int spice)
{
    int here=set_world(),wait=0; ImGui::BeginChild("cheats",ImVec2(0,-foot),ImGuiChildFlags_NavFlattened);
    if(!here) grey("Unavailable now. Cheats need a loaded game, with no conversation or book open and not while steering a ship. You can still assign keys.");
    else grey(spice?"Spicy commands: unfinished test functions left by the developers. Save first. They run when you close the menu. Use + to assign a key.":"Left in the game by its developers. They run when you close the menu, once per click. Use + to assign a key."); ImGui::Spacing();
    if(!spice) wait=rows(cheats,NCHEATS,-1,here);
    else { static const char *const part[3]={"General","Cast any spell","Debug views"}; static const int order[3]={1,0,2};
        for(int k=0;k<3;k++){ int p=order[k]; ImGui::PushID(p); if(p==1){ if(ImGui::CollapsingHeader(part[p])){ grey("Works without the spellbook, even for spells you have not learned. Uses mana."); wait|=rows(spicy,spicyn,p,here); } } else { ImGui::SeparatorText(part[p]); wait|=rows(spicy,spicyn,p,here); } ImGui::PopID(); }
        for(int i=0;i<spicyn;i++) wait|=set_waiting(spicy[i].name); }
    if(ask==2&&!ImGui::IsPopupOpen("risk")) ImGui::OpenPopup("risk"); middle();
    if(ImGui::BeginPopupModal("risk",0,ImGuiWindowFlags_NoTitleBar|ImGuiWindowFlags_NoResize|ImGuiWindowFlags_NoMove)){ int end=ask<0||!risky; if(!end){ ImGui::TextWrapped("%s",risky->text); ImGui::Spacing(); ImGui::TextWrapped("%s",risky->risk); grey("Save first if you may want to go back."); ImGui::Spacing(); if(ImGui::Button("Cancel")) end=1; ImGui::SetItemDefaultFocus(); ImGui::SameLine(); if(ImGui::Button("Continue")){ set_do(risky->name); end=1; } } if(end){ ask=0; risky=0; ImGui::CloseCurrentPopup(); } ImGui::EndPopup(); }
    key_window(); ImGui::EndChild();
    ImGui::BeginDisabled(!wait); if(ImGui::Button("Clear queue")) set_forget(); ImGui::EndDisabled(); ImGui::SameLine(); if(ImGui::Button(wait?"Close and run###c":"Close###c")) closing=1;
}
static int newscale;                                                     /* done between two pictures of the menu */
/* what waits for a restart: the values at the first opening of the menu are those the game runs with */
static int first_w,first_h,first_[64]; static const ImVec4 YELLOW(1,.82f,.35f,1);
static void remember(void){ static int done; if(done||!set_cmds(cmds,1)) return; done=1; set_screen_get(&first_w,&first_h); for(int i=0;i<set_optn&&i<64;i++) first_[i]=set_get(i); }
static int restart_size(void){ int w,h; if(!first_w) return 0; set_screen_get(&w,&h); return w!=first_w||h!=first_h; }
static int restart_opt(int i){ return first_w&&set_opts[i].when==2&&set_get(i)!=first_[i]; }
static int restart(void){ int i,n=restart_size(); for(i=0;i<set_optn;i++) n|=restart_opt(i); return n; }
static void yellow(const char *t){ ImGui::PushStyleColor(ImGuiCol_Text,YELLOW); ImGui::TextWrapped("%s",t); ImGui::PopStyleColor(); }
static void row(const char *title,const char *text){ ImGui::TableNextRow(); ImGui::TableNextColumn(); ImGui::AlignTextToFramePadding(); ImGui::TextWrapped("%s",title); if(*text) grey(text); }
static void resolution(void)
{
    static const short size[][2]={{640,480},{800,600},{960,720},{1024,768},{1280,1024},{1600,1200}}; int w,h,i,n=glide_scale(0),sw,sh,vw,vh; char b[200]; ImVec2 d=ImGui::GetIO().DisplaySize; glide_size(&w,&h); ImGui::SeparatorText("Resolution");
    vw=(int)d.x; vh=vw*h/w; if(vh>(int)d.y) vh=(int)d.y,vw=vh*w/h; snprintf(b,sizeof b,"Now: %d x %d, shown at %d x %d.%s",w*n,h*n,vw,vh,vw<(int)d.x-8?" The game has no widescreen mode, so there are black bars at the sides.":""); grey(b);
    if(!table("Resolution",.55f)) return;
    set_screen_get(&sw,&sh); row("Game resolution",restart_size()?"Also changes the size of text, books and buttons":"Also changes the size of text, books and buttons. Needs a restart"); if(restart_size()) yellow("Restart the game to apply"); ImGui::TableNextColumn(); ImGui::SetNextItemWidth(-1);
    snprintf(b,sizeof b,"%d x %d",sw,sh); if(ImGui::BeginCombo("##size",b)){ for(i=0;i<6;i++){ snprintf(b,sizeof b,"%d x %d",size[i][0],size[i][1]); if(ImGui::Selectable(b,size[i][0]==sw&&size[i][1]==sh)&&(size[i][0]!=sw||size[i][1]!=sh)){ int ok=set_screen_put(size[i][0],size[i][1]); saved(ok,"Options.ini"); if(ok&&restart_size()) ask=3; } } ImGui::EndCombo(); }
    row("Render scale","Higher is sharper, but needs a faster graphics card"); ImGui::TableNextColumn(); ImGui::SetNextItemWidth(-1);
    snprintf(b,sizeof b,"%dx (%d x %d)",n,w*n,h*n); if(ImGui::BeginCombo("##points",b)){ for(i=1;i<=4;i++){ snprintf(b,sizeof b,"%dx (%d x %d)",i,w*i,h*i); if(ImGui::Selectable(b,i==n)) newscale=i; } ImGui::EndCombo(); }
    ImGui::EndTable();
}
/* after another resolution was chosen: says that it needs a restart. Belongs to the page, not to the table */
static void restart_window(void)
{
    if(ask==3&&!ImGui::IsPopupOpen("restart")){ ImGui::OpenPopup("restart"); yes=0; } middle(); if(!ImGui::BeginPopupModal("restart",0,ImGuiWindowFlags_NoTitleBar|ImGuiWindowFlags_NoResize|ImGuiWindowFlags_NoMove)) return;
    int w,h; set_screen_get(&w,&h); yellow("Restart needed"); ImGui::Spacing(); ImGui::TextWrapped("The resolution changes to %d x %d the next time you start the game. Until then it stays at %d x %d.",w,h,first_w,first_h); ImGui::Spacing();
    if(ImGui::Button("OK")||yes||ask<0){ ask=yes=0; ImGui::CloseCurrentPopup(); } ImGui::SetItemDefaultFocus(); ImGui::EndPopup();
}
static void page_settings(float foot)
{
    static int now[64],have; const char *page=""; int i,open=0; if(!have){ have=1; for(i=0;i<set_optn;i++) now[i]=set_get(i); }
    ImGui::BeginChild("settings",ImVec2(0,-foot),ImGuiChildFlags_NavFlattened); resolution(); restart_window();
    for(i=0;i<set_optn;i++){ const set_opt *o=set_opts+i; int put=0; char f[24]; if(!ImGui::IsAnyItemActive()) now[i]=set_get(i); if(strcmp(page,o->page)){ if(open) ImGui::EndTable(); page=o->page; ImGui::SeparatorText(page); open=table(page,.55f); } if(!open) continue; ImGui::PushID(i); { char t[200]; int r=restart_opt(i); snprintf(t,sizeof t,"%s%s%s",o->text,*o->text&&o->when&&!r?". ":"",!o->when||r?"":o->when==2?"Needs a restart":"Applies after the next load"); row(o->label,t); if(r) yellow("Restart the game to apply"); }
        ImGui::TableNextColumn(); if(o->kind==0){ bool b=now[i]!=0; if(ImGui::Checkbox("##v",&b)){ now[i]=b; put=1; } }
        else { ImGui::SetNextItemWidth(-1); if(o->kind==2){ float v=now[i]/100.f; if(ImGui::SliderFloat("##v",&v,o->min/100.f,o->max/100.f,"%.2f",ImGuiSliderFlags_NoInput)) now[i]=(int)(v*100+.5f); } else ImGui::SliderInt("##v",now+i,o->min,o->max,"%d",ImGuiSliderFlags_NoInput); put=ImGui::IsItemDeactivatedAfterEdit(); }
        if(put){ saved(set_put(i,now[i]),"Options.ini"); if(o->when==1) snprintf(note+strlen(note),sizeof note-strlen(note)," It applies after the next load."); } ImGui::PopID(); }
    if(open) ImGui::EndTable(); ImGui::EndChild(); if(ImGui::Button("Close")) closing=1;
}
static void menu(int w,int h,float k)
{
    static const char *const title[3]={"Crash fixes","Bug fixes","Balance"},*const about[3]={"Prevent crashes and lost saves. On by default.","Correct things the developers clearly did not intend. Off by default.","Correct rules in ways that make the game easier or harder. Off by default."};
    int i,g,change=0; bool open=true; ImGui::SetNextWindowPos(ImVec2(w*.5f,h*.5f),ImGuiCond_Always,ImVec2(.5f,.5f)); ImGui::SetNextWindowSize(ImVec2(w*.86f,h*.86f));
    if(ImGui::Begin("Ultima IX  (Ctrl+F11)",&open,ImGuiWindowFlags_NoCollapse|ImGuiWindowFlags_NoMove|ImGuiWindowFlags_NoResize)){
        if(!fx) ImGui::TextWrapped("This menu does not work with the original program. Start u9_clang.exe instead.");
        else {
            float foot=ImGui::GetFrameHeightWithSpacing()+ImGui::GetTextLineHeightWithSpacing()+ImGui::GetStyle().ItemSpacing.y;
            if(ImGui::BeginTabBar("groups")){ for(g=0;g<3;g++) if(ImGui::BeginTabItem(title[g])){
                int any=0; ImGui::TextDisabled("%s",about[g]); ImGui::Spacing(); ImGui::BeginChild("list",ImVec2(0,-foot),ImGuiChildFlags_NavFlattened);
                for(i=0;i<fx->count;i++) if(fx->table[i].group==g){ bool on=fx->on[i]!=0; any=1; ImGui::PushID(i); if(ImGui::Checkbox(fix_title(fx->table[i].name),&on)){ fx->on[i]=on; change=1; }
                    ImGui::Indent(ImGui::GetFrameHeight()+ImGui::GetStyle().ItemInnerSpacing.x); ImGui::PushStyleColor(ImGuiCol_Text,ImGui::GetStyleColorVec4(ImGuiCol_TextDisabled)); ImGui::TextWrapped("%s",fix_text(fx->table+i)); ImGui::PopStyleColor(); ImGui::Unindent(ImGui::GetFrameHeight()+ImGui::GetStyle().ItemInnerSpacing.x); ImGui::Spacing(); ImGui::PopID(); }
                if(!any) ImGui::TextUnformatted("Nothing here."); ImGui::EndChild();
                if(any){ if(ImGui::Button("Turn on this page")){ for(i=0;i<fx->count;i++) if(fx->table[i].group==g) fx->on[i]=1; change=1; } ImGui::SameLine(); if(ImGui::Button("Turn off this page")){ for(i=0;i<fx->count;i++) if(fx->table[i].group==g) fx->on[i]=0; change=1; } ImGui::SameLine(); }
                if(ImGui::Button("Turn off all fixes")){ for(i=0;i<fx->count;i++) fx->on[i]=0; change=1; } ImGui::SameLine(); if(ImGui::Button("Reset all fixes")){ for(i=0;i<fx->count;i++) fx->on[i]=fx->table[i].group==0; change=1; } ImGui::SameLine(); if(ImGui::Button("Close")) open=false;
                ImGui::EndTabItem(); }
              spices(); cmdn=set_cmds(cmds,256);
              if(ImGui::BeginTabItem("Keys")){ page_keys(foot); ImGui::EndTabItem(); } if(ImGui::BeginTabItem("Cheats")){ page_cheats(foot,0); ImGui::EndTabItem(); } if(ImGui::BeginTabItem("Settings")){ page_settings(foot); ImGui::EndTabItem(); } if(ImGui::BeginTabItem("Spicy")){ page_cheats(foot,1); ImGui::EndTabItem(); }
              ImGui::EndTabBar(); }
            if(restart()&&!strncmp(note,"Saved",5)) yellow("Saved. Restart the game to apply."); else if(*note) yellow(note); else if(restart()) yellow("Restart the game to apply your changes."); else ImGui::TextDisabled("The game is paused. Escape closes this menu.");
        }
    }
    ImGui::End(); if(change) save(); if(!open) closing=1; (void)k;
}
int overlay_clang(void){ if(!searched){ searched=1; fx=find(); } return fx!=0; }
void overlay_run(void (*picture)(int*,int*),void (*swap)(void))
{
    static float made; static ImFont *font; int w,h; unsigned t=overlay_ms(),n; float k;
    overlay_clang(); picture(&w,&h); k=(float)(int)(h/46.f+.5f)/13; if(k<1) k=1;                          /* the letters: 1/46 of the height of the screen, 13 points at least; whole points only */
    if(!ImGui::GetCurrentContext()){ ImGui::CreateContext(); ImGuiIO &io=ImGui::GetIO(); io.IniFilename=0; io.LogFilename=0; io.ConfigFlags|=ImGuiConfigFlags_NavEnableKeyboard; io.MouseDrawCursor=true; ImGui_ImplOpenGL2_Init(); }
    ImGuiIO &io=ImGui::GetIO(); if(made!=k){ ImFontConfig c; c.FontDataOwnedByAtlas=false; c.OversampleH=2; c.OversampleV=2; io.Fonts->Clear(); font=io.Fonts->AddFontFromMemoryTTF((void*)menufont,sizeof menufont,13*k,&c); ImGui_ImplOpenGL2_DestroyFontsTexture(); ImGui::GetStyle()=ImGuiStyle(); ImGui::StyleColorsDark(); ImGui::GetStyle().Colors[ImGuiCol_ModalWindowDimBg]=ImVec4(0,0,0,.5f); ImGui::GetStyle().Colors[ImGuiCol_TextDisabled]=ImVec4(.68f,.68f,.68f,1); ImGui::GetStyle().ScaleAllSizes(k); ImGui::GetStyle().MouseCursorScale=(float)(int)(k+.5f); made=k; }
    *note=0; closing=ask=taking=0; clash=0; memset(held_,0,sizeof held_); memset(mods,0,sizeof mods); overlay_wanted=0; if(fx) remember(); io.ClearInputKeys(); io.ClearInputMouse();
    overlay_mode(1);
    while(!closing){
        if(!overlay_input()||overlay_wanted) break;
        if(newscale){ int n=newscale; newscale=0; if(glide_scale(n)==n) saved(set_scale_save(n),"Options.ini"); else snprintf(note,sizeof note,"Your graphics card does not support this scale. Nothing was changed."); }
        picture(&w,&h); n=overlay_ms(); io.DeltaTime=n-t>0&&n-t<1000?(n-t)/1000.f:1/60.f; t=n; io.DisplaySize=ImVec2((float)w,(float)h);
        ImGui_ImplOpenGL2_NewFrame(); ImGui::NewFrame(); menu(w,h,k); ImGui::Render(); ImGui_ImplOpenGL2_RenderDrawData(ImGui::GetDrawData()); swap();
    }
    overlay_wanted=0; overlay_mode(0); if(fx) *fx->menu_closed=1; picture(&w,&h);
}
#ifdef _WIN32
#include <windows.h>
static int inside; static HWND wnd; static HHOOK hook; static int held[3]; static POINT place;
unsigned overlay_ms(void){ return GetTickCount(); }
void overlay_path(const char *w,char *o){ strcpy(o,w); }
unsigned char *overlay_image(void){ return (unsigned char*)GetModuleHandleA(0); }
static LRESULT CALLBACK gate(int code,WPARAM take,LPARAM l)
{
    MSG *m=(MSG*)l; if(code>=0&&m->wParam==VK_F11&&(m->message==WM_KEYDOWN||m->message==WM_SYSKEYDOWN||m->message==WM_KEYUP)&&(GetKeyState(VK_CONTROL)&0x8000)){ if(take==PM_REMOVE&&m->message!=WM_KEYUP&&!(m->lParam&0x40000000)) overlay_wanted=1; m->message=WM_NULL; }
    if(code>=0&&take==PM_REMOVE&&!inside) set_step();                                                                              /* the game takes a message: its own loop, no picture is being drawn */
    return CallNextHookEx(hook,code,take,l);
}
void overlay_window(void *h){ wnd=(HWND)h; if(!hook) hook=SetWindowsHookExA(WH_GETMESSAGE,gate,0,GetWindowThreadProcessId(wnd,0)); }
/* the game does not refill its sounds while the menu is open, so they would repeat: SoundManager::SetPaused (5350C0), unless the game has paused them itself */
static void quiet(int open){ static int ours; unsigned char *s; if(!overlay_clang()||!(s=*(unsigned char**)0xAD1324)) { ours=0; return; } if(open?s[1]!=0:!ours) return; ours=open; ((int(__attribute__((thiscall))*)(void*,char))0x5350C0)(s,(char)open); }
void overlay_mode(int open){ inside=open; quiet(open); if(!open) PostMessageA(wnd,WM_NULL,0,0); if(open){ GetCursorPos(&place); memset(held,0,sizeof held); } else SetCursorPos(place.x,place.y); }
int overlay_input(void)
{
    MSG m; POINT p; int b;
    while(PeekMessageA(&m,0,0,0,PM_REMOVE)) switch(m.message){
    case WM_QUIT: PostQuitMessage((int)m.wParam); return 0;
    case WM_CLOSE: PostMessageA(m.hwnd,m.message,m.wParam,m.lParam); return 0;
    case WM_KEYDOWN: case WM_SYSKEYDOWN: overlay_key((int)m.wParam,1,(int)(m.lParam>>24&1)); break;
    case WM_KEYUP: case WM_SYSKEYUP: overlay_key((int)m.wParam,0,(int)(m.lParam>>24&1)); DispatchMessageA(&m); break;                                   /* the game must see a key end that it saw begin */
    case WM_CHAR: case WM_SYSCHAR: case WM_MOUSEMOVE: break;
    case WM_LBUTTONDOWN: case WM_LBUTTONDBLCLK: case WM_RBUTTONDOWN: case WM_RBUTTONDBLCLK: case WM_MBUTTONDOWN: case WM_MBUTTONDBLCLK: b=m.message>=WM_MBUTTONDOWN?2:m.message>=WM_RBUTTONDOWN?1:0; held[b]=1; overlay_button(b,1); break;
    case WM_LBUTTONUP: case WM_RBUTTONUP: case WM_MBUTTONUP: b=m.message==WM_MBUTTONUP?2:m.message==WM_RBUTTONUP?1:0; overlay_button(b,0); if(held[b]) held[b]=0; else DispatchMessageA(&m); break;
    case 0x20a: overlay_wheel((short)HIWORD(m.wParam)/120.f); break;
    default: TranslateMessage(&m); DispatchMessageA(&m);
    }
    if(GetCursorPos(&p)&&ScreenToClient(wnd,&p)) overlay_mouse(p.x,p.y); Sleep(5); return 1;
}
#endif
