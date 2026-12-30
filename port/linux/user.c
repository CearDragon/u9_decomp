/* user.c: windows, messages, mouse, keyboard and the little drawing the game asks of Windows, on SDL2. There is one real window: that of the picture. */
#include "u9linux.h"
#include <SDL2/SDL.h>
typedef i32 (W *Proc)(void*,u32,u32,i32);
typedef struct { char name[64]; Proc proc; u32 style,cls,wnd; void *inst,*icon,*cursor,*brush; const char *menu; } Class;
typedef struct Win { u32 magic; struct Win *next,*parent; Class *c; Proc proc; char text[256]; u32 style,ex,user,id,dlg[12]; int x,y,w,h,dirty; void *inst; u32 extra[16]; } Win;
typedef struct { void *hwnd; u32 msg,wp; i32 lp; u32 time; i32 x,y; } Msg;
static Class cls[32]; static int ncls; static Win *wins,*focus,*top,*capture; static Msg q[1024]; static int qh,qt,quit=-1; static struct { Win *w; u32 id,ms,next; void *f; } timers[32];
static u8 keys[256],latch[256]; static int mx,my,shown=1; static SDL_Window *sw; static SDL_GLContext gl; static int inited; static struct { int type; Proc f; } hooks[8];
static Win *win(void *h){ Win *w=h; return (u32)w>0x10000&&w->magic==0x57494e39?w:0; }
static void post(Win *w,u32 m,u32 wp,i32 lp){ int n=(qt+1)&1023; if(n==qh) return; q[qt]=(Msg){w,m,wp,lp,ticks(),mx,my}; qt=n; }
static void init(void){ if(inited) return; inited=1; if(sim&&!sim_draw) return; if(SDL_Init(SDL_INIT_VIDEO|SDL_INIT_EVENTS|SDL_INIT_NOPARACHUTE)) fprintf(stderr,"u9linux: SDL: %s\n",SDL_GetError()); }
/* ---------------------------------------------------------------- the real window, for u9glide.c */
void *plat_getproc(const char *n){ return SDL_GL_GetProcAddress(n); }
int plat_open(int w,int h)
{
    extern void plat_close(void); if(sw) plat_close(); init(); SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER,1); SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION,2); SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION,1);
    sw=SDL_CreateWindow("Ultima IX: Ascension",SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,w,h,SDL_WINDOW_OPENGL|SDL_WINDOW_RESIZABLE|(getenv("U9_WINDOW")?0:SDL_WINDOW_FULLSCREEN_DESKTOP));
    if(!sw||!(gl=SDL_GL_CreateContext(sw))){ fprintf(stderr,"u9linux: window: %s\n",SDL_GetError()); return 0; }
    SDL_ShowCursor(0); SDL_StartTextInput(); return 1;
}
SDL_Window *plat_window(void){ return sw; } void plat_post(void *w,u32 m,u32 wp,i32 lp){ post(win(w),m,wp,lp); }
void plat_close(void){ if(gl) SDL_GL_DeleteContext(gl); if(sw) SDL_DestroyWindow(sw); gl=0; sw=0; }
void plat_size(int *w,int *h){ SDL_GL_GetDrawableSize(sw,w,h); }
void plat_swap(int i){ static int set=-1; if(sim) sim_frame(); if(!sw) return; if(set!=i){ set=i; SDL_GL_SetSwapInterval(i>0); } SDL_GL_SwapWindow(sw); }
/* window <-> game coordinates (the picture keeps its shape, with bars) */
static void view(int *x0,int *y0,int *w,int *h){ int cw=screen_w,ch=screen_h; if(sw) SDL_GetWindowSize(sw,&cw,&ch); *w=cw; *h=cw*screen_h/screen_w; if(*h>ch){ *h=ch; *w=ch*screen_w/screen_h; } *x0=(cw-*w)/2; *y0=(ch-*h)/2; }
/* ---------------------------------------------------------------- keys */
static int vk(SDL_Scancode s)
{
    if(s>=SDL_SCANCODE_A&&s<=SDL_SCANCODE_Z) return 'A'+s-SDL_SCANCODE_A; if(s>=SDL_SCANCODE_1&&s<=SDL_SCANCODE_9) return '1'+s-SDL_SCANCODE_1; if(s>=SDL_SCANCODE_F1&&s<=SDL_SCANCODE_F12) return 0x70+s-SDL_SCANCODE_F1; if(s>=SDL_SCANCODE_KP_1&&s<=SDL_SCANCODE_KP_9) return 0x61+s-SDL_SCANCODE_KP_1;
    switch(s){ case SDL_SCANCODE_0: return '0'; case SDL_SCANCODE_RETURN: case SDL_SCANCODE_KP_ENTER: return 13; case SDL_SCANCODE_ESCAPE: return 27; case SDL_SCANCODE_BACKSPACE: return 8; case SDL_SCANCODE_TAB: return 9; case SDL_SCANCODE_SPACE: return 32; case SDL_SCANCODE_UP: return 0x26; case SDL_SCANCODE_DOWN: return 0x28; case SDL_SCANCODE_LEFT: return 0x25; case SDL_SCANCODE_RIGHT: return 0x27; case SDL_SCANCODE_PAGEUP: return 0x21; case SDL_SCANCODE_PAGEDOWN: return 0x22; case SDL_SCANCODE_END: return 0x23; case SDL_SCANCODE_HOME: return 0x24; case SDL_SCANCODE_INSERT: return 0x2d; case SDL_SCANCODE_DELETE: return 0x2e; case SDL_SCANCODE_LSHIFT: case SDL_SCANCODE_RSHIFT: return 0x10; case SDL_SCANCODE_LCTRL: case SDL_SCANCODE_RCTRL: return 0x11; case SDL_SCANCODE_LALT: case SDL_SCANCODE_RALT: return 0x12; case SDL_SCANCODE_CAPSLOCK: return 0x14; case SDL_SCANCODE_PAUSE: return 0x13; case SDL_SCANCODE_SCROLLLOCK: return 0x91; case SDL_SCANCODE_NUMLOCKCLEAR: return 0x90; case SDL_SCANCODE_KP_0: return 0x60; case SDL_SCANCODE_KP_PERIOD: return 0x6e; case SDL_SCANCODE_KP_PLUS: return 0x6b; case SDL_SCANCODE_KP_MINUS: return 0x6d; case SDL_SCANCODE_KP_MULTIPLY: return 0x6a; case SDL_SCANCODE_KP_DIVIDE: return 0x6f;
    case SDL_SCANCODE_SEMICOLON: return 0xba; case SDL_SCANCODE_EQUALS: return 0xbb; case SDL_SCANCODE_COMMA: return 0xbc; case SDL_SCANCODE_MINUS: return 0xbd; case SDL_SCANCODE_PERIOD: return 0xbe; case SDL_SCANCODE_SLASH: return 0xbf; case SDL_SCANCODE_GRAVE: return 0xc0; case SDL_SCANCODE_LEFTBRACKET: return 0xdb; case SDL_SCANCODE_BACKSLASH: return 0xdc; case SDL_SCANCODE_RIGHTBRACKET: return 0xdd; case SDL_SCANCODE_APOSTROPHE: return 0xde; case SDL_SCANCODE_PRINTSCREEN: return 0x2c; default: return 0; }
}
/* the number of the key on a PC keyboard, as in lParam of WM_KEYDOWN */
static int pcscan(int v){ static const u8 L[]={'Q',16,'W',17,'E',18,'R',19,'T',20,'Y',21,'U',22,'I',23,'O',24,'P',25,'A',30,'S',31,'D',32,'F',33,'G',34,'H',35,'J',36,'K',37,'L',38,'Z',44,'X',45,'C',46,'V',47,'B',48,'N',49,'M',50,13,28,27,1,8,14,9,15,32,57,0x26,72,0x28,80,0x25,75,0x27,77,0x21,73,0x22,81,0x23,79,0x24,71,0x2d,82,0x2e,83,0x10,42,0x11,29,0x12,56,0x14,58,0xba,39,0xbb,13,0xbc,51,0xbd,12,0xbe,52,0xbf,53,0xc0,41,0xdb,26,0xdc,43,0xdd,27,0xde,40,0x6b,78,0x6d,74,0x6a,55,0x6f,53,0x6e,83}; unsigned i; if(v>='1'&&v<='9') return v-'1'+2; if(v=='0') return 11; if(v>=0x70&&v<=0x79) return 59+v-0x70; if(v==0x7a||v==0x7b) return 87+v-0x7a; for(i=0;i<sizeof L;i+=2) if(L[i]==v) return L[i+1]; return 0; }
static i32 keylp(int v,int down,int rep){ return 1|pcscan(v)<<16|((v>=0x21&&v<=0x28||v==0x2d||v==0x2e)<<24)|(rep||!down?1<<30:0)|(down?0:(i32)0x80000000); }
static u32 mk(void){ return (keys[1]>>7)|(keys[2]>>7)<<1|(keys[0x10]>>7)<<2|(keys[0x11]>>7)<<3|(keys[4]>>7)<<4; }
static Win *mainwin(void){ return focus?focus:top; }
/* The pointer. The game steers with it: it reads how far it went and puts it back with SetCursorPos. So the loader takes the bare movement of the mouse (relative mode) and keeps the pointer itself: moving the real one
   takes effect late, and positions from before then count twice. gx,gy: the position the game saw last. fx,fy: parts of a pixel left over. U9_MOUSE=1.5: faster by this factor. U9_MOUSE=desktop: the pointer of the desktop, as before. */
