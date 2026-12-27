#include "input/KeyCommandList_7489C8.h"
#include "input/KeyCommandList_4D1E80.h"

// 4D2300 KeyCommandList::KeyCommandList: Constructor of the list of all key commands.
KeyCommandList::KeyCommandList() { c = 0; }
KeyCommandList::~KeyCommandList() {}

/* 0x004D2350, 110 B: holder of a Wrap : ListBase, deleting every node (Sonnet worker W30). ~Wrap is inline:
   inlined in the body (direct call to ListBase dtor 0x5E4060), out of line for the funclet (0x4D2340, a
   jmp thunk). ListBase here is modelled without the vptr that src/list_owner.cpp gives it: reconcile later. */
struct Node { virtual ~Node(); };
class ListBase {
public:
    ~ListBase();
    Node *First();
    Node *Next();
    char _b[0x10];
};
struct Wrap : ListBase {
    ~Wrap() {}
};
struct Holder30 {
    Wrap l;
    ~Holder30();
};
// 4D2350 KeyCommandList::~KeyCommandList: Destructor: deletes all commands.
Holder30::~Holder30()
{
    Node *n = l.First();
    while (n) {
        Node *c = n;
        n = l.Next();
        delete c;
    }
}

// 4D23C0 KeyCommandList::Init: Registers the commands, reads the key map and sets shift+escape and PrintScrn to their fixed commands.
void Tab_4D23C0::Init_4D23C0()
{
    RegisterCommands();
    Cat_4D3A00 *c = (Cat_4D3A00 *)First();
    while (c && f711c10_4D(c->m_name, s_7897FC_4D23C0))
        c = (Cat_4D3A00 *)Next();
    if (c)
        c->sub.insName(s_7897EC_4D23C0);
    else
        add(s_7897FC_4D23C0, 0, 0xffff, s_7897EC_4D23C0);
    c = (Cat_4D3A00 *)First();
    while (c && f711c10_4D(c->m_name, s_78981C_4D23C0))
        c = (Cat_4D3A00 *)Next();
    if (c)
        c->sub.insName(s_789810_4D23C0);
    else
        add(s_78981C_4D23C0, 0, 0xffff, s_789810_4D23C0);
    path[0] = 0;
    strcpy(path, g_98f580_4D23C0);
    LoadKeymap();
}

// 4D24C0 KeyCommandList::SetCallback: Unused. Sets the function of a named command.
void Tab_4D23C0::SetCallback(const char *name, int v)
{
    Cat_4D3A00 *c = (Cat_4D3A00 *)First();
    while (c && f711c10_4D(c->m_name, name))
        c = (Cat_4D3A00 *)Next();
    if (!f711c10_4D(c->m_name, name))
        c->m10 = v;
}

// 4D2510 KeyCommandList::AddKeyByCode: Adds a key code to a named command. No direct callers.
void Tab_4D23C0::AddKeyByCode(const char *name, unsigned short id)
{
    Cat_4D3A00 *c = (Cat_4D3A00 *)First();
    while (c && f711c10_4D(c->m_name, name))
        c = (Cat_4D3A00 *)Next();
    if (!f711c10_4D(c->m_name, name))
        c->sub.insId(id);
}

// 4D2570 KeyCommandList::AddKeyByName: Adds a key name such as shift+a to a named command. No direct callers.
void Tab_4D23C0::AddKeyByName(const char *name, const char *key, int)
{
    Cat_4D3A00 *c = (Cat_4D3A00 *)First();
    while (c && f711c10_4D(c->m_name, name))
        c = (Cat_4D3A00 *)Next();
    if (c)
        c->sub.insName((char *)key);
    else
        add(name, 0, 0xffff, key);
}

