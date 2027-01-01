/* vr.c: the headset, for the game. Part of u9glide.c (included there), which draws all pictures: two for the eyes, one for the panel with windows and text.
   Windows: u9vrhost.exe (vrhost.c, 64 bits) has the connection; it gets the pictures as shared textures of the graphics card, or through memory where that is not possible. Linux: no headset, only the simulated one of fakexr.c (FAKEXR=...), asked directly with xr.c.
   Messages: u9vr.log and u9vrhost.log beside the game (Windows), stderr (Linux). */
#include "vr.h"
#ifdef _WIN32
#include <math.h>
#include <stdint.h>
#include "ipc.h"
#else
#define XR_USE_PLATFORM_XLIB
typedef struct _XDisplay Display; typedef void *GLXFBConfig; typedef unsigned long GLXDrawable; typedef void *GLXContext;
#define XR_USE_GRAPHICS_API_OPENGL
#define XR_EXT "XR_KHR_opengl_enable"
#define XR_REQ PFN_xrGetOpenGLGraphicsRequirementsKHR
#define XR_IMAGE XrSwapchainImageOpenGLKHR
#define XR_IMAGE_TYPE XR_TYPE_SWAPCHAIN_IMAGE_OPENGL_KHR
#include "xr.c"
#endif
#ifndef GL_SRGB8_ALPHA8
#define GL_SRGB8_ALPHA8 0x8C43
#endif
typedef struct { int w,h_; GLuint tex,fbo,depth; } Surf;                     /* what the game draws into; a copy goes to the headset */
static int vr_on,vr_open,vr_ready; static u32 vr_retry; static Surf vr_surf[3]; static float vr_tx[2],vr_tz[2],vr_panel; static int vr_move; static double vr_last; static GLuint vr_prog,vr_fb;
#define PANEL_DIST 2.0f
#define PANEL_TAN 0.57735f                                                /* 60 degrees wide, as the game's own view: then the pointer hits what lies behind it */
static void vr_say(const char *f,...)
{
    static FILE *o; va_list v;
#ifdef _WIN32
    if(!o) o=fopen("u9vr.log","w"); if(!o) return;
#else
    o=stderr;
#endif
    va_start(v,f); vfprintf(o,f,v); va_end(v); fputc('\n',o); fflush(o);
}
#ifdef _WIN32
static u32 vr_ms(void){ return GetTickCount(); }
/* faults of the whole program, for u9vr.log: where, and what stands on the stack */
static void vr_where(u32 a,char *o){ MEMORY_BASIC_INFORMATION m; char n[300]="",*p; if(VirtualQuery((void*)a,&m,sizeof m)&&m.AllocationBase&&GetModuleFileNameA(m.AllocationBase,n,299)){ p=strrchr(n,'\\'); sprintf(o,"%s+%x",p?p+1:n,a-(u32)m.AllocationBase); } else *o=0; }
static LONG CALLBACK vr_fault(EXCEPTION_POINTERS *e)
{
    static int n; const EXCEPTION_RECORD *r=e->ExceptionRecord; const CONTEXT *c=e->ContextRecord; char b[330]; u32 *s=(u32*)c->Esp; int i,k=0; DWORD q=r->ExceptionCode; if((q>>28)!=0xC||n>=6) return EXCEPTION_CONTINUE_SEARCH; n++;
    vr_where((u32)r->ExceptionAddress,b); vr_say("fault %lx at %p %s (%lx %lx)",q,r->ExceptionAddress,b,r->NumberParameters>0?r->ExceptionInformation[0]:0,r->NumberParameters>1?r->ExceptionInformation[1]:0);
    vr_say("  eax %lx ebx %lx ecx %lx edx %lx esi %lx edi %lx ebp %lx esp %lx",c->Eax,c->Ebx,c->Ecx,c->Edx,c->Esi,c->Edi,c->Ebp,c->Esp);
    for(i=0;i<600&&k<30&&(u32)(s+i)<__readfsdword(4);i++){ MEMORY_BASIC_INFORMATION m; if(s[i]>0x10000&&VirtualQuery((void*)s[i],&m,sizeof m)&&m.State==MEM_COMMIT&&(m.Protect&0xf0)){ vr_where(s[i],b); if(*b){ vr_say("  %s",b); k++; } } } return EXCEPTION_CONTINUE_SEARCH;
}
#endif
static void vr_copy(GLuint,int,int,float,float,float,int,int); static GLuint vr_from[3]; static int vr_solid[3];
/* picture i into the texture to; down: 1: the last line first, as OpenGL has it, -1: the first line first */
static void vr_give(int i,GLuint to,int w,int h,float down)
{
    if(!vr_fb) glGenFramebuffers(1,&vr_fb); glBindFramebuffer(GL_FRAMEBUFFER,vr_fb); glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,to,0);
    vr_copy(vr_from[i],w,h,1,down,1/(S.gamma>0.05f?S.gamma:1),vr_solid[i],0);
}
/* the way to the headset. link_open: 1: it is there, 0: not yet, -1: never. link_attach: the sizes in vr_surf are known. link_begin: 1: a picture is wanted, 0: not now, -1: the headset is gone */
#ifdef _WIN32
#define COBJMACROS
#include <d3d11.h>
#include <dxgi.h>
static Ipc *ipc; static HANDLE h_cmd,h_done,h_proc; static char h_name[64]; static int h_starts; static unsigned char *h_pixels; static GLuint h_tex[3];
static ID3D11Device *h_dev; static ID3D11DeviceContext *h_ctx; static ID3D11Query *h_query; static ID3D11Texture2D *h_d3d[3]; static HANDLE h_gl,h_obj[3]; static int h_memory;
static const GUID H_FACTORY={0x770aae78,0xf26f,0x4dba,{0xa8,0x29,0x25,0x3c,0x83,0xd1,0xb3,0x87}},H_RESOURCE={0x035f3ab4,0x482e,0x4e50,{0xb4,0x1f,0x8a,0x7f,0x8b,0xd8,0x96,0x0b}};
static HANDLE (WINAPI *dx_open)(void*); static BOOL (WINAPI *dx_close)(HANDLE),(WINAPI *dx_unreg)(HANDLE,HANDLE),(WINAPI *dx_lock)(HANDLE,GLint,HANDLE*),(WINAPI *dx_unlock)(HANDLE,GLint,HANDLE*); static HANDLE (WINAPI *dx_reg)(HANDLE,void*,GLuint,GLenum,GLenum);
static int link_cmd(int c)
{
    HANDLE w[2]={h_done,h_proc}; DWORD r; if(!h_proc) return -1; ipc->cmd=c; SetEvent(h_cmd); r=WaitForMultipleObjects(2,w,0,c==CMD_QUIT?3000:15000); if(r==WAIT_OBJECT_0) return ipc->result;
    if(r==WAIT_OBJECT_0+1){ DWORD e=0; GetExitCodeProcess(h_proc,&e); vr_say("u9vrhost.exe ended (%lx)",e); } else { vr_say("u9vrhost.exe does not answer (command %d)",c); TerminateProcess(h_proc,1); WaitForSingleObject(h_proc,2000); } CloseHandle(h_proc); h_proc=0; return -1;
}
static void link_unshare(void)
{
    int i; for(i=0;i<3;i++){ if(h_obj[i]) dx_unreg(h_gl,h_obj[i]); if(h_tex[i]) glDeleteTextures(1,h_tex+i); if(h_d3d[i]) ID3D11Texture2D_Release(h_d3d[i]); h_obj[i]=0; h_tex[i]=0; h_d3d[i]=0; }
    if(h_gl) dx_close(h_gl); if(h_query) ID3D11Query_Release(h_query); if(h_ctx) ID3D11DeviceContext_Release(h_ctx); if(h_dev) ID3D11Device_Release(h_dev); h_gl=0; h_query=0; h_ctx=0; h_dev=0;
}
static void link_close(void)
{
    if(h_proc){ if(ipc->state==HOST_READY) link_cmd(CMD_QUIT); if(h_proc){ if(WaitForSingleObject(h_proc,3000)!=WAIT_OBJECT_0) TerminateProcess(h_proc,1); CloseHandle(h_proc); h_proc=0; } }
    link_unshare(); if(h_pixels) UnmapViewOfFile(h_pixels); h_pixels=0;
}
static int link_start(void)
{
    static HANDLE m; char n[80],dir[MAX_PATH],*p,c[MAX_PATH+200]; STARTUPINFOA si; PROCESS_INFORMATION pi;
    if(!m){ sprintf(h_name,"Local\\u9vr%lu",GetCurrentProcessId()); m=CreateFileMappingA(INVALID_HANDLE_VALUE,0,PAGE_READWRITE,0,sizeof(Ipc),h_name); ipc=m?MapViewOfFile(m,FILE_MAP_ALL_ACCESS,0,0,0):0; sprintf(n,"%sc",h_name); h_cmd=CreateEventA(0,0,0,n); sprintf(n,"%sd",h_name); h_done=CreateEventA(0,0,0,n); }
    if(!ipc||!h_cmd||!h_done){ vr_say("no shared memory: error %lu",GetLastError()); return 0; } ResetEvent(h_cmd); ResetEvent(h_done); memset(ipc,0,sizeof *ipc); ipc->magic=IPC_MAGIC; ipc->size=sizeof *ipc;
    GetModuleFileNameA(0,dir,sizeof dir); dir[sizeof dir-1]=0; if((p=strrchr(dir,'\\'))) *p=0; snprintf(c,sizeof c,"\"%s\\u9vrhost.exe\" %s %lu",dir,h_name,GetCurrentProcessId());
    memset(&si,0,sizeof si); si.cb=sizeof si; if(!CreateProcessA(0,c,0,0,0,0,0,0,&si,&pi)){ vr_say("u9vrhost.exe cannot be started: error %lu. It has to lie beside the game",GetLastError()); return 0; } CloseHandle(pi.hThread); h_proc=pi.hProcess; vr_say("u9vrhost.exe started"); return 1;
}
static int link_open(int *w,int *h)
{
    int i; if(!h_proc){ if(h_starts++>=4||!link_start()) return -1; } if(WaitForSingleObject(h_proc,0)==WAIT_OBJECT_0){ DWORD e=0; GetExitCodeProcess(h_proc,&e); vr_say("u9vrhost.exe ended (%lx); its messages are in u9vrhost.log",e); CloseHandle(h_proc); h_proc=0; return ipc->state==HOST_FAILED?-1:0; }
    if(ipc->state!=HOST_READY) return 0; for(i=0;i<2;i++){ w[i]=ipc->want_w[i]; h[i]=ipc->want_h[i]; } return 1;
}
static int h_ok(HRESULT r,const char *what){ if(SUCCEEDED(r)) return 1; vr_say("%s: %08lx",what,(unsigned long)r); return 0; }
/* textures that Direct3D and OpenGL both know, and the other program too */
static int link_share(void)
{
    HMODULE d=LoadLibraryA("d3d11.dll"),g=LoadLibraryA("dxgi.dll"); HRESULT (WINAPI *factory)(REFIID,void**); PFN_D3D11_CREATE_DEVICE create; IDXGIFactory1 *f=0; IDXGIAdapter1 *a=0,*t; DXGI_ADAPTER_DESC1 e; D3D11_TEXTURE2D_DESC k; D3D11_QUERY_DESC q={D3D11_QUERY_EVENT,0}; UINT i; IDXGIResource *r; HANDLE h; D3D_FEATURE_LEVEL l=D3D_FEATURE_LEVEL_11_0; int ok;
    dx_open=getproc("wglDXOpenDeviceNV"); dx_close=getproc("wglDXCloseDeviceNV"); dx_reg=getproc("wglDXRegisterObjectNV"); dx_unreg=getproc("wglDXUnregisterObjectNV"); dx_lock=getproc("wglDXLockObjectsNV"); dx_unlock=getproc("wglDXUnlockObjectsNV");
    if(!dx_open||!dx_close||!dx_reg||!dx_unreg||!dx_lock||!dx_unlock){ vr_say("OpenGL here has no WGL_NV_DX_interop"); return 0; } if(!d||!g||!(factory=(void*)GetProcAddress(g,"CreateDXGIFactory1"))||!(create=(void*)GetProcAddress(d,"D3D11CreateDevice"))) return 0;
    if(!h_ok(factory(&H_FACTORY,(void**)&f),"DXGI")) return 0; for(i=0;!a&&SUCCEEDED(IDXGIFactory1_EnumAdapters1(f,i,&t));i++){ IDXGIAdapter1_GetDesc1(t,&e); if(!memcmp(&e.AdapterLuid,(void*)ipc->luid,8)) a=t; else IDXGIAdapter1_Release(t); } IDXGIFactory1_Release(f);
    ok=h_ok(create((IDXGIAdapter*)a,a?D3D_DRIVER_TYPE_UNKNOWN:D3D_DRIVER_TYPE_HARDWARE,0,0,&l,1,D3D11_SDK_VERSION,&h_dev,0,&h_ctx),"Direct3D"); if(a) IDXGIAdapter1_Release(a); if(!ok||!h_ok(ID3D11Device_CreateQuery(h_dev,&q,&h_query),"query")) return 0;
    if(!(h_gl=dx_open(h_dev))){ vr_say("wglDXOpenDevice: error %lx",GetLastError()); return 0; }
    for(i=0;i<3;i++){ memset(&k,0,sizeof k); k.Width=vr_surf[i].w; k.Height=vr_surf[i].h_; k.MipLevels=k.ArraySize=1; k.Format=DXGI_FORMAT_R8G8B8A8_UNORM; k.SampleDesc.Count=1; k.BindFlags=D3D11_BIND_RENDER_TARGET|D3D11_BIND_SHADER_RESOURCE; k.MiscFlags=D3D11_RESOURCE_MISC_SHARED;
        if(!h_ok(ID3D11Device_CreateTexture2D(h_dev,&k,0,h_d3d+i),"shared texture")||!h_ok(ID3D11Texture2D_QueryInterface(h_d3d[i],&H_RESOURCE,(void**)&r),"resource")) return 0; ok=h_ok(IDXGIResource_GetSharedHandle(r,&h),"handle"); IDXGIResource_Release(r); if(!ok) return 0; ipc->handle[i]=(u32)h;
        glGenTextures(1,h_tex+i); if(!(h_obj[i]=dx_reg(h_gl,h_d3d[i],h_tex[i],GL_TEXTURE_2D,2))){ vr_say("wglDXRegisterObject: error %lx",GetLastError()); return 0; } }           /* 2: WGL_ACCESS_WRITE_DISCARD_NV */
    return 1;
}
static int link_attach(void)
{
    int i; u32 n=0; HANDLE m; char b[80]; const char *e=getenv("U9VR_MEMORY"); if(e&&*e=='1') h_memory=1; for(i=0;i<3;i++){ ipc->w[i]=vr_surf[i].w; ipc->h[i]=vr_surf[i].h_; ipc->at[i]=n; n+=ipc->w[i]*ipc->h[i]*4; }
    if(!h_memory){ if(link_share()){ ipc->shared=1; if((i=link_cmd(CMD_ATTACH))==1){ vr_say("pictures go over the graphics card"); return 1; } if(i<0) return 0; } link_unshare(); h_memory=1; }
    ipc->shared=0; sprintf(b,"%sp",h_name); m=CreateFileMappingA(INVALID_HANDLE_VALUE,0,PAGE_READWRITE,0,n,b); if(!m||!(h_pixels=MapViewOfFile(m,FILE_MAP_WRITE,0,0,0))){ vr_say("no memory for pictures: error %lu",GetLastError()); if(m) CloseHandle(m); return 0; }
    for(i=0;i<3;i++){ glGenTextures(1,h_tex+i); glBindTexture(GL_TEXTURE_2D,h_tex[i]); glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,vr_surf[i].w,vr_surf[i].h_,0,GL_RGBA,GL_UNSIGNED_BYTE,0); } i=link_cmd(CMD_ATTACH); CloseHandle(m); if(i==1) vr_say("pictures go through memory, which is slower"); return i==1;
}
static int link_begin(RawEye *o,double *t){ int r=link_cmd(CMD_BEGIN); if(r>0){ memcpy(o,ipc->eye,sizeof ipc->eye); *t=ipc->time; h_starts=0; } return r; }
static void link_end(const EndInfo *d)
{
    int i,a=d->stereo?0:2,n=3-a,k=0; BOOL b; if(!h_memory&&!dx_lock(h_gl,n,h_obj+a)){ static int said; if(!said++) vr_say("wglDXLockObjects: error %lx",GetLastError()); }
    for(i=a;i<3;i++){ vr_give(i,h_tex[i],vr_surf[i].w,vr_surf[i].h_,-1); if(h_memory){ glPixelStorei(GL_PACK_ALIGNMENT,4); glReadPixels(0,0,vr_surf[i].w,vr_surf[i].h_,GL_RGBA,GL_UNSIGNED_BYTE,h_pixels+ipc->at[i]); } } glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,0,0);
    if(!h_memory){ glFinish(); dx_unlock(h_gl,n,h_obj+a); ID3D11DeviceContext_End(h_ctx,(ID3D11Asynchronous*)h_query); ID3D11DeviceContext_Flush(h_ctx); while(ID3D11DeviceContext_GetData(h_ctx,(ID3D11Asynchronous*)h_query,&b,sizeof b,0)==S_FALSE&&k++<20000) SwitchToThread(); }        /* the pictures are finished before the other program takes them */
    ipc->end=*d; link_cmd(CMD_END);
}
#else
static u32 vr_ms(void){ static u32 n; return n+=1000; }
static void xr_picture(int i,XR_IMAGE *to){ vr_give(i,to->image,vr_surf[i].w,vr_surf[i].h_,1); glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,0,0); }
static void link_close(void){ xr_close(); }
static int link_open(int *w,int *h)
{
    XrGraphicsRequirementsOpenGLKHR q={XR_TYPE_GRAPHICS_REQUIREMENTS_OPENGL_KHR}; XrGraphicsBindingOpenGLXlibKHR b={XR_TYPE_GRAPHICS_BINDING_OPENGL_XLIB_KHR}; int i;
    if(!xr_inst&&!xr_instance("xrGetOpenGLGraphicsRequirementsKHR")) return -1; if(!xr_system()) return 0; if(!xr_ok(xr_req(xr_inst,xr_sys,&q),"OpenGL")||!xr_session(&b)) return -1; for(i=0;i<2;i++){ w[i]=xr_conf[i].recommendedImageRectWidth; h[i]=xr_conf[i].recommendedImageRectHeight; } return 1;
}
static int link_attach(void){ int i; for(i=0;i<3;i++) if(!xr_make(xr_chain+i,vr_surf[i].w,vr_surf[i].h_,GL_SRGB8_ALPHA8,GL_RGBA8)) return 0; return 1; }
static int link_begin(RawEye *o,double *t){ xr_events(); return xr_lost?-1:xr_begin(o,t); }
static void link_end(const EndInfo *d){ xr_end(d); }
#endif
static const char *VR_PFS="#version 120\nuniform sampler2D tex; uniform float g,opaque; uniform vec2 part; varying vec2 q;\n"
 "void main(){ vec4 t=texture2D(tex,(q-0.5)*part+0.5); gl_FragColor=vec4(pow(t.rgb,vec3(g)),max(t.a,opaque)); }\n";
