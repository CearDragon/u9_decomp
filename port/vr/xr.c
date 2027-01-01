/* xr.c: OpenXR, the same for both ways to the headset: u9vrhost.exe (Windows, Direct3D 11) and the simulated headset (Linux, OpenGL). Included there.
   No loader library: the runtime of the headset is looked up as the loader does (registry, JSON file) and asked directly.
   Before: XR_USE_GRAPHICS_API_..., XR_IMAGE (type of a picture), XR_IMAGE_TYPE, XR_EXT, XR_REQ (function and type of the requirements) */
#define XR_NO_PROTOTYPES
#include <openxr/openxr.h>
#include <openxr/openxr_platform.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "ipc.h"
static void vr_say(const char *f,...);
typedef struct { int type; uint32_t version; size_t size; uint32_t min,max; XrVersion minapi,maxapi; } LoaderInfo;              /* openxr_loader_negotiation.h */
typedef struct { int type; uint32_t version; size_t size; uint32_t iface; XrVersion api; PFN_xrGetInstanceProcAddr get; } RuntimeRequest;
typedef XrResult (XRAPI_PTR *Negotiate)(const LoaderInfo*,RuntimeRequest*);
#define FUNCS(X) X(DestroyInstance) X(GetInstanceProperties) X(PollEvent) X(ResultToString) X(GetSystem) X(GetSystemProperties) X(EnumerateViewConfigurationViews) X(CreateSession) X(DestroySession) \
 X(CreateReferenceSpace) X(EnumerateSwapchainFormats) X(CreateSwapchain) X(DestroySwapchain) X(EnumerateSwapchainImages) X(AcquireSwapchainImage) X(WaitSwapchainImage) X(ReleaseSwapchainImage) X(BeginSession) X(EndSession) X(WaitFrame) X(BeginFrame) X(EndFrame) X(LocateViews)
