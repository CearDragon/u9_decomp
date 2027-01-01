/* vr.c: the headset, through OpenXR. Part of u9glide.c (included there), which draws all pictures: two for the eyes, one for the panel with windows and text.
   No loader library: the runtime of the headset is looked up as the loader does (registry, JSON file) and asked directly. The program has 32 bits, so the runtime must have them too.
   Messages: u9vr.log beside the game (Windows), stderr (Linux). The Linux loader has no headset, only the simulated one of fakexr.c (FAKEXR=...). */
#ifdef _WIN32
#define XR_USE_PLATFORM_WIN32
#include <unknwn.h>
#else
#define XR_USE_PLATFORM_XLIB
typedef struct _XDisplay Display; typedef unsigned long GLXFBConfig_; typedef void *GLXFBConfig; typedef unsigned long GLXDrawable; typedef void *GLXContext;
#endif
#define XR_USE_GRAPHICS_API_OPENGL
#define XR_NO_PROTOTYPES
#include <openxr/openxr.h>
#include <openxr/openxr_platform.h>
#include <math.h>
#include "vr.h"
#ifndef GL_SRGB8_ALPHA8
#define GL_SRGB8_ALPHA8 0x8C43
#endif
typedef struct { int type; u32 version; size_t size; u32 min,max; XrVersion minapi,maxapi; } LoaderInfo;              /* openxr_loader_negotiation.h */
typedef struct { int type; u32 version; size_t size; u32 iface; XrVersion api; PFN_xrGetInstanceProcAddr get; } RuntimeRequest;
typedef XrResult (XRAPI_PTR *Negotiate)(const LoaderInfo*,RuntimeRequest*);
#define FUNCS(X) X(DestroyInstance) X(GetInstanceProperties) X(PollEvent) X(ResultToString) X(GetSystem) X(GetSystemProperties) X(EnumerateViewConfigurationViews) X(EnumerateEnvironmentBlendModes) X(CreateSession) X(DestroySession) \
 X(CreateReferenceSpace) X(EnumerateSwapchainFormats) X(CreateSwapchain) X(DestroySwapchain) X(EnumerateSwapchainImages) X(AcquireSwapchainImage) X(WaitSwapchainImage) X(ReleaseSwapchainImage) X(BeginSession) X(EndSession) X(WaitFrame) X(BeginFrame) X(EndFrame) X(LocateViews)