static int vr_make(Surf *s,int w,int h)
{
    int i; s->w=w; s->h_=h;
    glGenTextures(1,&s->tex); glBindTexture(GL_TEXTURE_2D,s->tex); glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,w,h,0,GL_RGBA,GL_UNSIGNED_BYTE,0); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,GL_CLAMP_TO_EDGE);
    glGenFramebuffers(1,&s->fbo); glBindFramebuffer(GL_FRAMEBUFFER,s->fbo); glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,s->tex,0);
    glGenRenderbuffers(1,&s->depth); glBindRenderbuffer(GL_RENDERBUFFER,s->depth); glRenderbufferStorage(GL_RENDERBUFFER,GL_DEPTH_COMPONENT24,w,h); glFramebufferRenderbuffer(GL_FRAMEBUFFER,GL_DEPTH_ATTACHMENT,GL_RENDERBUFFER,s->depth);
    i=glCheckFramebufferStatus(GL_FRAMEBUFFER)==GL_FRAMEBUFFER_COMPLETE; if(!i) vr_say("picture of %d x %d not possible",w,h); return i;
}
static void vr_stop(void)
{
    int i; link_close(); if(!vr_ready&&!vr_surf[0].tex) return; for(i=0;i<3;i++) if(vr_surf[i].tex){ glDeleteTextures(1,&vr_surf[i].tex); glDeleteFramebuffers(1,&vr_surf[i].fbo); glDeleteRenderbuffers(1,&vr_surf[i].depth); } memset(vr_surf,0,sizeof vr_surf);
    if(vr_fb) glDeleteFramebuffers(1,&vr_fb); vr_fb=0; vr_prog=0; vr_ready=vr_open=0; vr_target=-1; cur=0; srcdirty=1;
}
/* looks for the headset; again and again while there is none */
static void vr_connect(void)
{
    int i,r,w[2],h[2]; float k=1; const char *o=getenv("U9VR_SCALE"); if(vr_ready||vr_on<0||vr_retry&&(int)(vr_ms()-vr_retry)<0) return; vr_retry=(vr_ms()+500)|1;
    r=link_open(w,h); if(r<0) goto fail; if(!r) return; if(o&&atof(o)>0.2f&&atof(o)<3) k=atof(o); vr_say("picture: %s, %s, %s",glGetString(GL_VENDOR),glGetString(GL_RENDERER),glGetString(GL_VERSION)); vr_say("eyes %d x %d",w[0],h[0]);
    for(i=0;i<2;i++) if(!vr_make(vr_surf+i,w[i]*k*1.2f,h[i]*k*1.1f)) goto fail;                                  /* larger: the field of view is the same to both sides, a part of the picture is not seen */
    if(!vr_make(vr_surf+2,W*2>2048?W:W*2,W*2>2048?H:H*2)||!link_attach()) goto fail; if(!vr_prog) vr_prog=link2(PVS,VR_PFS);
#ifdef _WIN32
    { BOOL (WINAPI *i_)(int)=(void*)wglGetProcAddress("wglSwapIntervalEXT"); if(i_) i_(0); }                        /* the headset gives the pace, not the screen */
#endif
    vr_ready=1; vr_say("ready"); target(); return;
fail: vr_say("the game goes on without the headset"); vr_ready=1; vr_stop(); vr_on=-1; target();
}
static void vr_quat(const float *q,float *o){ o[0]=q[3]; o[1]=q[0]; o[2]=-q[2]; o[3]=q[1]; }              /* OpenXR: x right, y up, z back */
static void vr_vec(const float *v,float *o){ o[0]=v[0]; o[1]=-v[2]; o[2]=v[1]; }
static float vr_wrap(float a){ while(a>3.14159265f) a-=6.2831853f; while(a<-3.14159265f) a+=6.2831853f; return a; }
static int vr_begin(VrFrame *v)
{
    RawEye e[2]; double now; int i,r; float d,y,dt;
    if(!vr_on||!opened||NODRAW) return 0; vr_connect(); if(!vr_ready) return 0; r=link_begin(e,&now); if(r<0){ vr_say("connection to the headset ended"); vr_stop(); target(); vr_retry=(vr_ms()+4000)|1; return 0; } if(!r) return 0; vr_open=1;
    for(i=0;i<2;i++){ const float *f=e[i].fov; v->eye[i].tx=vr_tx[i]=-f[0]>f[1]?-f[0]:f[1]; v->eye[i].tz=vr_tz[i]=f[2]>-f[3]?f[2]:-f[3]; vr_vec(e[i].pos,v->eye[i].pos); vr_quat(e[i].q,v->eye[i].q); }
    for(i=0;i<3;i++) v->head[i]=(v->eye[0].pos[i]+v->eye[1].pos[i])/2; memcpy(v->headq,v->eye[0].q,16);
    /* the panel stays where it is until the head has turned away from it */
    { const float *q=v->headq; y=atan2f(-2*(q[1]*q[2]-q[0]*q[3]),1-2*(q[1]*q[1]+q[3]*q[3])); } d=vr_wrap(y-vr_panel); dt=vr_last?now-vr_last:0; vr_last=now; if(dt<0||dt>0.1f) dt=0.1f;
    if(fabsf(d)>0.6f) vr_move=1; if(fabsf(d)<0.03f) vr_move=0; if(vr_move) vr_panel=vr_wrap(vr_panel+d*(dt*4<1?dt*4:1));
    v->panel_yaw=vr_panel; v->panel_tan=PANEL_TAN; return 1;
}
static void vr_settarget(int t)
{
    flush(); vr_target=t; if(t>=0&&!vr_surf[t].fbo) vr_target=-1; target(); if(t<0) return;
    glDisable(GL_SCISSOR_TEST); glDepthMask(1); glClearColor(0,0,0,t==2?0:1); glClearDepth(1); glClear(GL_COLOR_BUFFER_BIT|GL_DEPTH_BUFFER_BIT);
}
/* a picture of the game (first line at the bottom of the texture's memory is the top) into another one; part: how much of it, from the middle */
static void vr_copy(GLuint from,int w,int h,float px,float py,float gamma,int opaque,int blend_)
{
    static const float q[]={-1,-1,0,1, 1,-1,0,1, -1,1,0,1, 1,1,0,1}; glViewport(0,0,w,h); glDisable(GL_DEPTH_TEST); if(blend_){ glEnable(GL_BLEND); glBlendFuncSeparate(GL_ONE,GL_ONE_MINUS_SRC_ALPHA,GL_ONE,GL_ONE_MINUS_SRC_ALPHA); } else glDisable(GL_BLEND);
    glUseProgram(vr_prog); glUniform1i(glGetUniformLocation(vr_prog,"tex"),0); glUniform1f(glGetUniformLocation(vr_prog,"g"),gamma); glUniform1f(glGetUniformLocation(vr_prog,"opaque"),opaque); glUniform2f(glGetUniformLocation(vr_prog,"part"),px,py);
    glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D,from); glDisableVertexAttribArray(1); glDisableVertexAttribArray(2); glEnableVertexAttribArray(0); glVertexAttribPointer(0,4,GL_FLOAT,0,0,q); glDrawArrays(GL_TRIANGLE_STRIP,0,4);
}
static void vr_copy_part(float px,float py){ vr_copy(vr_surf[0].tex,W*scale,H*scale,px,-py,1,1,0); }        /* minus: not turned over, as the window's picture is stored like the eye's */
static void vr_end(int stereo)
{
    EndInfo d; int i; float t; if(!vr_open) return; flush(); vr_open=0; vr_target=-1; memset(&d,0,sizeof d);
    if(stereo){        /* the window shows the middle of the left eye and the panel; it is also the picture of saved games */
        target(); t=vr_tx[0]*H/W; if(t>vr_tz[0]) vr_copy_part(vr_tz[0]*W/H/vr_tx[0],1); else vr_copy_part(1,t/vr_tz[0]); vr_copy(vr_surf[2].tex,W*scale,H*scale,1,-1,1,0,1); }
    for(i=0;i<2;i++){ vr_from[i]=vr_surf[i].tex; vr_solid[i]=1; d.tx[i]=vr_tx[i]; d.tz[i]=vr_tz[i]; } vr_from[2]=stereo?vr_surf[2].tex:colortex[back]; vr_solid[2]=!stereo;
    d.stereo=stereo; d.panel_yaw=vr_panel; d.panel_dist=PANEL_DIST; d.panel_w=2*PANEL_DIST*PANEL_TAN; d.panel_h=d.panel_w*H/W; link_end(&d); target();
}
int API u9vr(int what,void *arg)
{
    switch(what){ case VR_START: if(!vr_on) vr_on=1;
#ifdef _WIN32
        AddVectoredExceptionHandler(1,vr_fault);
#endif
        return 1; case VR_BEGIN: return vr_begin(arg); case VR_TARGET: vr_settarget((int)arg); return 1; case VR_END: vr_end((int)arg); return 1; } return 0;
}