#define X(n) static PFN_xr##n xr##n##_;
FUNCS(X)
#undef X
typedef struct { XrSwapchain h; int w,h_; XR_IMAGE img[8]; } Chain_;
static XrInstance xr_inst; static XrSystemId xr_sys; static XrSession xr_ses; static XrSpace xr_space; static Chain_ xr_chain[3]; static int xr_running,xr_lost,xr_open_; static XrTime xr_time; static XrView xr_view[2]; static XrViewConfigurationView xr_conf[2]; static XR_REQ xr_req; static PFN_xrGetInstanceProcAddr xr_get;
static const char *xr_name(XrResult r){ static char b[XR_MAX_RESULT_STRING_SIZE]; if(!xr_inst||!xrResultToString_||xrResultToString_(xr_inst,r,b)<0) sprintf(b,"result %d",r); return b; }
static int xr_ok(XrResult r,const char *what){ static int n; if(r>=0) return 1; if(n++<40) vr_say("%s: %s",what,xr_name(r)); return 0; }
#ifdef _WIN32
/* the library of the runtime that a JSON file names; relative to the file */
static int xr_library(const char *json,char *out,int n)
{
    static char t[8192]; FILE *f=fopen(json,"rb"); int k,i=0; char *p,*q; if(!f) return 0; k=fread(t,1,sizeof t-1,f); t[k]=0; fclose(f);
    if(!(p=strstr(t,"\"library_path\""))||!(p=strchr(p+14,':'))||!(p=strchr(p,'"'))) return 0; p++;
    if(!(p[0]&&p[1]==':')&&p[0]!='\\'&&p[0]!='/'){ snprintf(out,n,"%s",json); q=strrchr(out,'\\'); if(!q) q=strrchr(out,'/'); i=q?q+1-out:0; }
    for(;*p&&*p!='"'&&i<n-1;p++){ if(*p=='\\'&&p[1]) p++; out[i++]=*p=='/'?'\\':*p; } out[i]=0; return 1;
}
static Negotiate xr_runtime(void)
{
    static HMODULE h; char b[1024]="",lib[1024]; const char *e=getenv("XR_RUNTIME_JSON"); HKEY k; DWORD n=sizeof b-1;
    if(!h){ if(e) snprintf(b,sizeof b,"%s",e); else if(!RegOpenKeyExA(HKEY_LOCAL_MACHINE,"SOFTWARE\\Khronos\\OpenXR\\1",0,KEY_READ,&k)){ RegQueryValueExA(k,"ActiveRuntime",0,0,(BYTE*)b,&n); RegCloseKey(k); }
        if(!*b){ vr_say("no OpenXR runtime is active"); return 0; } if(!xr_library(b,lib,sizeof lib)){ vr_say("%s cannot be read",b); return 0; }
        h=LoadLibraryExA(lib,0,LOAD_WITH_ALTERED_SEARCH_PATH); vr_say("runtime %s: %s: %s",b,lib,h?"loaded":"cannot be loaded"); if(!h){ vr_say("  error %lu",GetLastError()); return 0; } }
    return (Negotiate)GetProcAddress(h,"xrNegotiateLoaderRuntimeInterface");
}
#else
XrResult XRAPI_CALL fakexr_negotiate(const LoaderInfo*,RuntimeRequest*);
static Negotiate xr_runtime(void){ return getenv("FAKEXR")?(Negotiate)fakexr_negotiate:0; }
#endif
static int xr_instance(const char *reqname)
{
    LoaderInfo l={1,1,sizeof l,1,1,XR_MAKE_VERSION(1,0,0),XR_MAKE_VERSION(1,0x3ff,0xfff)}; RuntimeRequest r={3,1,sizeof r}; Negotiate f=xr_runtime(); const char *ext[]={XR_EXT}; PFN_xrCreateInstance create; XrResult e;
    XrInstanceCreateInfo ci={XR_TYPE_INSTANCE_CREATE_INFO}; XrInstanceProperties ip={XR_TYPE_INSTANCE_PROPERTIES}; if(!f) return 0;
    if(!xr_ok(f(&l,&r),"runtime")||!(xr_get=r.get)) return 0; if(!xr_ok(xr_get(XR_NULL_HANDLE,"xrCreateInstance",(PFN_xrVoidFunction*)&create),"xrCreateInstance")) return 0;
    strcpy(ci.applicationInfo.applicationName,"Ultima IX"); ci.applicationInfo.applicationVersion=1; ci.applicationInfo.apiVersion=XR_MAKE_VERSION(1,0,0); ci.enabledExtensionCount=1; ci.enabledExtensionNames=ext;
    if((e=create(&ci,&xr_inst))<0){ xr_inst=0; vr_say("no connection to the runtime: result %d",e); return 0; }
#define X(n) if(!xr_ok(xr_get(xr_inst,"xr" #n,(PFN_xrVoidFunction*)&xr##n##_),"xr" #n)) return 0;
    FUNCS(X)
#undef X
    if(!xr_ok(xr_get(xr_inst,reqname,(PFN_xrVoidFunction*)&xr_req),reqname)) return 0;
    xrGetInstanceProperties_(xr_inst,&ip); vr_say("runtime: %s %d.%d.%d",ip.runtimeName,(int)XR_VERSION_MAJOR(ip.runtimeVersion),(int)XR_VERSION_MINOR(ip.runtimeVersion),(int)XR_VERSION_PATCH(ip.runtimeVersion)); return 1;
}
/* 1: there is a headset */
static int xr_system(void)
{
    XrSystemGetInfo g={XR_TYPE_SYSTEM_GET_INFO}; XrSystemProperties p={XR_TYPE_SYSTEM_PROPERTIES}; XrResult e; static XrResult said; uint32_t n=0; g.formFactor=XR_FORM_FACTOR_HEAD_MOUNTED_DISPLAY;
    e=xrGetSystem_(xr_inst,&g,&xr_sys); if(e<0){ if(e!=said) vr_say("no headset yet: %s",xr_name(e)); said=e; return 0; } said=0; xrGetSystemProperties_(xr_inst,xr_sys,&p); vr_say("headset: %s",p.systemName);
    xr_conf[0].type=xr_conf[1].type=XR_TYPE_VIEW_CONFIGURATION_VIEW; if(!xr_ok(xrEnumerateViewConfigurationViews_(xr_inst,xr_sys,XR_VIEW_CONFIGURATION_TYPE_PRIMARY_STEREO,2,&n,xr_conf),"views")) return 0;
    vr_say("eyes %u x %u",xr_conf[0].recommendedImageRectWidth,xr_conf[0].recommendedImageRectHeight); return 1;
}
static int xr_session(const void *binding)
{
    XrSessionCreateInfo s={XR_TYPE_SESSION_CREATE_INFO}; XrReferenceSpaceCreateInfo r={XR_TYPE_REFERENCE_SPACE_CREATE_INFO}; s.next=binding; s.systemId=xr_sys; if(!xr_ok(xrCreateSession_(xr_inst,&s,&xr_ses),"xrCreateSession")){ xr_ses=0; return 0; }
    r.referenceSpaceType=XR_REFERENCE_SPACE_TYPE_LOCAL; r.poseInReferenceSpace.orientation.w=1; return xr_ok(xrCreateReferenceSpace_(xr_ses,&r,&xr_space),"space");
}
/* a < b: formats that will do, the better one first */
static int xr_make(Chain_ *s,int w,int h,int64_t a,int64_t b)
{
    XrSwapchainCreateInfo c={XR_TYPE_SWAPCHAIN_CREATE_INFO}; uint32_t n=0,i; int64_t f[64],want=0; if(!xr_ok(xrEnumerateSwapchainFormats_(xr_ses,64,&n,f),"formats")) return 0; for(i=0;i<n;i++) if(f[i]==b) want=b; for(i=0;i<n;i++) if(f[i]==a) want=a; if(!want){ vr_say("no usable picture format"); return 0; }
    c.usageFlags=XR_SWAPCHAIN_USAGE_COLOR_ATTACHMENT_BIT|XR_SWAPCHAIN_USAGE_SAMPLED_BIT|XR_SWAPCHAIN_USAGE_TRANSFER_DST_BIT; c.format=want; c.sampleCount=c.faceCount=c.arraySize=c.mipCount=1; c.width=w; c.height=h; s->w=w; s->h_=h;
    if(!xr_ok(xrCreateSwapchain_(xr_ses,&c,&s->h),"xrCreateSwapchain")){ s->h=0; return 0; } for(i=0;i<8;i++) s->img[i].type=XR_IMAGE_TYPE; return xr_ok(xrEnumerateSwapchainImages_(s->h,8,&n,(XrSwapchainImageBaseHeader*)s->img),"xrEnumerateSwapchainImages");
}
static void xr_close(void)
{
    int i; for(i=0;i<3;i++) if(xr_chain[i].h) xrDestroySwapchain_(xr_chain[i].h); memset(xr_chain,0,sizeof xr_chain); if(xr_ses) xrDestroySession_(xr_ses); if(xr_inst) xrDestroyInstance_(xr_inst); xr_ses=0; xr_inst=0; xr_running=xr_lost=xr_open_=0;
}
static void xr_events(void)
{
    XrEventDataBuffer e; for(;;){ memset(&e,0,sizeof e); e.type=XR_TYPE_EVENT_DATA_BUFFER; if(!xr_inst||xrPollEvent_(xr_inst,&e)!=XR_SUCCESS) return;
        if(e.type==XR_TYPE_EVENT_DATA_INSTANCE_LOSS_PENDING) xr_lost=1;
        if(e.type==XR_TYPE_EVENT_DATA_SESSION_STATE_CHANGED){ int s=((XrEventDataSessionStateChanged*)&e)->state; XrSessionBeginInfo b={XR_TYPE_SESSION_BEGIN_INFO}; vr_say("state %d",s);
            if(s==XR_SESSION_STATE_READY){ b.primaryViewConfigurationType=XR_VIEW_CONFIGURATION_TYPE_PRIMARY_STEREO; xr_running=xr_ok(xrBeginSession_(xr_ses,&b),"xrBeginSession"); }
            else if(s==XR_SESSION_STATE_STOPPING){ xr_running=0; xrEndSession_(xr_ses); } else if(s==XR_SESSION_STATE_LOSS_PENDING||s==XR_SESSION_STATE_EXITING) xr_lost=1; } }
}
static void xr_finish(const XrCompositionLayerBaseHeader **l,int n){ XrFrameEndInfo e={XR_TYPE_FRAME_END_INFO}; e.displayTime=xr_time; e.environmentBlendMode=XR_ENVIRONMENT_BLEND_MODE_OPAQUE; e.layerCount=n; e.layers=n?l:0; xr_open_=0; xr_ok(xrEndFrame_(xr_ses,&e),"xrEndFrame"); }
/* waits for the headset; 1: a picture is wanted */
static int xr_begin(RawEye *o,double *t)
{
    XrFrameWaitInfo w={XR_TYPE_FRAME_WAIT_INFO}; XrFrameState s={XR_TYPE_FRAME_STATE}; XrFrameBeginInfo b={XR_TYPE_FRAME_BEGIN_INFO}; XrViewLocateInfo l={XR_TYPE_VIEW_LOCATE_INFO}; XrViewState vs={XR_TYPE_VIEW_STATE}; uint32_t n=0; int i; if(!xr_running) return 0;
    if(xr_open_) xr_finish(0,0); if(!xr_ok(xrWaitFrame_(xr_ses,&w,&s),"xrWaitFrame")||!xr_ok(xrBeginFrame_(xr_ses,&b),"xrBeginFrame")) return 0; xr_time=s.predictedDisplayTime; *t=xr_time*1e-9; xr_open_=1;
    l.viewConfigurationType=XR_VIEW_CONFIGURATION_TYPE_PRIMARY_STEREO; l.displayTime=xr_time; l.space=xr_space; xr_view[0].type=xr_view[1].type=XR_TYPE_VIEW;
    if(!s.shouldRender||xrLocateViews_(xr_ses,&l,&vs,2,&n,xr_view)<0||!(vs.viewStateFlags&XR_VIEW_STATE_ORIENTATION_VALID_BIT)){ xr_finish(0,0); return 0; }
    for(i=0;i<2;i++){ const XrFovf *f=&xr_view[i].fov; memcpy(o[i].pos,&xr_view[i].pose.position,12); memcpy(o[i].q,&xr_view[i].pose.orientation,16); o[i].fov[0]=tanf(f->angleLeft); o[i].fov[1]=tanf(f->angleRight); o[i].fov[2]=tanf(f->angleUp); o[i].fov[3]=tanf(f->angleDown); } return 1;
}
static void xr_picture(int i,XR_IMAGE *to);                              /* the user's part: brings picture i (0, 1: eyes, 2: panel) there */
static int xr_send(int i)
{
    Chain_ *s=xr_chain+i; uint32_t k; XrSwapchainImageAcquireInfo a={XR_TYPE_SWAPCHAIN_IMAGE_ACQUIRE_INFO}; XrSwapchainImageWaitInfo w={XR_TYPE_SWAPCHAIN_IMAGE_WAIT_INFO}; XrSwapchainImageReleaseInfo r={XR_TYPE_SWAPCHAIN_IMAGE_RELEASE_INFO}; int ok;
    if(!xr_ok(xrAcquireSwapchainImage_(s->h,&a,&k),"acquire")) return 0; w.timeout=XR_INFINITE_DURATION; ok=xr_ok(xrWaitSwapchainImage_(s->h,&w),"wait"); if(ok) xr_picture(i,s->img+k); xrReleaseSwapchainImage_(s->h,&r); return ok;
}
static void xr_end(const EndInfo *d)
{
    XrCompositionLayerProjectionView pv[2]; XrCompositionLayerProjection p={XR_TYPE_COMPOSITION_LAYER_PROJECTION}; XrCompositionLayerQuad q={XR_TYPE_COMPOSITION_LAYER_QUAD}; const XrCompositionLayerBaseHeader *l[2]; int i,n=0,ok=1; if(!xr_open_) return; memset(pv,0,sizeof pv);
    if(d->stereo){ for(i=0;i<2;i++){ ok&=xr_send(i); pv[i].type=XR_TYPE_COMPOSITION_LAYER_PROJECTION_VIEW; pv[i].pose=xr_view[i].pose; pv[i].fov.angleRight=atanf(d->tx[i]); pv[i].fov.angleLeft=-pv[i].fov.angleRight; pv[i].fov.angleUp=atanf(d->tz[i]); pv[i].fov.angleDown=-pv[i].fov.angleUp;
            pv[i].subImage.swapchain=xr_chain[i].h; pv[i].subImage.imageRect.extent.width=xr_chain[i].w; pv[i].subImage.imageRect.extent.height=xr_chain[i].h_; }
        p.space=xr_space; p.viewCount=2; p.views=pv; if(ok) l[n++]=(void*)&p; }
    if(xr_send(2)){ float a=d->panel_yaw; q.space=xr_space; q.eyeVisibility=XR_EYE_VISIBILITY_BOTH; q.subImage.swapchain=xr_chain[2].h; q.subImage.imageRect.extent.width=xr_chain[2].w; q.subImage.imageRect.extent.height=xr_chain[2].h_; if(d->stereo) q.layerFlags=XR_COMPOSITION_LAYER_BLEND_TEXTURE_SOURCE_ALPHA_BIT;
        q.pose.orientation.w=cosf(a/2); q.pose.orientation.y=sinf(a/2); q.pose.position.x=-sinf(a)*d->panel_dist; q.pose.position.z=-cosf(a)*d->panel_dist; q.size.width=d->panel_w; q.size.height=d->panel_h; l[n++]=(void*)&q; }
    xr_finish(l,n);
}