// 4D25E0 KeyCommandList::LoadKeymap: Reads the eleven sections of the key map file and assigns the keys; warns about reserved keys.
void Tab_4D23C0::LoadKeymap()
{
    char buf2[0x1000];
    char msg[0x200];
    char buf1[0x104];
    char tmp[0x40];
    char val[0x20];
    char name[0x20];
    char *secs[11];
    int len, i, j, n, k, a, c;
    Cat_4D3A00 *cat;
    char **p;

    sprintf(buf1, s_78982C_4D25E0, g_98f434_4D25E0, path);
    secs[0] = s_789834_4D25E0;
    secs[1] = s_789848_4D25E0;
    secs[2] = s_789860_4D25E0;
    secs[3] = s_789870_4D25E0;
    secs[4] = s_789880_4D25E0;
    secs[5] = s_78989C_4D25E0;
    secs[6] = s_7898B4_4D25E0;
    secs[7] = s_7898CC_4D25E0;
    secs[8] = s_7898E4_4D25E0;
    secs[9] = s_7898F4_4D25E0;
    secs[10] = s_789914_4D25E0;
    p = secs;
    c = 11;
    do {
        len = GetPrivateProfileSectionA(*p, buf2, 0x1000, buf1);
        j = 0; n = 0; k = 0;
        for (i = 0; ; i++) {
            char ch = buf2[i];
            if (ch != 9 && ch != ' ') {
                if (ch == ';') {
                    char nx = buf2[i + 1];
                    if (nx == '=' && buf2[i + 2] != nx) {
                        tmp[j] = ';';
                        j++;
                    } else {
                        if (j > 0) { tmp[j] = 0; j++; }
                        if (nx != 0) {
                            do i++; while (buf2[i + 1]);
                        }
                    }
                } else {
                    tmp[j] = ch;
                    j++;
                }
            }
            if (buf2[i] != 0) continue;
            if (tmp[0] == 0) {
                if (i >= len) break;
                j = 0;
                continue;
            }
            a = 0;
            while (tmp[a] != '=') name[n++] = tmp[a++];
            a++;
            if (tmp[a] == '=') {
                a++;
                name[n++] = '=';
                name[n++] = 0;
            }
            name[n] = 0;
            n = 0;
            while (tmp[a]) val[k++] = tmp[a++];
            val[k] = 0;
            k = 0;
            j = 0;
            if (!Key_IsReserved(name)) {
                cat = (Cat_4D3A00 *)First();
                while (cat && f711c10_4D(cat->m_name, val))
                    cat = (Cat_4D3A00 *)Next();
                if (cat)
                    cat->sub.insName(name);
                else
                    add(val, 0, 0xffff, name);
            } else {
                sprintf(msg, s_789928_4D25E0, name, val);
                f556480_4D(msg);
            }
        }
        p++;
    } while (--c);
}