static int gx,gy,rel=-1; static double fx,fy,speed=1;
static int within(int v,int n){ return v<0?0:v>=n?n-1:v; }
static void relative(int on)
{
    if(rel<0){ char *e=getenv("U9_MOUSE"); rel=0; if(e&&!strcmp(e,"desktop")) rel=-2; else { if(e&&atof(e)>0) speed=atof(e); SDL_SetHint(SDL_HINT_MOUSE_RELATIVE_MODE_WARP,"0"); } }
    if(rel==-2||!sw||rel==on) return; if(SDL_SetRelativeMouseMode(on)){ logf_("relative mouse: %s\n",SDL_GetError()); rel=-2; return; } rel=on; if(on) SDL_GetRelativeMouseState(0,0);
}
static u8 seen[256];                                                              /* as in Windows: GetKeyState and GetKeyboardState give the keys as they were at the message last read, not as they are now. Otherwise a Shift let go within the same picture is lost for the key pressed with it */
static void saw(Msg *m)
{
    static const u8 V[]={1,2,4}; u32 v=m->wp&255; if(m->msg==0x100||m->msg==0x104){ if(!(m->lp>>30&1)) seen[v]^=1; seen[v]|=0x80; } else if(m->msg==0x101||m->msg==0x105) seen[v]&=0x7f;
    else if(m->msg>=0x201&&m->msg<=0x209){ u32 k=(m->msg-0x201)%3; v=V[(m->msg-0x201)/3]; if(k==1) seen[v]&=0x7f; else seen[v]^=1,seen[v]|=0x80; }
}
static void moved(Win *w){ int l=(qt-1)&1023; if(qh!=qt&&q[l].msg==0x200&&q[l].hwnd==w){ q[l].wp=mk(); q[l].lp=my<<16|mx; q[l].x=mx; q[l].y=my; } else post(w,0x200,mk(),my<<16|mx); }   /* as in Windows: one message for all movement not yet read */
/* what is left over of a step of the game's own grid of 640 x 480 */
static int rest(int v,int n,int g){ return v-(int)((int)((double)v*g/n+0.5)*(double)n/g+0.5); }
static void put_pointer(int x,int y)
{
    int i,dx=within(x+rest(gx,screen_w,640),screen_w)-gx,dy=within(y+rest(gy,screen_h,480),screen_h)-gy; if(!dx&&!dy) return; mx=within(mx+dx,screen_w); my=within(my+dy,screen_h); gx+=dx; gy+=dy;
    for(i=qh;i!=qt;i=(i+1)&1023) if(q[i].msg>=0x200&&q[i].msg<=0x209){ int a=within((q[i].lp&0xffff)+dx,screen_w),b=within((q[i].lp>>16)+dy,screen_h); q[i].lp=b<<16|a; q[i].x=a; q[i].y=b; } moved(capture?capture:top);
}
static void pump(void)
{
    SDL_Event e; int i; if(sim){ if(sw) while(SDL_PollEvent(&e)); return; } if(!sw) return; relative(1);
    while(SDL_PollEvent(&e)) switch(e.type){
    case SDL_QUIT: if(top) post(top,0x10,0,0); break;
    case SDL_KEYDOWN: case SDL_KEYUP: { int v=vk(e.key.keysym.scancode),d=e.type==SDL_KEYDOWN,alt=(keys[0x12]&0x80)&&v!=0x12; if(!v) break; if(v==0x7a&&(keys[0x11]&0x80)){ if(d&&!e.key.repeat) overlay_wanted=1; break; } if(v==13&&alt&&d){ SDL_SetWindowFullscreen(sw,SDL_GetWindowFlags(sw)&SDL_WINDOW_FULLSCREEN?0:SDL_WINDOW_FULLSCREEN_DESKTOP); break; } if(d){ if(!e.key.repeat) latch[v]=1,keys[v]^=1; keys[v]|=0x80; } else keys[v]&=0x7f; post(mainwin(),d?(alt?0x104:0x100):(alt?0x105:0x101),v,keylp(v,d,e.key.repeat)); if(d&&(v==27||v==13||v==8||v==9)) post(mainwin(),0x102,v,keylp(v,1,0)); break; }
    case SDL_TEXTINPUT: for(i=0;e.text.text[i];i++) if(!(e.text.text[i]&0x80)) post(mainwin(),0x102,(u8)e.text.text[i],1); break;
    case SDL_MOUSEMOTION: { int x,y,w,h; view(&x,&y,&w,&h); if(!w||!h) break;
        if(rel==1){ fx+=e.motion.xrel*speed*screen_w/w; fy+=e.motion.yrel*speed*screen_h/h; x=(int)fx; y=(int)fy; fx-=x; fy-=y; if(x||y){ mx=within(mx+x,screen_w); my=within(my+y,screen_h); moved(capture?capture:top); } break; }
        mx=(e.motion.x-x)*screen_w/w; my=(e.motion.y-y)*screen_h/h; mx=mx<0?0:mx>=screen_w?screen_w-1:mx; my=my<0?0:my>=screen_h?screen_h-1:my; post(capture?capture:top,0x200,mk(),my<<16|mx); break; }
    case SDL_MOUSEBUTTONDOWN: case SDL_MOUSEBUTTONUP: { int b=e.button.button==1?0:e.button.button==3?1:e.button.button==2?2:-1,d=e.type==SDL_MOUSEBUTTONDOWN; static const u8 V[]={1,2,4}; if(b<0) break; if(d) keys[V[b]]|=0x80,latch[V[b]]=1; else keys[V[b]]&=0x7f; post(capture?capture:top,0x201+b*3+(d?e.button.clicks==2?2:0:1),mk(),my<<16|mx); break; }
    case SDL_MOUSEWHEEL: post(top,0x20a,(u32)(e.wheel.y*120)<<16|mk(),my<<16|mx); break;
    case SDL_WINDOWEVENT: if(e.window.event==SDL_WINDOWEVENT_FOCUS_LOST) memset(keys,0,sizeof keys),memset(seen,0,sizeof seen); break;
    }
}
/* the same from the script of sim.c */
void sim_key(int v,int d){ int alt=(keys[0x12]&0x80)&&v!=0x12; v&=255; if(d) latch[v]=1,keys[v]^=1,keys[v]|=0x80; else keys[v]&=0x7f; post(mainwin(),d?(alt?0x104:0x100):(alt?0x105:0x101),v,keylp(v,d,0)); if(d&&(v==27||v==13||v==8||v==9||v==32||v>='0'&&v<='9')) post(mainwin(),0x102,v,keylp(v,1,0)); else if(d&&v>='A'&&v<='Z'&&!alt&&!(keys[0x11]&0x80)) post(mainwin(),0x102,keys[0x10]&0x80?v:v+32,keylp(v,1,0)); }
void sim_move(int dx,int dy){ mx=within(mx+dx,screen_w); my=within(my+dy,screen_h); moved(capture?capture:top); }
void sim_to(int x,int y){ sim_move(x-mx,y-my); }
void sim_button(int b,int d){ static const u8 V[]={1,2,4}; if((u32)b>2) return; if(d) keys[V[b]]|=0x80,latch[V[b]]=1; else keys[V[b]]&=0x7f; post(capture?capture:top,0x201+b*3+!d,mk(),my<<16|mx); }
/* the menu over the game (glide/overlay.cpp): takes the input itself; the game still hears the end of keys and buttons that it saw begin */
static int ovx,ovy; unsigned overlay_ms(void){ return ticks(); }
void overlay_path(const char *w,char *o){ host_path(w,o,1); }
 unsigned char *overlay_image(void){ return image; }
