/* opens a window with OpenGL and goes the way of vr.c, without the game. argv: "frames" */
#include <windows.h>
#include "../../glide/u9glide.c"
int overlay_clang(void){return 0;} int set_scale_saved(void){return 1;} volatile int overlay_wanted; void overlay_run(void (*p)(int*,int*),void(*s)(void)){} void overlay_window(void*w){}
int main(int c,char **v){ HWND w; WNDCLASSA k; VrFrame f; int i,n=0; MSG m; memset(&k,0,sizeof k); k.lpfnWndProc=DefWindowProcA; k.hInstance=GetModuleHandleA(0); k.lpszClassName="t"; k.style=CS_OWNDC; RegisterClassA(&k);
 w=CreateWindowA("t","t",WS_POPUP|WS_VISIBLE,0,0,640,480,0,0,k.hInstance,0); grGlideInit(); if(!grSstWinOpen(w,7,0,0,0,2,1)){ puts("no window"); return 1; } u9vr(VR_START,0);
 for(i=0;i<400;i++){ while(PeekMessageA(&m,0,0,0,PM_REMOVE)) DispatchMessageA(&m); if(u9vr(VR_BEGIN,&f)){ n++; u9vr(VR_TARGET,0); u9vr(VR_TARGET,(void*)1); u9vr(VR_TARGET,(void*)2); u9vr(VR_TARGET,(void*)-1); u9vr(VR_END,(void*)1); } else Sleep(20); if(vr_on<0) break; }
 vr_say("test over: %d pictures for the headset, on=%d",n,vr_on); return 0; }