#define X(n) static PFN_xr##n xr##n##_;
FUNCS(X)
#undef X
typedef struct { XrSwapchain h; int w,h_,n; XrSwapchainImageOpenGLKHR img[8]; GLuint tex,fbo,depth; } Surf;           /* tex: what the game draws into; a copy goes to the headset */
static int vr_on,vr_running,vr_lost,vr_frame_open; static u32 vr_retry; static XrInstance vr_inst; static XrSystemId vr_sys; static XrSession vr_ses; static XrSpace vr_space; static Surf vr_surf[3];
static XrTime vr_time; static XrView vr_view[2]; static float vr_tx[2],vr_tz[2],vr_panel; static int vr_move; static XrTime vr_last; static GLuint vr_prog; static XrViewConfigurationView vr_conf[2];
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
static const char *vr_name(XrResult r){ static char b[XR_MAX_RESULT_STRING_SIZE]; if(!vr_inst||!xrResultToString_||xrResultToString_(vr_inst,r,b)<0) sprintf(b,"result %d",r); return b; }
static int vr_ok(XrResult r,const char *what){ if(r>=0) return 1; vr_say("%s: %s",what,vr_name(r)); return 0; }
#ifdef _WIN32
static u32 vr_ms(void){ return GetTickCount(); }
/* faults of the whole program, for u9vr.log: where, and what stands on the stack */
static void vr_where(u32 a,char *o){ MEMORY_BASIC_INFORMATION m; char n[300]="",*p; if(VirtualQuery((void*)a,&m,sizeof m)&&m.AllocationBase&&GetModuleFileNameA(m.AllocationBase,n,299)){ p=strrchr(n,'\\'); sprintf(o,"%s+%x",p?p+1:n,a-(u32)m.AllocationBase); } else *o=0; }
static LONG CALLBACK vr_fault(EXCEPTION_POINTERS *e)
{
    static int n; const EXCEPTION_RECORD *r=e->ExceptionRecord; const CONTEXT *c=e->ContextRecord; char b[330]; u32 *s=(u32*)c->Esp; int i,k=0; DWORD q=r->ExceptionCode; if((q>>28)!=0xC||n>=6) return EXCEPTION_CONTINUE_SEARCH; n++;
    vr_where((u32)r->ExceptionAddress,b); vr_say("fault %lx at %p %s (%lx %lx)",q,r->ExceptionAddress,b,r->NumberParameters>0?r->ExceptionInformation[0]:0,r->NumberParameters>1?r->ExceptionInformation[1]:0);
    vr_say("  eax %lx ebx %lx ecx %lx edx %lx esi %lx edi %lx ebp %lx esp %lx",c->Eax,c->Ebx,c->Ecx,c->Edx,c->Esi,c->Edi,c->Ebp,c->Esp);
    for(i=0;i<600&&k<30&&!IsBadReadPtr(s+i,4);i++){ MEMORY_BASIC_INFORMATION m; if(s[i]>0x10000&&VirtualQuery((void*)s[i],&m,sizeof m)&&m.State==MEM_COMMIT&&(m.Protect&0xf0)){ vr_where(s[i],b); if(*b){ vr_say("  %s",b); k++; } } } return EXCEPTION_CONTINUE_SEARCH;
}
/* the library of the runtime that a JSON file names; relative to the file */
static int vr_library(const char *json,char *out,int n)
{
    static char t[8192]; FILE *f=fopen(json,"rb"); int k,i=0; char *p,*q; if(!f) return 0; k=fread(t,1,sizeof t-1,f); t[k]=0; fclose(f);
    if(!(p=strstr(t,"\"library_path\""))||!(p=strchr(p+14,':'))||!(p=strchr(p,'"'))) return 0; p++; 
    if(!(p[0]&&p[1]==':')&&p[0]!='\\'&&p[0]!='/'){ snprintf(out,n,"%s",json); q=strrchr(out,'\\'); if(!q) q=strrchr(out,'/'); if(!q) return 0; i=q+1-out; }
    for(;*p&&*p!='"'&&i<n-1;p++){ if(*p=='\\'&&p[1]) p++; out[i++]=*p=='/'?'\\':*p; } out[i]=0; return 1;
}
static HMODULE vr_try(const char *json){ char lib[1024]; HMODULE h; if(GetFileAttributesA(json)==INVALID_FILE_ATTRIBUTES||!vr_library(json,lib,sizeof lib)) return 0; h=LoadLibraryExA(lib,0,LOAD_WITH_ALTERED_SEARCH_PATH); vr_say("runtime %s: %s: %s",json,lib,h?"loaded":"cannot be loaded"); if(!h) vr_say("  error %lu",GetLastError()); return h; }
static int vr_active(char *b,DWORD n,REGSAM view){ HKEY k; DWORD t; int ok; if(RegOpenKeyExA(HKEY_LOCAL_MACHINE,"SOFTWARE\\Khronos\\OpenXR\\1",0,KEY_READ|view,&k)) return 0; ok=!RegQueryValueExA(k,"ActiveRuntime",0,&t,(BYTE*)b,&n); RegCloseKey(k); return ok; }
static Negotiate vr_runtime(void)
{
    static HMODULE h; char b[1024]="",c[1024],*p; const char *e=getenv("XR_RUNTIME_JSON"); if(h) return (Negotiate)GetProcAddress(h,"xrNegotiateLoaderRuntimeInterface");
    if(e) h=vr_try(e); if(!h&&vr_active(b,sizeof b-1,KEY_WOW64_32KEY)) h=vr_try(b); else if(!h) vr_say("no active OpenXR runtime for 32-bit programs is registered");
    if(!h&&(memset(b,0,sizeof b),vr_active(b,sizeof b-1,KEY_WOW64_64KEY))){                                         /* only the one for 64 bits is registered: its brother often lies beside it */
        vr_say("active runtime for 64-bit programs: %s",b); strcpy(c,b); if((p=strstr(c,"64.json"))){ memcpy(p,"32",2); h=vr_try(c); } }
    if(!h){ vr_say("no OpenXR runtime for 32-bit programs found"); return 0; }
    return (Negotiate)GetProcAddress(h,"xrNegotiateLoaderRuntimeInterface");
}
#else
XrResult XRAPI_CALL fakexr_negotiate(const LoaderInfo*,RuntimeRequest*);
static u32 vr_ms(void){ static u32 n; return n+=1000; }
static Negotiate vr_runtime(void){ return getenv("FAKEXR")?(Negotiate)fakexr_negotiate:0; }
#endif
static PFN_xrGetOpenGLGraphicsRequirementsKHR vr_gl_req;
static int vr_instance(void)
{
    LoaderInfo l={1,1,sizeof l,1,1,XR_MAKE_VERSION(1,0,0),XR_MAKE_VERSION(1,0x3ff,0xfff)}; RuntimeRequest r={3,1,sizeof r}; Negotiate f=vr_runtime(); const char *ext[]={"XR_KHR_opengl_enable"}; PFN_xrCreateInstance create; XrResult e;
    XrInstanceCreateInfo ci={XR_TYPE_INSTANCE_CREATE_INFO}; XrInstanceProperties ip={XR_TYPE_INSTANCE_PROPERTIES}; if(!f) return 0;
    if(!vr_ok(f(&l,&r),"runtime")||!r.get){ return 0; }
    if(!vr_ok(r.get(XR_NULL_HANDLE,"xrCreateInstance",(PFN_xrVoidFunction*)&create),"xrCreateInstance")) return 0;
    strcpy(ci.applicationInfo.applicationName,"Ultima IX"); ci.applicationInfo.applicationVersion=1; ci.applicationInfo.apiVersion=XR_MAKE_VERSION(1,0,0); ci.enabledExtensionCount=1; ci.enabledExtensionNames=ext;
    if((e=create(&ci,&vr_inst))<0){ vr_inst=0; vr_say("no connection to the runtime: result %d%s",e,e==XR_ERROR_EXTENSION_NOT_PRESENT?" (it has no OpenGL)":""); return 0; }
#define X(n) if(!vr_ok(r.get(vr_inst,"xr" #n,(PFN_xrVoidFunction*)&xr##n##_),"xr" #n)) return 0;
    FUNCS(X)
#undef X
    { PFN_xrGetOpenGLGraphicsRequirementsKHR q; if(r.get(vr_inst,"xrGetOpenGLGraphicsRequirementsKHR",(PFN_xrVoidFunction*)&q)<0) return 0; vr_gl_req=q; }
    xrGetInstanceProperties_(vr_inst,&ip); vr_say("runtime: %s %d.%d.%d",ip.runtimeName,(int)XR_VERSION_MAJOR(ip.runtimeVersion),(int)XR_VERSION_MINOR(ip.runtimeVersion),(int)XR_VERSION_PATCH(ip.runtimeVersion)); return 1;
}
static const char *VR_PFS="#version 120\nuniform sampler2D tex; uniform float g,opaque; uniform vec2 part; varying vec2 q;\n"
 "void main(){ vec4 t=texture2D(tex,(q-0.5)*part+0.5); gl_FragColor=vec4(pow(t.rgb,vec3(g)),max(t.a,opaque)); }\n";