void overlay_mode(int open){ extern void sound_pause(int); int a,b,w,h; if(open) sound_pause(1); if(!open) sound_pause(0); if(open){ ovx=mx; ovy=my; relative(0); } else if(relative(1),rel==1){ mx=ovx; my=ovy; } else { mx=ovx; my=ovy; view(&a,&b,&w,&h); SDL_WarpMouseInWindow(sw,a+mx*w/screen_w,b+my*h/screen_h); } }
int overlay_input(void)
{
    SDL_Event e; int ww,wh,dw,dh; SDL_GetWindowSize(sw,&ww,&wh); SDL_GL_GetDrawableSize(sw,&dw,&dh); if(!ww||!wh) return 0;
    while(SDL_PollEvent(&e)) switch(e.type){
    case SDL_QUIT: if(top) post(top,0x10,0,0); return 0;
    case SDL_KEYDOWN: case SDL_KEYUP: { int v=vk(e.key.keysym.scancode),d=e.type==SDL_KEYDOWN; if(!v) break; if(v==0x7a){ if(d&&!e.key.repeat&&(SDL_GetModState()&KMOD_CTRL)) overlay_wanted=1; break; }
        overlay_key(v,d,keylp(v,d,0)>>24&1); if(!d&&(keys[v]&0x80)){ keys[v]&=0x7f; post(mainwin(),0x101,v,keylp(v,0,0)); } break; }
    case SDL_MOUSEMOTION: overlay_mouse(e.motion.x*dw/ww,e.motion.y*dh/wh); break;
    case SDL_MOUSEBUTTONDOWN: case SDL_MOUSEBUTTONUP: { int b=e.button.button==1?0:e.button.button==3?1:e.button.button==2?2:-1,d=e.type==SDL_MOUSEBUTTONDOWN; static const u8 V[]={1,2,4}; if(b<0) break; overlay_mouse(e.button.x*dw/ww,e.button.y*dh/wh); overlay_button(b,d);
        if(!d&&(keys[V[b]]&0x80)){ keys[V[b]]&=0x7f; post(capture?capture:top,0x202+b*3,mk(),ovy<<16|ovx); } break; }
    case SDL_MOUSEWHEEL: overlay_wheel(e.wheel.y); break;
    case SDL_WINDOWEVENT: if(e.window.event==SDL_WINDOWEVENT_FOCUS_LOST) memset(keys,0,sizeof keys),memset(seen,0,sizeof seen); break;
    }
    SDL_Delay(5); return 1;
}
/* ---------------------------------------------------------------- windows */
static int msglog=-1; static i32 call(Win *w,u32 m,u32 wp,i32 lp){ if(msglog<0) msglog=getenv("U9_MSG")!=0; if(msglog) fprintf(stderr,"message %x to %p (%x %x)\n",m,(void*)w,wp,lp); return w&&w->proc?w->proc(w,m,wp,lp):0; }
static u16 W RegisterClassA(u32 *c){ Class *k=cls+ncls; const char *n=(char*)c[9]; if(ncls>=32) return 0; snprintf(k->name,64,"%s",(u32)n<65536?"#":n); k->style=c[0]; k->proc=(Proc)c[1]; k->inst=(void*)c[4]; k->icon=(void*)c[5]; k->cursor=(void*)c[6]; k->brush=(void*)c[7]; ncls++; logf_("class %s\n",k->name); return 0xc000+ncls; }
static i32 W DefWindowProcA(void *h,u32 m,u32 wp,i32 lp)
{
    Win *w=win(h); if(!w) return 0;
    switch(m){ case 0x81: return 1; case 0x10: { extern int W DestroyWindow(void*); DestroyWindow(h); return 0; } case 0x0f: w->dirty=0; return 0; case 0x14: return 1; case 0x0c: snprintf(w->text,256,"%s",(char*)lp); return 1; case 0x0d: snprintf((char*)lp,wp,"%s",w->text); return strlen((char*)lp); case 0x0e: return strlen(w->text); case 0x84: return 1; case 0x21: return 1; }
    return 0;
}
static i32 W plain(void *h,u32 m,u32 wp,i32 lp){ return DefWindowProcA(h,m,wp,lp); }
static void *W CreateWindowExA(u32 ex,const char *cn,const char *t,u32 st,int x,int y,int w,int h,void *par,void *menu,void *inst,void *param)
{
    int i; Class *k=0; Win *v=calloc(1,sizeof *v); u32 cs[12]={(u32)param,(u32)inst,(u32)menu,(u32)par,h,w,y,x,st,(u32)t,(u32)cn,ex}; init();
    if((u32)cn>65536) for(i=0;i<ncls;i++) if(!strcasecmp(cls[i].name,cn)) k=cls+i; if((u32)cn>=0xc001&&(u32)cn<=0xc000+(u32)ncls) k=cls+(u32)cn-0xc001;
    v->magic=0x57494e39; v->c=k; v->proc=k?k->proc:plain; v->style=st; v->ex=ex; v->parent=par; v->id=(u32)menu; v->inst=inst; v->x=x==(int)0x80000000?0:x; v->y=y==(int)0x80000000?0:y; v->w=w==(int)0x80000000?screen_w:w; v->h=h==(int)0x80000000?screen_h:h; snprintf(v->text,256,"%s",(u32)t>65536?t:""); v->next=wins; wins=v; v->dirty=1;
    logf_("window %s \"%s\" %dx%d style %08x parent %p -> %p\n",(u32)cn>65536?cn:"#",v->text,v->w,v->h,st,par,(void*)v); if(!k) logf_("  unknown class\n");
    if(!top&&!(st&0x40000000)) top=v;
    for(i=0;i<8;i++) if(hooks[i].type==5&&hooks[i].f){ u32 c[2]={(u32)cs,0}; ((i32 (W *)(int,u32,i32))hooks[i].f)(3,(u32)v,(i32)c); }
    if(!call(v,0x81,0,(i32)cs)){ logf_("  refused\n"); return 0; } if(call(v,1,0,(i32)cs)==-1) return 0; call(v,5,0,v->h<<16|(v->w&0xffff)); call(v,3,0,v->y<<16|(v->x&0xffff)); return v;
}
int W DestroyWindow(void *h){ Win *w=win(h),**p,*c; if(!w) return 0; for(c=wins;c;){ Win *n=c->next; if(c->parent==w){ DestroyWindow(c); c=wins; continue; } c=n; } call(w,2,0,0); call(w,0x82,0,0); for(p=&wins;*p;p=&(*p)->next) if(*p==w){ *p=w->next; break; } if(top==w) top=0; if(focus==w) focus=0; if(capture==w) capture=0; w->magic=0; return 1; }
static int W ShowWindow(void *h,int n){ Win *w=win(h); int was; if(!w) return 0; was=!!(w->style&0x10000000); if(n) w->style|=0x10000000; else w->style&=~0x10000000; if(!was&&n){ call(w,0x18,1,0); if(!(w->style&0x40000000)){ call(w,0x1c,1,0); call(w,6,1,0); if(!focus){ focus=w; call(w,7,0,0); } } } return was; }
static int W UpdateWindow(void *h){ Win *w=win(h); if(w&&w->dirty&&(w->style&0x10000000)){ w->dirty=0; call(w,0x0f,0,0); } return 1; }
static int move(Win *w,int x,int y,int cx,int cy,u32 f){ if(!w) return 0; if(!(f&2)) w->x=x,w->y=y; if(!(f&1)&&(w->w!=cx||w->h!=cy)){ w->w=cx; w->h=cy; call(w,5,0,cy<<16|(cx&0xffff)); } if(f&0x40) ShowWindow(w,1); return 1; }
static int W SetWindowPos(void *h,void *a,int x,int y,int cx,int cy,u32 f){ return move(win(h),x,y,cx,cy,f); } static int W MoveWindow(void *h,int x,int y,int cx,int cy,int r){ return move(win(h),x,y,cx,cy,0); }
static int W GetWindowRect(void *h,i32 *r){ Win *w=win(h); if(!w){ r[0]=r[1]=0; r[2]=screen_w; r[3]=screen_h; return h!=0; } r[0]=w->x; r[1]=w->y; r[2]=w->x+w->w; r[3]=w->y+w->h; return 1; }
static int W GetClientRect(void *h,i32 *r){ Win *w=win(h); r[0]=r[1]=0; r[2]=w?w->w:screen_w; r[3]=w?w->h:screen_h; return 1; }
static int W ClientToScreen(void *h,i32 *p){ Win *w=win(h); if(w) p[0]+=w->x,p[1]+=w->y; return 1; }
static void *W FindWindowA(const char *c,const char *t){ return 0; } static void *W GetParent(void *h){ Win *w=win(h); return w?w->parent:0; } static int W IsChild(void *p,void *h){ Win *w=win(h); while(w&&(w=w->parent)) if(w==p) return 1; return 0; }
static void *W GetTopWindow(void *h){ Win *w; for(w=wins;w;w=w->next) if(w->parent==h) return w; return 0; } static void *W GetWindow(void *h,u32 c){ Win *w=win(h); if(!w) return 0; if(c==5) return GetTopWindow(h); if(c==4) return w->parent; if(c==2) for(w=w->next;w;w=w->next) if(w->parent==((Win*)h)->parent) return w; return 0; }
static void *W GetDlgItem(void *h,int id){ Win *w; for(w=wins;w;w=w->next) if(w->parent==h&&w->id==(u32)id) return w; return 0; }
static i32 W SendMessageA(void *h,u32 m,u32 wp,i32 lp){ return call(win(h),m,wp,lp); } static i32 W SendDlgItemMessageA(void *h,int id,u32 m,u32 wp,i32 lp){ return SendMessageA(GetDlgItem(h,id),m,wp,lp); } static i32 W CallWindowProcA(Proc p,void *h,u32 m,u32 wp,i32 lp){ return p(h,m,wp,lp); }
static i32 W DefFrameProcA(void *h,void *c,u32 m,u32 wp,i32 lp){ return DefWindowProcA(h,m,wp,lp); } static i32 W DefMDIChildProcA(void *h,u32 m,u32 wp,i32 lp){ return DefWindowProcA(h,m,wp,lp); }
static u32 *longs(Win *w,int i){ switch(i){ case -4: return (u32*)&w->proc; case -16: return &w->style; case -20: return &w->ex; case -21: return &w->user; case -12: return &w->id; case -6: return (u32*)&w->inst; case -8: return (u32*)&w->parent; } return i>=0&&i<64?&w->extra[i/4]:0; }
static u32 W GetWindowLongA(void *h,int i){ Win *w=win(h); u32 *p=w?longs(w,i):0; return p?*p:0; } static u32 W SetWindowLongA(void *h,int i,u32 v){ Win *w=win(h); u32 *p=w?longs(w,i):0,o; if(!p) return 0; o=*p; *p=v; return o; }
static int W SetWindowTextA(void *h,const char *t){ return call(win(h),0x0c,0,(i32)t),1; } static int W GetWindowTextA(void *h,char *b,int n){ return call(win(h),0x0d,n,(i32)b); } static int W GetClassNameA(void *h,char *b,int n){ Win *w=win(h); snprintf(b,n,"%s",w&&w->c?w->c->name:"?"); return strlen(b); }
static void *W SetFocus(void *h){ Win *o=focus,*w=win(h); if(o==w) return o; if(o) call(o,8,(u32)w,0); focus=w; if(w) call(w,7,(u32)o,0); return o; } static void *W SetCapture(void *h){ Win *o=capture; capture=win(h); return o; } static int W ReleaseCapture(void){ capture=0; return 1; }
static int W InvalidateRect(void *h,void *r,int e){ Win *w=win(h); if(w) w->dirty=1; return 1; } static int W RedrawWindow(void *h,void *r,void *g,u32 f){ return InvalidateRect(h,r,0); } static int W GetUpdateRect(void *h,i32 *r,int e){ Win *w=win(h); if(r) GetClientRect(h,r); return w&&w->dirty; }
static void *W BeginPaint(void *h,u32 *p){ Win *w=win(h); memset(p,0,64); p[0]=0xdc01; GetClientRect(h,(i32*)p+2); if(w) w->dirty=0; return (void*)0xdc01; } static int W EndPaint(void *h,void *p){ return 1; }
static int W GetWindowPlacement(void *h,u32 *p){ p[0]=44; p[1]=0; p[2]=1; GetWindowRect(h,(i32*)p+7); return 1; } static int W SetWindowPlacement(void *h,u32 *p){ return 1; }
/* ---------------------------------------------------------------- messages */
static int next(Msg *m,int take)
{
    Win *w; int i; pump(); if(qh!=qt){ *m=q[qh]; if(m->msg>=0x200&&m->msg<=0x209){ gx=m->lp&0xffff; gy=m->lp>>16; } if(take) saw(m),qh=(qh+1)&1023; return 1; }
    if(quit>=0){ *m=(Msg){0,0x12,quit,0,ticks(),mx,my}; if(take) quit=-1; return 1; }
    for(w=wins;w;w=w->next) if(w->dirty&&(w->style&0x10000000)){ *m=(Msg){w,0x0f,0,0,ticks(),mx,my}; if(take) w->dirty=0; return 1; }
    for(i=0;i<32;i++) if(timers[i].ms&&(i32)(ticks()-timers[i].next)>=0){ *m=(Msg){timers[i].w,0x113,timers[i].id,(i32)timers[i].f,ticks(),mx,my}; if(take) timers[i].next=ticks()+timers[i].ms; return 1; }
    if(sim) sim_idle(); return 0;
}
void test_step(void); void movie_step(void);
static int W PeekMessageA(Msg *m,void *h,u32 a,u32 b,u32 f){ test_step(); movie_step(); set_step(); return next(m,f&1); } static int W GetMessageA(Msg *m,void *h,u32 a,u32 b){ while(!next(m,1)){ movie_step(); if(sim) sim_wait(0,0,1); else SDL_Delay(1); } return m->msg!=0x12; }
static int W TranslateMessage(Msg *m){ return 1; } static i32 W DispatchMessageA(Msg *m){ if(m->msg==0x113&&m->lp){ ((void (W *)(void*,u32,u32,u32))m->lp)(m->hwnd,0x113,m->wp,ticks()); return 0; } return call(win(m->hwnd),m->msg,m->wp,m->lp); }
static void W PostQuitMessage(int c){ quit=c; } static int W TranslateAcceleratorA(void *h,void *a,Msg *m){ return 0; } static int W TranslateMDISysAccel(void *h,Msg *m){ return 0; } static int W IsDialogMessageA(void *h,Msg *m){ return 0; }
static u32 W SetTimer(void *h,u32 id,u32 ms,void *f){ int i,k=-1; for(i=0;i<32;i++){ if(timers[i].ms&&timers[i].w==h&&timers[i].id==id&&h){ k=i; break; } if(!timers[i].ms&&k<0) k=i; } if(k<0) return 0; if(!h) id=0x7000+k; timers[k].w=h; timers[k].id=id; timers[k].ms=ms?ms:1; timers[k].next=ticks()+ms; timers[k].f=f; return id; } static int W KillTimer(void *h,u32 id){ int i; for(i=0;i<32;i++) if(timers[i].w==h&&timers[i].id==id) timers[i].ms=0; return 1; }
static void *W SetWindowsHookExA(int t,void *f,void *m,u32 th){ int i; for(i=0;i<8;i++) if(!hooks[i].f){ hooks[i].type=t; hooks[i].f=f; logf_("hook %d at %p\n",t,f); return (void*)(i+1); } return 0; } static int W UnhookWindowsHookEx(void *h){ if((u32)h-1<8) hooks[(u32)h-1].f=0; return 1; } static i32 W CallNextHookEx(void *h,int c,u32 w,i32 l){ return 0; }
/* ---------------------------------------------------------------- mouse and keyboard */
static int W GetCursorPos(i32 *p){ pump(); p[0]=mx; p[1]=my; return 1; }
static int W SetCursorPos(int x,int y){ int a,b,w,h; if(rel==1||sim){ put_pointer(x,y); return 1; } mx=x; my=y; if(sw){ view(&a,&b,&w,&h); SDL_WarpMouseInWindow(sw,a+x*w/screen_w,b+y*h/screen_h); } return 1; }
static int W ShowCursor(int on){ shown+=on?1:-1; return shown; } static void *W SetCursor(void *c){ return 0; } static void *W GetCursor(void){ return 0; } static int W ClipCursor(void *r){ if(sw) SDL_SetWindowGrab(sw,r!=0); return 1; }
static u32 W GetAsyncKeyState(int v){ u32 r; pump(); v&=255; r=(keys[v]&0x80?0x8000:0)|latch[v]; latch[v]=0; return r&0x8000?0xffff0000|r:r; } static u32 W GetKeyState(int v){ v&=255; return (seen[v]&0x80?0xffff8000:0)|(seen[v]&1); } static int W GetKeyboardState(u8 *b){ memcpy(b,seen,256); return 1; } static u32 W GetDoubleClickTime(void){ return 500; }
static int W GetSystemMetrics(int i){ switch(i){ case 0: case 16: return screen_w; case 1: case 17: return screen_h; case 19: return 1; case 43: return 3; case 13: case 14: case 11: case 12: return 32; } return 0; }
static int W SystemParametersInfoA(u32 a,u32 b,i32 *p,u32 c){ if(a==48&&p){ p[0]=p[1]=0; p[2]=screen_w; p[3]=screen_h; } return 1; }
/* ---------------------------------------------------------------- small things */
static int W MessageBoxA(void *h,const char *t,const char *c,u32 f){ fprintf(stderr,"u9linux: message \"%s\": %s\n",c?c:"",t?t:""); if(!sim&&!getenv("U9_QUIET")){ init(); relative(0); SDL_ShowSimpleMessageBox(0,c?c:"Ultima IX",t?t:"",sw); } f&=15; return f==4||f==3?6:1; } static int W MessageBeep(u32 t){ return 1; }
static int W DialogBoxParamA(void *i,const char *n,void *p,void *f,i32 l){ fprintf(stderr,"u9linux: dialog %u is not supported\n",(u32)n<65536?(u32)n:0); return -1; } static int W DialogBoxIndirectParamA(void *i,void *n,void *p,void *f,i32 l){ return -1; } static void *W CreateDialogParamA(void *i,const char *n,void *p,void *f,i32 l){ logf_("dialog %u left out\n",(u32)n<65536?(u32)n:0); return 0; } static int W EndDialog(void *h,int r){ return 1; }
static void *W any(void *i,const char *n){ return (void*)0x1c01; } static void *W LoadImageA(void *i,const char *n,u32 t,int x,int y,u32 f){ logf_("image %s\n",(u32)n>65536?n:"#"); return 0; } static void *W LoadBitmapA(void *i,const char *n){ return 0; }
static int W SetRect(i32 *r,int a,int b,int c,int d){ r[0]=a; r[1]=b; r[2]=c; r[3]=d; return 1; } static int W PtInRect(i32 *r,int x,int y){ return x>=r[0]&&x<r[2]&&y>=r[1]&&y<r[3]; } static int W FillRect(void *d,i32 *r,void *b){ return 1; }
static int W z0(void){ return 0; } static int W z1(void *a){ return 0; } static int W z2(void *a,int b){ return 0; } static int W z3(void *a,int b,int c){ return 0; } static int W z4(void *a,int b,int c,int d){ return 0; } static int W z5(void *a,int b,int c,int d,int e){ return 0; }
static void *W GetDC(void *h){ return (void*)0xdc01; } static int W ReleaseDC(void *h,void *d){ return 1; }
/* GDI: bitmaps are real memory, drawing is left out */
typedef struct { u32 magic; int w,h,bpp; u8 *bits; } Bmp;
static void *W CreateCompatibleDC(void *d){ return (void*)0xdc02; } static int W DeleteDC(void *d){ return 1; } static int W GetDeviceCaps(void *d,int i){ switch(i){ case 8: return screen_w; case 10: return screen_h; case 12: return 32; case 14: return 1; case 24: return -1; case 38: return 0x7e99; case 88: case 90: return 96; } return 0; }
static void *W CreateDIBSection(void *d,i32 *i,u32 u,void **bits,void *s,u32 o){ Bmp *b=calloc(1,sizeof *b); b->magic=0xb17; b->w=i[1]; b->h=i[2]; b->bpp=i[3]>>16; b->bits=calloc(1,((b->w*b->bpp+31)/32*4)*abs(b->h)+16); if(bits) *bits=b->bits; logf_("bitmap %dx%d %d bits\n",b->w,b->h,b->bpp); return b; }
static int W DeleteObject(Bmp *b){ if((u32)b>0x100000&&b->magic==0xb17){ free(b->bits); free(b); } return 1; } static int W GetObjectA(Bmp *b,int n,u32 *o){ if((u32)b>0x100000&&b->magic==0xb17&&n>=24){ o[0]=0; o[1]=b->w; o[2]=abs(b->h); o[3]=(b->w*b->bpp+31)/32*4; o[4]=1|b->bpp<<16; o[5]=(u32)b->bits; return 24; } return 0; }
static void *W SelectObject(void *d,void *o){ return (void*)0x1c02; } static void *W GetStockObject(int i){ return (void*)(0x1d00+i); } static int W GetTextExtentPoint32A(void *d,const char *s,int n,i32 *z){ z[0]=n*8; z[1]=16; return 1; } static int W TextOutA(void *d,int x,int y,const char *s,int n){ logf_("text \"%.*s\"\n",n,s); return 1; }
static void *W CreateFontA(int a,int b,int c,int d,int e,u32 f,u32 g,u32 h,u32 i,u32 j,u32 k,u32 l,u32 m,const char *n){ logf_("font %s %d\n",n,a); return (void*)0x1c03; } static int W BitBlt(void *a,int b,int c,int d,int e,void *f,int g,int h,u32 i){ return 1; }
static int W file(void *a){ return 0; }
static const char *W AMGetErrorTextA_(void){ return ""; } static u32 W AMGetErrorTextA(u32 hr,char *b,u32 n){ if(n) b[0]=0; return 0; }
static u32 W CoInitialize(void *p){ return 0; } static void W CoUninitialize(void){} extern u32 W CoCreateInstance();
extern u32 W DirectDrawCreate(); static u32 W DirectDrawEnumerateA(void *f,void *c){ return 0; } static u32 W DirectDrawEnumerateExA(void *f,void *c,u32 x){ return 0; }
static i32 W RegOpenKeyExA(void *k,const char *n,u32 o,u32 s,void **r){ logf_("registry %s\n",n); return 2; } static i32 W RegQueryValueExA(void *k,const char *n,void *r,u32 *t,void *d,u32 *z){ return 2; } static i32 W RegCloseKey(void *k){ return 0; }
static int W any1(u32 c){ return 0x1c04; }
#define E(n) {"user32.dll",#n,n},
#define Z(n,f) {"user32.dll",#n,f},
#define G(n,f) {"gdi32.dll",#n,f},
const Export u32x[]={ E(RegisterClassA)E(DefWindowProcA)E(CreateWindowExA)E(DestroyWindow)E(ShowWindow)E(UpdateWindow)E(SetWindowPos)E(MoveWindow)E(GetWindowRect)E(GetClientRect)E(ClientToScreen)E(FindWindowA)E(GetParent)E(IsChild)E(GetTopWindow)E(GetWindow)E(GetDlgItem)E(SendMessageA)E(SendDlgItemMessageA)E(CallWindowProcA)E(DefFrameProcA)E(DefMDIChildProcA)E(GetWindowLongA)E(SetWindowLongA)E(SetWindowTextA)E(GetWindowTextA)E(GetClassNameA)E(SetFocus)E(SetCapture)E(ReleaseCapture)E(InvalidateRect)E(RedrawWindow)E(GetUpdateRect)E(BeginPaint)E(EndPaint)E(GetWindowPlacement)E(SetWindowPlacement)
E(PeekMessageA)E(GetMessageA)E(TranslateMessage)E(DispatchMessageA)E(PostQuitMessage)E(TranslateAcceleratorA)E(TranslateMDISysAccel)E(IsDialogMessageA)E(SetTimer)E(KillTimer)E(SetWindowsHookExA)E(UnhookWindowsHookEx)E(CallNextHookEx)
E(GetCursorPos)E(SetCursorPos)E(ShowCursor)E(SetCursor)E(GetCursor)E(ClipCursor)E(GetAsyncKeyState)E(GetKeyState)E(GetKeyboardState)E(GetDoubleClickTime)E(GetSystemMetrics)E(SystemParametersInfoA)
E(MessageBoxA)E(MessageBeep)E(DialogBoxParamA)E(DialogBoxIndirectParamA)E(CreateDialogParamA)E(EndDialog)Z(LoadIconA,any)Z(LoadCursorA,any)Z(LoadAcceleratorsA,any)E(LoadImageA)E(LoadBitmapA)E(SetRect)E(PtInRect)E(FillRect)E(GetDC)E(ReleaseDC)
Z(LoadMenuA,z2)Z(GetSubMenu,z2)Z(GetMenuStringA,z5)Z(GetMenuItemCount,z1)Z(CheckMenuItem,z3)Z(GetMenu,z1)Z(GetMenuState,z3)Z(DrawMenuBar,z1)Z(SetScrollPos,z4)Z(SetScrollRange,z5)
G(CreateCompatibleDC,CreateCompatibleDC)G(DeleteDC,DeleteDC)G(GetDeviceCaps,GetDeviceCaps)G(CreateDIBSection,CreateDIBSection)G(DeleteObject,DeleteObject)G(GetObjectA,GetObjectA)G(SelectObject,SelectObject)G(GetStockObject,GetStockObject)G(GetTextExtentPoint32A,GetTextExtentPoint32A)G(TextOutA,TextOutA)G(CreateFontA,CreateFontA)G(BitBlt,BitBlt)
G(GetSystemPaletteEntries,z4)G(SetSystemPaletteUse,z2)G(GetDIBColorTable,z4)G(SelectPalette,z3)G(CreatePalette,z1)G(RealizePalette,z1)G(GetPaletteEntries,z4)G(MoveToEx,z4)G(Rectangle,z5)G(LineTo,z3)G(CreatePen,z3)G(SetBkMode,z2)G(CreateSolidBrush,any1)
{"comdlg32.dll","GetOpenFileNameA",file},{"comdlg32.dll","GetSaveFileNameA",file},{"comdlg32.dll","CommDlgExtendedError",z0},{"quartz.dll","AMGetErrorTextA",AMGetErrorTextA},
{"ole32.dll","CoInitialize",CoInitialize},{"ole32.dll","CoUninitialize",CoUninitialize},{"ole32.dll","CoCreateInstance",CoCreateInstance},{"ddraw.dll","DirectDrawCreate",DirectDrawCreate},{"ddraw.dll","DirectDrawEnumerateA",DirectDrawEnumerateA},{"ddraw.dll","DirectDrawEnumerateExA",DirectDrawEnumerateExA},
{"advapi32.dll","RegOpenKeyExA",RegOpenKeyExA},{"advapi32.dll","RegQueryValueExA",RegQueryValueExA},{"advapi32.dll","RegCloseKey",RegCloseKey},{0,0,0}};