// the table of key commands
struct CmdTable_4D2A10 {
    void AddCommand(char *name, void (*fn)(), int kind, char *key);   // 0x4D28A0
    void RegisterCommands();
};
extern char s_7899A4[14];
void KeyCommand_SidestepLeft();
extern char s_789998[10];
extern char s_7899C0[15];
void KeyCommand_SidestepRight();
extern char s_7899B4[10];
extern char s_7899DC[8];
void KeyCommand_Forward();
extern char s_7899D0[10];
extern char s_7899F0[9];
void KeyCommand_Backward();
extern char s_7899E4[10];
extern char s_789A08[5];
void KeyCommand_Jump();
extern char s_7899FC[10];
extern char s_789A1C[6];
void KeyCommand_Climb();
extern char s_789A10[10];
extern char s_789A30[11];
void Command_MouseLeft();
extern char s_789A24[10];
extern char s_789A48[12];
void Command_MouseRight();
extern char s_789A3C[10];
extern char s_789A60[9];
void Command_MouseUp();
extern char s_789A54[10];
extern char s_789A78[11];
void Command_MouseDown();
extern char s_789A6C[10];
extern char s_789A90[14];
void Command_MouseButton1();
extern char s_789A84[10];
extern char s_789AAC[14];
void Command_MouseButton2();
extern char s_789AA0[10];
extern char s_789AC8[14];
void Command_ActivateHand();
extern char s_789ABC[10];
extern char s_789AE4[19];
void Command_ActivateInventory();
extern char s_789AD8[10];
extern char s_789B04[14];
void Command_ToggleMainUi();
extern char s_789AF8[10];
extern char s_789B20[19];
void Command_ToggleEquipmentUi();
extern char s_789B14[10];
extern char s_789B40[8];
void Command_Examine();
extern char s_789B34[10];
extern char s_789B54[6];
void KeyCommand_Pause();
extern char s_789B48[10];
extern char s_789B68[13];
void KeyCommand_OpenJournal();
extern char s_789B5C[10];
extern char s_789B84[15];
void KeyCommand_OpenSpellbook();
extern char s_789B78[10];
extern char s_789BA0[15];
void KeyCommand_OpenWorldMap();
extern char s_789B94[10];
extern char s_789BBC[13];
void KeyCommand_OpenJournalSection();
extern char s_789BB0[10];
extern char s_789BD8[13];
extern char s_789BCC[10];
extern char s_789BF4[16];
extern char s_789BE8[10];
extern char s_789C10[24];
extern char s_789C04[10];
extern char s_789C34[25];
extern char s_789C28[10];
extern char s_789C5C[17];
extern char s_789C50[10];
extern char s_789C7C[16];
extern char s_789C70[10];
extern char s_789C98[14];
extern char s_789C8C[10];
extern char s_789CB4[19];
void KeyCommand_OpenSpellbookSection();
extern char s_789CA8[10];
extern char s_789CD4[19];
extern char s_789CC8[10];
extern char s_789CF4[19];
extern char s_789CE8[10];
extern char s_789D14[19];
extern char s_789D08[10];
extern char s_789D34[19];
extern char s_789D28[10];
extern char s_789D54[19];
extern char s_789D48[10];
extern char s_789D74[19];
extern char s_789D68[10];
extern char s_789D94[19];
extern char s_789D88[10];
extern char s_789DB4[19];
extern char s_789DA8[10];
extern char s_789DD4[18];
extern char s_789DC8[10];
extern char s_789DF4[19];
extern char s_789DE8[10];
extern char s_789E14[19];
extern char s_789E08[10];
extern char s_789E34[15];
void KeyCommand_None();
extern char s_789E28[10];
extern char s_789E50[19];
extern char s_789E44[10];
extern char s_789E70[10];
void KeyCommand_ExitGame();
extern char s_789E64[10];
extern char s_789E88[13];
void KeyCommand_ToggleWeapon();
extern char s_789E7C[10];
extern char s_789EA4[12];
void KeyCommand_ToggleTargetLock();
extern char s_789E98[10];
extern char s_789EBC[16];
void KeyCommand_NextTarget();
extern char s_789EB0[10];
extern char s_789ED8[7];
void KeyCommand_Defend();
extern char s_789ECC[10];
extern char s_789EEC[13];
void Command_InvertMouse();
extern char s_789EE0[10];
extern char s_789F08[19];
void Command_ExitToNewCamera();
extern char s_789EFC[10];
extern char s_789F28[19];
void Command_ExitToOldCamera();
extern char s_789F1C[10];
extern char s_789F48[26];
void Command_MouseSensitivityIncrease();
extern char s_789F3C[10];
extern char s_789F70[26];
void Command_MouseSensitivityDecrease();
#if U9_VER < 119
void Command_ChangeWalkSpeed();
#endif
extern char s_789F64[10];
extern char s_789F98[12];
void Command_TogglePitchLock();
extern char s_789F8C[10];
extern char s_789FB0[16];
void KeyCommand_TakeScreenshot();
extern char s_789FA4[10];
extern char s_789FCC[21];
void Key_ToggleScreenCenter();
extern char s_789FC0[10];
extern char s_789FF0[23];
void Key_MomentaryFirstPerson();
extern char s_789FE4[10];
extern char s_78A014[12];
void Command_FlushMusic();
extern char s_78A008[10];
extern char s_78A02C[13];
void Command_FlushSpells();
extern char s_78A020[10];
extern char s_78A048[9];
void KeyCommand_YawLeft();
extern char s_78A03C[10];
extern char s_78A060[10];
void KeyCommand_YawRight();
extern char s_78A054[10];
extern char s_78A078[12];
void KeyCommand_SpinCamera();
extern char s_78A06C[10];
extern char s_78A090[10];
void KeyCommand_CameraIn();
extern char s_78A084[10];
extern char s_78A0A8[11];
void KeyCommand_CameraOut();
extern char s_78A09C[10];
extern char s_78A0C0[14];
void KeyCommand_CameraWayIn();
extern char s_78A0B4[10];
extern char s_78A0DC[15];
void KeyCommand_CameraWayOut();
extern char s_78A0D0[10];
extern char s_78A0F8[9];
void KeyCommand_PitchUp();
extern char s_78A0EC[10];
extern char s_78A110[11];
void KeyCommand_PitchDown();
extern char s_78A104[10];
extern char s_78A128[8];
void KeyCommand_ZoomIn();
extern char s_78A11C[10];
extern char s_78A13C[11];
void KeyCommand_ZoomReset();
extern char s_78A130[10];
extern char s_78A154[9];
void KeyCommand_ZoomOut();
extern char s_78A148[10];
extern char s_78A16C[12];
void KeyCommand_CameraMode();
extern char s_78A160[10];
extern char s_78A184[22];
void KeyCommand_MomentaryCameraMode();
extern char s_78A178[10];
extern char s_78A1A8[18];
void KeyCommand_ClippingPlaneIn();
extern char s_78A19C[10];
extern char s_78A1C8[19];
void KeyCommand_ClippingPlaneOut();
extern char s_78A1BC[10];
extern char s_78A1E8[21];
void KeyCommand_ClippingPlaneReset();
extern char s_78A1DC[10];
extern char s_78A20C[16];
void KeyCommand_MiddlePlaneIn();
extern char s_78A200[10];
extern char s_78A228[17];
void KeyCommand_MiddlePlaneOut();
extern char s_78A21C[10];
extern char s_78A248[19];
void KeyCommand_MiddlePlaneReset();
extern char s_78A23C[10];
extern char s_78A268[17];
void Command_NextMonoScreen();
extern char s_78A25C[10];
extern char s_78A288[21];
void Command_PreviousMonoScreen();
extern char s_78A27C[10];
extern char s_78A2AC[16];
void Command_AvatarPathfind();
extern char s_78A2A0[10];
extern char s_78A2C8[14];
void Command_PassTime();
extern char s_78A2BC[10];
extern char s_78A2E4[16];
extern char s_78A2D8[10];
extern char s_78A300[16];
extern char s_78A2F4[10];
extern char s_78A31C[18];
extern char s_78A310[10];
extern char s_78A33C[15];
void Command_SunriseSunset();
extern char s_78A330[10];
extern char s_78A358[11];
void Command_ToggleSun();
extern char s_78A34C[10];
extern char s_78A370[12];
void Command_ToggleWind();
extern char s_78A364[10];
extern char s_78A388[14];
void KeyCommand_ToggleStorms();
extern char s_78A37C[10];
extern char s_78A3A4[18];
void Command_ToggleAvatarFly();
extern char s_78A398[10];
extern char s_78A3C4[19];
void Avatar_ToggleSpeedFactor();
extern char s_78A3B8[10];
extern char s_78A3E4[27];
void Command_ToggleAvatarInvulnerable();
extern char s_78A3D8[10];
extern char s_78A40C[14];
void KeyCommand_MaxMana();
extern char s_78A400[10];
extern char s_78A428[11];
void KeyCommand_GiveMageKit();
extern char s_78A41C[10];
extern char s_78A440[11];
extern char s_78A434[10];
extern char s_78A458[11];
extern char s_78A44C[10];
extern char s_78A470[15];
void KeyCommand_FillSpellbook();
extern char s_78A464[10];
// 4D2A10 KeyCommandList::RegisterCommands: Registers all key commands of the game with their functions and categories.
void CmdTable_4D2A10::RegisterCommands()
{
    AddCommand(s_7899A4, KeyCommand_SidestepLeft, 0, s_789998);   // "sidestep_left"
    AddCommand(s_7899C0, KeyCommand_SidestepRight, 0, s_7899B4);   // "sidestep_right"
    AddCommand(s_7899DC, KeyCommand_Forward, 0, s_7899D0);   // "forward"
    AddCommand(s_7899F0, KeyCommand_Backward, 0, s_7899E4);   // "backward"
    AddCommand(s_789A08, KeyCommand_Jump, 0, s_7899FC);   // "jump"
    AddCommand(s_789A1C, KeyCommand_Climb, 0, s_789A10);   // "climb"
#if U9_VER >= 107
    AddCommand(s_789A30, Command_MouseLeft, 0, s_789A24);   // "mouse_left"
    AddCommand(s_789A48, Command_MouseRight, 0, s_789A3C);   // "mouse_right"
    AddCommand(s_789A60, Command_MouseUp, 0, s_789A54);   // "mouse_up"
    AddCommand(s_789A78, Command_MouseDown, 0, s_789A6C);   // "mouse_down"
    AddCommand(s_789A90, Command_MouseButton1, 0, s_789A84);   // "mouse_button1"
    AddCommand(s_789AAC, Command_MouseButton2, 0, s_789AA0);   // "mouse_button2"
#endif
    AddCommand(s_789AC8, Command_ActivateHand, 1, s_789ABC);   // "activate_hand"
    AddCommand(s_789AE4, Command_ActivateInventory, 1, s_789AD8);   // "activate_inventory"
    AddCommand(s_789B04, Command_ToggleMainUi, 1, s_789AF8);   // "toggle_mainUI"
    AddCommand(s_789B20, Command_ToggleEquipmentUi, 1, s_789B14);   // "toggle_equipmentUI"
    AddCommand(s_789B40, Command_Examine, 1, s_789B34);   // "examine"
    AddCommand(s_789B54, KeyCommand_Pause, 1, s_789B48);   // "pause"
    AddCommand(s_789B68, KeyCommand_OpenJournal, 1, s_789B5C);   // "open_journal"
    AddCommand(s_789B84, KeyCommand_OpenSpellbook, 1, s_789B78);   // "open_spellbook"
    AddCommand(s_789BA0, KeyCommand_OpenWorldMap, 1, s_789B94);   // "open_world_map"
    AddCommand(s_789BBC, KeyCommand_OpenJournalSection, 1, s_789BB0);   // "journal_load"
    AddCommand(s_789BD8, KeyCommand_OpenJournalSection, 1, s_789BCC);   // "journal_save"
    AddCommand(s_789BF4, KeyCommand_OpenJournalSection, 1, s_789BE8);   // "journal_options"
    AddCommand(s_789C10, KeyCommand_OpenJournalSection, 1, s_789C04);   // "journal_diary_last_page"
    AddCommand(s_789C34, KeyCommand_OpenJournalSection, 1, s_789C28);   // "journal_diary_first_page"
    AddCommand(s_789C5C, KeyCommand_OpenJournalSection, 1, s_789C50);   // "journal_bestiary"
    AddCommand(s_789C7C, KeyCommand_OpenJournalSection, 1, s_789C70);   // "journal_history"
    AddCommand(s_789C98, KeyCommand_OpenJournalSection, 1, s_789C8C);   // "journal_stats"
    AddCommand(s_789CB4, KeyCommand_OpenSpellbookSection, 1, s_789CA8);   // "spellbook_circle_0"
    AddCommand(s_789CD4, KeyCommand_OpenSpellbookSection, 1, s_789CC8);   // "spellbook_circle_1"
    AddCommand(s_789CF4, KeyCommand_OpenSpellbookSection, 1, s_789CE8);   // "spellbook_circle_2"
    AddCommand(s_789D14, KeyCommand_OpenSpellbookSection, 1, s_789D08);   // "spellbook_circle_3"
    AddCommand(s_789D34, KeyCommand_OpenSpellbookSection, 1, s_789D28);   // "spellbook_circle_4"
    AddCommand(s_789D54, KeyCommand_OpenSpellbookSection, 1, s_789D48);   // "spellbook_circle_5"
    AddCommand(s_789D74, KeyCommand_OpenSpellbookSection, 1, s_789D68);   // "spellbook_circle_6"
    AddCommand(s_789D94, KeyCommand_OpenSpellbookSection, 1, s_789D88);   // "spellbook_circle_7"
    AddCommand(s_789DB4, KeyCommand_OpenSpellbookSection, 1, s_789DA8);   // "spellbook_circle_8"
    AddCommand(s_789DD4, KeyCommand_OpenSpellbookSection, 1, s_789DC8);   // "spellbook_rituals"
    AddCommand(s_789DF4, KeyCommand_OpenSpellbookSection, 1, s_789DE8);   // "spellbook_reagents"
    AddCommand(s_789E14, KeyCommand_OpenSpellbookSection, 1, s_789E08);   // "spellbook_glossary"
    AddCommand(s_789E34, KeyCommand_None, 1, s_789E28);   // "book_next_page"
    AddCommand(s_789E50, KeyCommand_None, 1, s_789E44);   // "book_previous_page"
    AddCommand(s_789E70, KeyCommand_ExitGame, 1, s_789E64);   // "exit_game"
    AddCommand(s_789E88, KeyCommand_ToggleWeapon, 2, s_789E7C);   // "enter_combat"
    AddCommand(s_789EA4, KeyCommand_ToggleTargetLock, 2, s_789E98);   // "target_lock"
    AddCommand(s_789EBC, KeyCommand_NextTarget, 2, s_789EB0);   // "get_target_lock"
    AddCommand(s_789ED8, KeyCommand_Defend, 2, s_789ECC);   // "defend"
    AddCommand(s_789EEC, Command_InvertMouse, 4, s_789EE0);   // "invert_mouse"
    AddCommand(s_789F08, Command_ExitToNewCamera, 4, s_789EFC);   // "exit_to_new_camera"
    AddCommand(s_789F28, Command_ExitToOldCamera, 4, s_789F1C);   // "exit_to_old_camera"
#if U9_VER >= 119
    AddCommand(s_789F48, Command_MouseSensitivityIncrease, 4, s_789F3C);   // "mouseSensitivity_increase"
    AddCommand(s_789F70, Command_MouseSensitivityDecrease, 4, s_789F64);   // "mouseSensitivity_decrease"
#else
    AddCommand(s_789F70, Command_ChangeWalkSpeed, 4, s_789F64);   // "mouseSensitivity_decrease"; there was no command to increase it
#endif
    AddCommand(s_789F98, Command_TogglePitchLock, 4, s_789F8C);   // "pitchlocked"
    AddCommand(s_789FB0, KeyCommand_TakeScreenshot, 4, s_789FA4);   // "take_screenshot"
    AddCommand(s_789FCC, Key_ToggleScreenCenter, 4, s_789FC0);   // "toggle_screen_center"
    AddCommand(s_789FF0, Key_MomentaryFirstPerson, 4, s_789FE4);   // "momentary_first_person"
#if U9_VER >= 107
    AddCommand(s_78A014, Command_FlushMusic, 4, s_78A008);   // "flush_music"
    AddCommand(s_78A02C, Command_FlushSpells, 4, s_78A020);   // "flush_spells"
#endif
    AddCommand(s_78A048, KeyCommand_YawLeft, 5, s_78A03C);   // "yaw_left"
    AddCommand(s_78A060, KeyCommand_YawRight, 5, s_78A054);   // "yaw_right"
    AddCommand(s_78A078, KeyCommand_SpinCamera, 5, s_78A06C);   // "spin_camera"
    AddCommand(s_78A090, KeyCommand_CameraIn, 5, s_78A084);   // "camera_in"
    AddCommand(s_78A0A8, KeyCommand_CameraOut, 5, s_78A09C);   // "camera_out"
    AddCommand(s_78A0C0, KeyCommand_CameraWayIn, 5, s_78A0B4);   // "camera_way_in"
    AddCommand(s_78A0DC, KeyCommand_CameraWayOut, 5, s_78A0D0);   // "camera_way_out"
    AddCommand(s_78A0F8, KeyCommand_PitchUp, 5, s_78A0EC);   // "pitch_up"
    AddCommand(s_78A110, KeyCommand_PitchDown, 5, s_78A104);   // "pitch_down"
    AddCommand(s_78A128, KeyCommand_ZoomIn, 5, s_78A11C);   // "zoom_in"
    AddCommand(s_78A13C, KeyCommand_ZoomReset, 5, s_78A130);   // "zoom_reset"
    AddCommand(s_78A154, KeyCommand_ZoomOut, 5, s_78A148);   // "zoom_out"
    AddCommand(s_78A16C, KeyCommand_CameraMode, 5, s_78A160);   // "camera_mode"
    AddCommand(s_78A184, KeyCommand_MomentaryCameraMode, 5, s_78A178);   // "momentary_camera_mode"
    AddCommand(s_78A1A8, KeyCommand_ClippingPlaneIn, 7, s_78A19C);   // "clipping_plane_in"
    AddCommand(s_78A1C8, KeyCommand_ClippingPlaneOut, 7, s_78A1BC);   // "clipping_plane_out"
    AddCommand(s_78A1E8, KeyCommand_ClippingPlaneReset, 7, s_78A1DC);   // "clipping_plane_reset"
    AddCommand(s_78A20C, KeyCommand_MiddlePlaneIn, 7, s_78A200);   // "middle_plane_in"
    AddCommand(s_78A228, KeyCommand_MiddlePlaneOut, 7, s_78A21C);   // "middle_plane_out"
    AddCommand(s_78A248, KeyCommand_MiddlePlaneReset, 7, s_78A23C);   // "middle_plane_reset"
    AddCommand(s_78A268, Command_NextMonoScreen, 8, s_78A25C);   // "next_mono_screen"
    AddCommand(s_78A288, Command_PreviousMonoScreen, 8, s_78A27C);   // "previous_mono_screen"
    AddCommand(s_78A2AC, Command_AvatarPathfind, 8, s_78A2A0);   // "avatar_pathfind"
    AddCommand(s_78A2C8, Command_PassTime, 8, s_78A2BC);   // "pass_one_hour"
    AddCommand(s_78A2E4, Command_PassTime, 8, s_78A2D8);   // "unpass_one_hour"
    AddCommand(s_78A300, Command_PassTime, 8, s_78A2F4);   // "pass_one_minute"
    AddCommand(s_78A31C, Command_PassTime, 8, s_78A310);   // "unpass_one_minute"
    AddCommand(s_78A33C, Command_SunriseSunset, 8, s_78A330);   // "sunrise_sunset"
    AddCommand(s_78A358, Command_ToggleSun, 8, s_78A34C);   // "toggle_sun"
    AddCommand(s_78A370, Command_ToggleWind, 8, s_78A364);   // "toggle_wind"
    AddCommand(s_78A388, KeyCommand_ToggleStorms, 8, s_78A37C);   // "toggle_storms"
    AddCommand(s_78A3A4, Command_ToggleAvatarFly, 8, s_78A398);   // "toggle_avatar_fly"
    AddCommand(s_78A3C4, Avatar_ToggleSpeedFactor, 8, s_78A3B8);   // "toggle_avatar_fast"
    AddCommand(s_78A3E4, Command_ToggleAvatarInvulnerable, 8, s_78A3D8);   // "toggle_avatar_invulnerable"
#if U9_VER >= 107
    AddCommand(s_78A40C, KeyCommand_MaxMana, 10, s_78A400);   // "recharge_mana"
    AddCommand(s_78A428, KeyCommand_GiveMageKit, 10, s_78A41C);   // "spells_0-2"
    AddCommand(s_78A440, KeyCommand_GiveMageKit, 10, s_78A434);   // "spells_3-5"
    AddCommand(s_78A458, KeyCommand_GiveMageKit, 10, s_78A44C);   // "spells_6-8"
    AddCommand(s_78A470, KeyCommand_FillSpellbook, 10, s_78A464);   // "fill_spellbook"
#endif
}