static int vr_make(Surf *s,int w,int h,int depth,int64_t format)
{
    XrSwapchainCreateInfo c={XR_TYPE_SWAPCHAIN_CREATE_INFO}; u32 n=0; int i; c.usageFlags=XR_SWAPCHAIN_USAGE_COLOR_ATTACHMENT_BIT|XR_SWAPCHAIN_USAGE_SAMPLED_BIT; c.format=format; c.sampleCount=c.faceCount=c.arraySize=c.mipCount=1; c.width=w; c.height=h; s->w=w; s->h_=h;
    if(!vr_ok(xrCreateSwapchain_(vr_ses,&c,&s->h),"xrCreateSwapchain")) return 0; for(i=0;i<8;i++) s->img[i].type=XR_TYPE_SWAPCHAIN_IMAGE_OPENGL_KHR;
    if(!vr_ok(xrEnumerateSwapchainImages_(s->h,8,&n,(XrSwapchainImageBaseHeader*)s->img),"xrEnumerateSwapchainImages")) return 0; s->n=n;
    glGenTextures(1,&s->tex); glBindTexture(GL_TEXTURE_2D,s->tex); glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,w,h,0,GL_RGBA,GL_UNSIGNED_BYTE,0); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,GL_CLAMP_TO_EDGE);
    glGenFramebuffers(1,&s->fbo); glBindFramebuffer(GL_FRAMEBUFFER,s->fbo); glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,s->tex,0);
    if(depth){ glGenRenderbuffers(1,&s->depth); glBindRenderbuffer(GL_RENDERBUFFER,s->depth); glRenderbufferStorage(GL_RENDERBUFFER,GL_DEPTH_COMPONENT24,w,h); glFramebufferRenderbuffer(GL_FRAMEBUFFER,GL_DEPTH_ATTACHMENT,GL_RENDERBUFFER,s->depth); }
    i=glCheckFramebufferStatus(GL_FRAMEBUFFER)==GL_FRAMEBUFFER_COMPLETE; if(!i) vr_say("picture of %d x %d not possible",w,h); return i;
}
static void vr_stop(void)
{
    if(!vr_inst&&!vr_ses) return;
    int i; for(i=0;i<3;i++){ if(vr_surf[i].h) xrDestroySwapchain_(vr_surf[i].h); if(vr_surf[i].tex){ glDeleteTextures(1,&vr_surf[i].tex); glDeleteFramebuffers(1,&vr_surf[i].fbo); if(vr_surf[i].depth) glDeleteRenderbuffers(1,&vr_surf[i].depth); } } memset(vr_surf,0,sizeof vr_surf);
    if(vr_ses) xrDestroySession_(vr_ses); if(vr_inst) xrDestroyInstance_(vr_inst); vr_ses=0; vr_inst=0; vr_running=vr_lost=vr_frame_open=0; vr_target=-1; cur=0; srcdirty=1;
}
/* looks for the headset; again every few seconds while there is none */
static void vr_connect(void)
{
    XrSystemGetInfo g={XR_TYPE_SYSTEM_GET_INFO}; XrSystemProperties p={XR_TYPE_SYSTEM_PROPERTIES}; XrGraphicsRequirementsOpenGLKHR q={XR_TYPE_GRAPHICS_REQUIREMENTS_OPENGL_KHR}; XrSessionCreateInfo s={XR_TYPE_SESSION_CREATE_INFO}; XrReferenceSpaceCreateInfo r={XR_TYPE_REFERENCE_SPACE_CREATE_INFO};
    int64_t f[64],want=0; u32 n=0,i; XrResult e; static XrResult said; float k=1; const char *o=getenv("U9VR_SCALE");
#ifdef _WIN32
    XrGraphicsBindingOpenGLWin32KHR b={XR_TYPE_GRAPHICS_BINDING_OPENGL_WIN32_KHR}; b.hDC=dc; b.hGLRC=rc;
#else
    XrGraphicsBindingOpenGLXlibKHR b={XR_TYPE_GRAPHICS_BINDING_OPENGL_XLIB_KHR};
#endif
    if(vr_ses||vr_on<0||vr_retry&&(int)(vr_ms()-vr_retry)<0) return; vr_retry=(vr_ms()+4000)|1; if(!vr_inst&&!vr_instance()){ vr_on=-1; vr_say("the game goes on without the headset"); return; }
    g.formFactor=XR_FORM_FACTOR_HEAD_MOUNTED_DISPLAY; e=xrGetSystem_(vr_inst,&g,&vr_sys); if(e<0){ if(e!=said) vr_say("no headset yet: %s",vr_name(e)); said=e; return; } said=0;
    xrGetSystemProperties_(vr_inst,vr_sys,&p); vr_say("headset: %s",p.systemName); vr_say("picture: %s, %s, %s",glGetString(GL_VENDOR),glGetString(GL_RENDERER),glGetString(GL_VERSION)); if(!vr_ok(vr_gl_req(vr_inst,vr_sys,&q),"OpenGL")) goto fail;
    vr_conf[0].type=vr_conf[1].type=XR_TYPE_VIEW_CONFIGURATION_VIEW; if(!vr_ok(xrEnumerateViewConfigurationViews_(vr_inst,vr_sys,XR_VIEW_CONFIGURATION_TYPE_PRIMARY_STEREO,2,&n,vr_conf),"views")) goto fail;
    s.next=&b; s.systemId=vr_sys; vr_say("needs OpenGL %d.%d; views %u",(int)XR_VERSION_MAJOR(q.minApiVersionSupported),(int)XR_VERSION_MINOR(q.minApiVersionSupported),n); if(!vr_ok(xrCreateSession_(vr_inst,&s,&vr_ses),"xrCreateSession")){ vr_ses=0; goto fail; }
    vr_say("session"); r.referenceSpaceType=XR_REFERENCE_SPACE_TYPE_LOCAL; r.poseInReferenceSpace.orientation.w=1; if(!vr_ok(xrCreateReferenceSpace_(vr_ses,&r,&vr_space),"space")) goto fail;
    if(!vr_ok(xrEnumerateSwapchainFormats_(vr_ses,64,&n,f),"formats")) goto fail; for(i=0;i<n;i++) if(f[i]==GL_SRGB8_ALPHA8) want=f[i]; if(!want) for(i=0;i<n;i++) if(f[i]==GL_RGBA8) want=f[i]; if(!want){ vr_say("no usable picture format"); goto fail; }
    if(o&&atof(o)>0.2f&&atof(o)<3) k=atof(o); vr_say("eyes %u x %u, format %x",vr_conf[0].recommendedImageRectWidth,vr_conf[0].recommendedImageRectHeight,(int)want);
    for(i=0;i<2;i++){ float w=vr_conf[i].recommendedImageRectWidth*k*1.2f,h=vr_conf[i].recommendedImageRectHeight*k*1.1f; if(w>vr_conf[i].maxImageRectWidth) w=vr_conf[i].maxImageRectWidth; if(h>vr_conf[i].maxImageRectHeight) h=vr_conf[i].maxImageRectHeight; if(!vr_make(vr_surf+i,w,h,1,want)) goto fail; }      /* larger: the field of view is the same to both sides, a part of the picture is not seen */
    if(!vr_make(vr_surf+2,W*2>2048?W:W*2,W*2>2048?H:H*2,1,want)) goto fail; if(!vr_prog) vr_prog=link2(PVS,VR_PFS);
#ifdef _WIN32
    { BOOL (WINAPI *i_)(int)=(void*)wglGetProcAddress("wglSwapIntervalEXT"); if(i_) i_(0); }                        /* the headset gives the pace, not the screen */
#endif
    vr_say("ready: %s",glGetString(GL_RENDERER)); target(); return;
fail: vr_say("the game goes on without the headset"); vr_stop(); vr_on=-1; target();
}
static void vr_events(void)
{
    XrEventDataBuffer e; for(;;){ memset(&e,0,sizeof e); e.type=XR_TYPE_EVENT_DATA_BUFFER; if(!vr_inst||xrPollEvent_(vr_inst,&e)!=XR_SUCCESS) return;
        if(e.type==XR_TYPE_EVENT_DATA_INSTANCE_LOSS_PENDING) vr_lost=1;
        if(e.type==XR_TYPE_EVENT_DATA_SESSION_STATE_CHANGED){ int s=((XrEventDataSessionStateChanged*)&e)->state; XrSessionBeginInfo b={XR_TYPE_SESSION_BEGIN_INFO}; vr_say("state %d",s);
            if(s==XR_SESSION_STATE_READY){ b.primaryViewConfigurationType=XR_VIEW_CONFIGURATION_TYPE_PRIMARY_STEREO; vr_running=vr_ok(xrBeginSession_(vr_ses,&b),"xrBeginSession"); }
            else if(s==XR_SESSION_STATE_STOPPING){ vr_running=0; xrEndSession_(vr_ses); } else if(s==XR_SESSION_STATE_LOSS_PENDING||s==XR_SESSION_STATE_EXITING) vr_lost=1; } }
}
static void vr_quat(const XrQuaternionf *q,float *o){ o[0]=q->w; o[1]=q->x; o[2]=-q->z; o[3]=q->y; }              /* OpenXR: x right, y up, z back */
static void vr_vec(const XrVector3f *v,float *o){ o[0]=v->x; o[1]=-v->z; o[2]=v->y; }
static float vr_wrap(float a){ while(a>3.14159265f) a-=6.2831853f; while(a<-3.14159265f) a+=6.2831853f; return a; }
static int vr_begin(VrFrame *v)
{
    XrFrameWaitInfo w={XR_TYPE_FRAME_WAIT_INFO}; XrFrameState s={XR_TYPE_FRAME_STATE}; XrFrameBeginInfo b={XR_TYPE_FRAME_BEGIN_INFO}; XrViewLocateInfo l={XR_TYPE_VIEW_LOCATE_INFO}; XrViewState vs={XR_TYPE_VIEW_STATE}; u32 n=0; int i; float d,y,dt;
    if(!vr_on||!opened||NODRAW) return 0; vr_connect(); if(!vr_ses) return 0; vr_events(); if(vr_lost){ vr_say("connection to the headset ended"); vr_stop(); target(); vr_retry=(vr_ms()+4000)|1; return 0; } if(!vr_running) return 0;
    if(vr_frame_open){ XrFrameEndInfo e={XR_TYPE_FRAME_END_INFO}; e.displayTime=vr_time; e.environmentBlendMode=XR_ENVIRONMENT_BLEND_MODE_OPAQUE; xrEndFrame_(vr_ses,&e); vr_frame_open=0; }
    if(!vr_ok(xrWaitFrame_(vr_ses,&w,&s),"xrWaitFrame")||!vr_ok(xrBeginFrame_(vr_ses,&b),"xrBeginFrame")) return 0; vr_time=s.predictedDisplayTime; vr_frame_open=1;
    l.viewConfigurationType=XR_VIEW_CONFIGURATION_TYPE_PRIMARY_STEREO; l.displayTime=vr_time; l.space=vr_space; vr_view[0].type=vr_view[1].type=XR_TYPE_VIEW;
    if(!s.shouldRender||xrLocateViews_(vr_ses,&l,&vs,2,&n,vr_view)<0||!(vs.viewStateFlags&XR_VIEW_STATE_ORIENTATION_VALID_BIT)){ XrFrameEndInfo e={XR_TYPE_FRAME_END_INFO}; e.displayTime=vr_time; e.environmentBlendMode=XR_ENVIRONMENT_BLEND_MODE_OPAQUE; xrEndFrame_(vr_ses,&e); vr_frame_open=0; return 0; }
    for(i=0;i<2;i++){ const XrFovf *f=&vr_view[i].fov; float a=-tanf(f->angleLeft),c=tanf(f->angleRight),u=tanf(f->angleUp),o=-tanf(f->angleDown); v->eye[i].tx=vr_tx[i]=a>c?a:c; v->eye[i].tz=vr_tz[i]=u>o?u:o; vr_vec(&vr_view[i].pose.position,v->eye[i].pos); vr_quat(&vr_view[i].pose.orientation,v->eye[i].q); }
    for(i=0;i<3;i++) v->head[i]=(v->eye[0].pos[i]+v->eye[1].pos[i])/2; memcpy(v->headq,v->eye[0].q,16);
    /* the panel stays where it is until the head has turned away from it */
    { const float *q=v->headq; y=atan2f(-2*(q[1]*q[2]-q[0]*q[3]),1-2*(q[1]*q[1]+q[3]*q[3])); } d=vr_wrap(y-vr_panel); dt=vr_last?(vr_time-vr_last)*1e-9f:0; vr_last=vr_time; if(dt<0||dt>0.1f) dt=0.1f;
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
static int vr_send(Surf *s,GLuint from,int opaque)
{
    static GLuint f; u32 i; XrSwapchainImageAcquireInfo a={XR_TYPE_SWAPCHAIN_IMAGE_ACQUIRE_INFO}; XrSwapchainImageWaitInfo w={XR_TYPE_SWAPCHAIN_IMAGE_WAIT_INFO}; XrSwapchainImageReleaseInfo r={XR_TYPE_SWAPCHAIN_IMAGE_RELEASE_INFO}; int ok;
    if(!vr_ok(xrAcquireSwapchainImage_(s->h,&a,&i),"acquire")) return 0; w.timeout=XR_INFINITE_DURATION; ok=vr_ok(xrWaitSwapchainImage_(s->h,&w),"wait");
    if(ok){ if(!f) glGenFramebuffers(1,&f); glBindFramebuffer(GL_FRAMEBUFFER,f); glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,s->img[i].image,0); vr_copy(from,s->w,s->h_,1,1,1/(S.gamma>0.05f?S.gamma:1),opaque,0); glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,0,0); }
    xrReleaseSwapchainImage_(s->h,&r); return ok;
}
static void vr_end(int stereo)
{
    XrCompositionLayerProjectionView pv[2]; XrCompositionLayerProjection p={XR_TYPE_COMPOSITION_LAYER_PROJECTION}; XrCompositionLayerQuad q={XR_TYPE_COMPOSITION_LAYER_QUAD}; const XrCompositionLayerBaseHeader *l[2]; XrFrameEndInfo e={XR_TYPE_FRAME_END_INFO}; int i,ok=1; float t;
    if(!vr_frame_open) return; flush(); vr_frame_open=0; vr_target=-1; memset(pv,0,sizeof pv);
    if(stereo){
        for(i=0;i<2;i++){ ok&=vr_send(vr_surf+i,vr_surf[i].tex,1); pv[i].type=XR_TYPE_COMPOSITION_LAYER_PROJECTION_VIEW; pv[i].pose=vr_view[i].pose; pv[i].fov.angleRight=atanf(vr_tx[i]); pv[i].fov.angleLeft=-pv[i].fov.angleRight; pv[i].fov.angleUp=atanf(vr_tz[i]); pv[i].fov.angleDown=-pv[i].fov.angleUp;
            pv[i].subImage.swapchain=vr_surf[i].h; pv[i].subImage.imageRect.extent.width=vr_surf[i].w; pv[i].subImage.imageRect.extent.height=vr_surf[i].h_; }
        p.space=vr_space; p.viewCount=2; p.views=pv; if(ok) l[e.layerCount++]=(void*)&p;
        /* the window shows the middle of the left eye and the panel; it is also the picture of saved games */
        target(); t=vr_tx[0]*H/W; if(t>vr_tz[0]) vr_copy_part(vr_tz[0]*W/H/vr_tx[0],1); else vr_copy_part(1,t/vr_tz[0]);
        vr_copy(vr_surf[2].tex,W*scale,H*scale,1,-1,1,0,1);
    }
    if(vr_send(vr_surf+2,stereo?vr_surf[2].tex:colortex[back],!stereo)){
        q.space=vr_space; q.eyeVisibility=XR_EYE_VISIBILITY_BOTH; q.subImage.swapchain=vr_surf[2].h; q.subImage.imageRect.extent.width=vr_surf[2].w; q.subImage.imageRect.extent.height=vr_surf[2].h_; if(stereo) q.layerFlags=XR_COMPOSITION_LAYER_BLEND_TEXTURE_SOURCE_ALPHA_BIT;
        q.pose.orientation.w=cosf(vr_panel/2); q.pose.orientation.y=sinf(vr_panel/2); q.pose.position.x=-sinf(vr_panel)*PANEL_DIST; q.pose.position.z=-cosf(vr_panel)*PANEL_DIST; q.size.width=2*PANEL_DIST*PANEL_TAN; q.size.height=q.size.width*H/W; l[e.layerCount++]=(void*)&q; }
    e.displayTime=vr_time; e.environmentBlendMode=XR_ENVIRONMENT_BLEND_MODE_OPAQUE; e.layers=l; vr_ok(xrEndFrame_(vr_ses,&e),"xrEndFrame"); target();
}
int API u9vr(int what,void *arg)
{
    switch(what){ case VR_START: if(!vr_on) vr_on=1;
#ifdef _WIN32
        AddVectoredExceptionHandler(1,vr_fault);
#endif
        return 1; case VR_BEGIN: return vr_begin(arg); case VR_TARGET: vr_settarget((int)arg); return 1; case VR_END: vr_end((int)arg); return 1; } return 0;
}
