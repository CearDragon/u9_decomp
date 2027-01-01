/* opens a window with OpenGL and goes the way of vr.c, without the game. argv: how many pictures (2000) */
#include <windows.h>
#include "../../glide/u9glide.c"
int overlay_clang(void){return 0;} int set_scale_saved(void){return 1;} volatile int overlay_wanted; void overlay_run(void (*p)(int*,int*),void(*s)(void)){} void overlay_window(void*w){}
/* the eye: blue above, green below, a red corner at the top left (left eye) or a yellow one (right eye). The panel: a white corner at its top left, else nothing */
static void box(int x,int y,int w,int h,float r,float g,float b,float a){ glEnable(GL_SCISSOR_TEST); glScissor(x,y,w,h); glClearColor(r,g,b,a); glClear(GL_COLOR_BUFFER_BIT); glDisable(GL_SCISSOR_TEST); }
static void look(int t){ int w=vr_surf[t].w,h=vr_surf[t].h_; u9vr(VR_TARGET,(void*)t); if(t<2){ box(0,0,w,h/2,.2f,.3f,.8f,1); box(0,h/2,w,h-h/2,.1f,.5f,.1f,1); box(w/3,h/4,w/10,h/10,1,t,0,1); } else box(0,0,w/5,h/5,1,1,1,1); }
int main(int c,char **v){ HWND w; WNDCLASSA k; VrFrame f; int i,n=0,max=c>1?atoi(v[1]):2000; MSG m; memset(&k,0,sizeof k); k.lpfnWndProc=DefWindowProcA; k.hInstance=GetModuleHandleA(0); k.lpszClassName="t"; k.style=CS_OWNDC; RegisterClassA(&k);
 w=CreateWindowA("t","t",WS_POPUP|WS_VISIBLE,0,0,640,480,0,0,k.hInstance,0); grGlideInit(); if(!grSstWinOpen(w,7,0,0,0,2,1)){ puts("no window"); return 1; } u9vr(VR_START,0);
 for(i=0;i<max;i++){ while(PeekMessageA(&m,0,0,0,PM_REMOVE)) DispatchMessageA(&m); if(u9vr(VR_BEGIN,&f)){ n++; look(0); look(1); look(2); u9vr(VR_TARGET,(void*)-1); u9vr(VR_END,(void*)1); } else Sleep(20); if(vr_on<0) break; }
 vr_say("test over: %d pictures for the headset, on=%d",n,vr_on); vr_stop(); return 0; }