// 4D3430 KeyCommandList::Dispatch: Calls the function of the command that belongs to a key event.
void Tab_4D23C0::Dispatch(Msg_4D3430 *m)
{
    int t = m->type;
    if (t == 0x10 || t == 0x11 || t == 0x12) return;
    if (t == 0x5b && (m->flags & 0x8000)) return;
    Msg_4D3430 lm = *m;
    unsigned short k = (unsigned char)lm.type;
    unsigned fl = lm.flags;
    if ((fl & 4) || (fl & 0x1800)) k |= 0x100;
    if ((fl & 0x88) || (fl & 0x100)) k |= 0x400;
    if ((fl & 0x40) || (fl & 0x600)) k |= 0x200;
    if (fl & 0x8000) k |= 0x800;
    Cat_4D3A00 *c = (Cat_4D3A00 *)First();
    if (c == 0) return;
    for (;;) {
        Nd_4D2510 *e = c->sub.First();
        for (; e; e = e->nxt())
            if (((Ent_4D3740 *)e)->m_id == k) goto found;
        c = (Cat_4D3A00 *)Next();
        if (c == 0) break;
    }
found:
    if (c == 0) return;
    Hnd_4D3430 h = (Hnd_4D3430)c->m10;
    if (h == 0) return;
    h(c->m_name, *m);
}
