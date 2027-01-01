/* fakexr.c: a headset that does not exist, for tests of ../vr/vr.c: the functions of an OpenXR runtime that it uses. Only with FAKEXR="YAW PITCH ROLL X Y Z" (degrees to the left, up, clockwise; metres to the right, up, back).
   FAKEXR_SHOT=N,N..: at these pictures what the two eyes would see goes into FAKEXR_OUT (default .) as eyeN_0.ppm and eyeN_1.ppm, composed as a headset does it: each layer by its own pose and field of view. Several poses with ; between: the next one after each such picture.
   FAKEXR_FROM=N: the headset is put on only after N pictures of the game. FAKEXR_SIZE=W: width of an eye (800).
   Also for Windows with Direct3D 11, as a library that u9vrhost.exe loads (vr/test/wine.sh).
   Eyes as in a Quest 3: 54 degrees outward, 40 inward, 44 up, 55 down; 64 mm apart. Wrong calls end the program. */
#ifdef __linux__
#define XR_USE_PLATFORM_XLIB
typedef struct _XDisplay Display; typedef void *GLXFBConfig; typedef unsigned long GLXDrawable; typedef void *GLXContext;
#endif
#ifdef _WIN32
#define COBJMACROS
#define XR_USE_PLATFORM_WIN32
#define XR_USE_GRAPHICS_API_D3D11
#include <windows.h>
#include <unknwn.h>
#include <d3d11.h>
typedef ID3D11Texture2D *TEX;
#else
#define XR_USE_GRAPHICS_API_OPENGL
#include <GL/gl.h>
typedef GLuint TEX;
#endif
#include <openxr/openxr.h>
#include <openxr/openxr_platform.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
typedef struct { int type; uint32_t version; size_t size; uint32_t min,max; XrVersion a,b; } LI; typedef struct { int type; uint32_t version; size_t size; uint32_t iface; XrVersion api; PFN_xrGetInstanceProcAddr get; } RR;
typedef struct { int w,h,at,acquired,waited; TEX tex[3]; } Chain;
typedef struct { float w,x,y,z; } Q; typedef struct { float x,y,z; } V;
static int state,begun,waited; static uint32_t pics; static XrTime now=1000000000; static float P[6]; static const float A[2][4]={{-54,40,44,-55},{-40,54,44,-55}};
static const char *pose; static void next(void){ if(pose&&sscanf(pose,"%f %f %f %f %f %f",P,P+1,P+2,P+3,P+4,P+5)==6&&(pose=strchr(pose,';'))) pose++; }
static int num(const char *n,int d){ const char *t=getenv(n); return t?atoi(t):d; }
static void need(int ok,const char *what){ if(!ok){ fprintf(stderr,"fakexr: wrong call: %s\n",what); exit(7); } }
static Q qm(Q a,Q b){ Q o={a.w*b.w-a.x*b.x-a.y*b.y-a.z*b.z,a.w*b.x+a.x*b.w+a.y*b.z-a.z*b.y,a.w*b.y-a.x*b.z+a.y*b.w+a.z*b.x,a.w*b.z+a.x*b.y-a.y*b.x+a.z*b.w}; return o; }
static V turn(Q q,V v){ Q p={0,v.x,v.y,v.z},c={q.w,-q.x,-q.y,-q.z}; p=qm(qm(q,p),c); { V o={p.x,p.y,p.z}; return o; } }
static V back(Q q,V v){ Q c={q.w,-q.x,-q.y,-q.z}; return turn(c,v); }
static Q about(float d,float x,float y,float z){ float a=d*0.00872665f,s=sinf(a); Q q={cosf(a),x*s,y*s,z*s}; return q; }
static void eye(int i,XrPosef *o){ Q q=qm(qm(about(P[0],0,1,0),about(P[1],1,0,0)),about(-P[2],0,0,1)); V v={i?0.032f:-0.032f,0,0}; v=turn(q,v); o->orientation.w=q.w; o->orientation.x=q.x; o->orientation.y=q.y; o->orientation.z=q.z; o->position.x=P[3]+v.x; o->position.y=P[4]+v.y; o->position.z=P[5]+v.z; }
#define F(t,n,...) static XrResult XRAPI_CALL f##n(__VA_ARGS__)
F(0,CreateInstance,const XrInstanceCreateInfo *c,XrInstance *o){ pose=getenv("FAKEXR"); next(); need(c->type==XR_TYPE_INSTANCE_CREATE_INFO&&c->enabledExtensionCount==1,"instance"); *o=(XrInstance)1; return 0; }
F(0,DestroyInstance,XrInstance i){ return 0; }
F(0,GetInstanceProperties,XrInstance i,XrInstanceProperties *p){ strcpy(p->runtimeName,"simulated"); p->runtimeVersion=0; return 0; }
F(0,ResultToString,XrInstance i,XrResult r,char *b){ sprintf(b,"result %d",r); return 0; }
F(0,GetSystem,XrInstance i,const XrSystemGetInfo *g,XrSystemId *s){ *s=1; return 0; }
F(0,GetSystemProperties,XrInstance i,XrSystemId s,XrSystemProperties *p){ strcpy(p->systemName,"simulated headset"); return 0; }
#ifdef _WIN32
static ID3D11Device *dev; static ID3D11DeviceContext *ctx;
F(0,Reqs,XrInstance i,XrSystemId s,XrGraphicsRequirementsD3D11KHR *r){ return 0; }
#else
F(0,Reqs,XrInstance i,XrSystemId s,XrGraphicsRequirementsOpenGLKHR *r){ return 0; }
#endif
F(0,Views,XrInstance i,XrSystemId s,XrViewConfigurationType t,uint32_t n,uint32_t *o,XrViewConfigurationView *v){ int k; *o=2; for(k=0;k<2;k++){ v[k].recommendedImageRectWidth=num("FAKEXR_SIZE",800); v[k].recommendedImageRectHeight=num("FAKEXR_SIZE",800)*21/20; v[k].maxImageRectWidth=v[k].maxImageRectHeight=4096; } return 0; }
F(0,Blend,XrInstance i,XrSystemId s,XrViewConfigurationType t,uint32_t n,uint32_t *o,XrEnvironmentBlendMode *m){ *o=1; if(n) *m=1; return 0; }
F(0,CreateSession,XrInstance i,const XrSessionCreateInfo *c,XrSession *s){ need(c->next!=0,"no graphics");
#ifdef _WIN32
    dev=((XrGraphicsBindingD3D11KHR*)c->next)->device; ID3D11Device_GetImmediateContext(dev,&ctx);
#endif
    *s=(XrSession)1; state=1; return 0; }
F(0,DestroySession,XrSession s){ state=0; return 0; }
F(0,CreateSpace,XrSession s,const XrReferenceSpaceCreateInfo *c,XrSpace *o){ need(c->referenceSpaceType==XR_REFERENCE_SPACE_TYPE_LOCAL,"space"); *o=(XrSpace)1; return 0; }
#ifdef _WIN32
F(0,Formats,XrSession s,uint32_t n,uint32_t *o,int64_t *f){ *o=2; if(n){ f[0]=DXGI_FORMAT_R8G8B8A8_UNORM_SRGB; f[1]=DXGI_FORMAT_R8G8B8A8_UNORM; } return 0; }
F(0,CreateChain,XrSession s,const XrSwapchainCreateInfo *c,XrSwapchain *o){ Chain *k=calloc(1,sizeof *k); int i; D3D11_TEXTURE2D_DESC d; memset(&d,0,sizeof d); d.Width=k->w=c->width; d.Height=k->h=c->height; d.MipLevels=d.ArraySize=d.SampleDesc.Count=1; d.Format=c->format; d.BindFlags=D3D11_BIND_RENDER_TARGET|D3D11_BIND_SHADER_RESOURCE; for(i=0;i<3;i++) need(ID3D11Device_CreateTexture2D(dev,&d,0,k->tex+i)>=0,"texture"); *o=(XrSwapchain)(uintptr_t)k; return 0; }
#else
F(0,Formats,XrSession s,uint32_t n,uint32_t *o,int64_t *f){ *o=2; if(n){ f[0]=0x8C43; f[1]=0x8058; } return 0; }
F(0,CreateChain,XrSession s,const XrSwapchainCreateInfo *c,XrSwapchain *o){ Chain *k=calloc(1,sizeof *k); int i; k->w=c->width; k->h=c->height; glGenTextures(3,k->tex); for(i=0;i<3;i++){ glBindTexture(GL_TEXTURE_2D,k->tex[i]); glTexImage2D(GL_TEXTURE_2D,0,(int)c->format,k->w,k->h,0,GL_RGBA,GL_UNSIGNED_BYTE,0); } *o=(XrSwapchain)(uintptr_t)k; return 0; }
#endif
F(0,DestroyChain,XrSwapchain s){ return 0; }
#ifdef _WIN32
#define IMG XrSwapchainImageD3D11KHR
#define IMAGE XR_TYPE_SWAPCHAIN_IMAGE_D3D11_KHR
#define FIELD texture
#define UP(v) (1-(v))                                                      /* Direct3D: the first line at the top */
#else
#define IMG XrSwapchainImageOpenGLKHR
#define IMAGE XR_TYPE_SWAPCHAIN_IMAGE_OPENGL_KHR
#define FIELD image
#define UP(v) (v)
#endif
F(0,Images,XrSwapchain s,uint32_t n,uint32_t *o,XrSwapchainImageBaseHeader *b){ Chain *k=(Chain*)(uintptr_t)s; int i; *o=3; if(n>=3) for(i=0;i<3;i++) need(b->type==IMAGE,"image"),((IMG*)b)[i].FIELD=k->tex[i]; return 0; }
F(0,Acquire,XrSwapchain s,const XrSwapchainImageAcquireInfo *a,uint32_t *i){ Chain *k=(Chain*)(uintptr_t)s; need(!k->acquired,"acquire twice"); k->acquired=1; *i=k->at=(k->at+1)%3; return 0; }
F(0,WaitImage,XrSwapchain s,const XrSwapchainImageWaitInfo *a){ Chain *k=(Chain*)(uintptr_t)s; need(k->acquired,"wait before acquire"); k->waited=1; return 0; }
F(0,Release,XrSwapchain s,const XrSwapchainImageReleaseInfo *a){ Chain *k=(Chain*)(uintptr_t)s; need(k->waited,"release before wait"); k->acquired=k->waited=0; return 0; }
F(0,Begin,XrSession s,const XrSessionBeginInfo *b){ need(state==3,"begin"); return 0; }
F(0,End,XrSession s){ return 0; }
F(0,Poll,XrInstance i,XrEventDataBuffer *b){ static const int S[]={0,XR_SESSION_STATE_IDLE,XR_SESSION_STATE_READY}; XrEventDataSessionStateChanged *e=(void*)b; static int polls; if(state<1||state>5||polls++<num("FAKEXR_FROM",0)) return XR_EVENT_UNAVAILABLE; e->type=XR_TYPE_EVENT_DATA_SESSION_STATE_CHANGED; e->state=state<3?S[state]:state; state++; return 0; }
F(0,Wait,XrSession s,const XrFrameWaitInfo *w,XrFrameState *f){ need(!waited,"wait twice"); waited=1; now+=13888889; f->predictedDisplayTime=now; f->shouldRender=1; return 0; }
F(0,BeginF,XrSession s,const XrFrameBeginInfo *b){ need(waited&&!begun,"begin frame"); begun=1; return 0; }
F(0,Locate,XrSession s,const XrViewLocateInfo *l,XrViewState *v,uint32_t n,uint32_t *o,XrView *w){ int i; *o=2; v->viewStateFlags=15; for(i=0;i<2;i++){ need(w[i].type==XR_TYPE_VIEW,"view"); eye(i,&w[i].pose); w[i].fov.angleLeft=A[i][0]*0.0174533f; w[i].fov.angleRight=A[i][1]*0.0174533f; w[i].fov.angleUp=A[i][2]*0.0174533f; w[i].fov.angleDown=A[i][3]*0.0174533f; } return 0; }
typedef struct { unsigned char *p; int w,h; } Img;
#ifdef _WIN32
static Img get(XrSwapchain s){ Chain *k=(Chain*)(uintptr_t)s; Img i; D3D11_TEXTURE2D_DESC d; ID3D11Texture2D *t; D3D11_MAPPED_SUBRESOURCE m; int y; i.w=k->w; i.h=k->h; i.p=malloc(i.w*i.h*4); ID3D11Texture2D_GetDesc(k->tex[k->at],&d); d.Usage=D3D11_USAGE_STAGING; d.BindFlags=0; d.CPUAccessFlags=D3D11_CPU_ACCESS_READ;
    need(ID3D11Device_CreateTexture2D(dev,&d,0,&t)>=0,"staging"); ID3D11DeviceContext_CopyResource(ctx,(ID3D11Resource*)t,(ID3D11Resource*)k->tex[k->at]); need(ID3D11DeviceContext_Map(ctx,(ID3D11Resource*)t,0,D3D11_MAP_READ,0,&m)>=0,"map"); for(y=0;y<i.h;y++) memcpy(i.p+y*i.w*4,(char*)m.pData+y*m.RowPitch,i.w*4); ID3D11DeviceContext_Unmap(ctx,(ID3D11Resource*)t,0); ID3D11Texture2D_Release(t); return i; }
#else
static Img get(XrSwapchain s){ Chain *k=(Chain*)(uintptr_t)s; Img i; i.w=k->w; i.h=k->h; i.p=malloc(i.w*i.h*4); glBindTexture(GL_TEXTURE_2D,k->tex[k->at]); glPixelStorei(GL_PACK_ALIGNMENT,4); glGetTexImage(GL_TEXTURE_2D,0,GL_RGBA,GL_UNSIGNED_BYTE,i.p); return i; }
#endif
static void over(unsigned char *d,Img *i,float u,float v,int blend){ int x=u*i->w,y,k; v=UP(v); y=v*i->h; unsigned char *s; if(u<0||v<0||x>=i->w||y>=i->h) return; s=i->p+(y*i->w+x)*4; for(k=0;k<3;k++){ int a=blend?d[k]*(255-s[3])/255+s[k]:s[k]; d[k]=a>255?255:a; } }
static void shot(const XrFrameEndInfo *e)
{
    enum { N=640 }; static unsigned char px[2][N][N][3]; int i,x,y; uint32_t k; char b[1000]; FILE *f; memset(px,0,sizeof px);
    for(k=0;k<e->layerCount;k++){ const XrCompositionLayerBaseHeader *l=e->layers[k]; for(i=0;i<2;i++){ XrPosef me; Img im; Q q; const XrCompositionLayerQuad *u=(void*)l; const XrCompositionLayerProjectionView *v=l->type==XR_TYPE_COMPOSITION_LAYER_PROJECTION?((const XrCompositionLayerProjection*)l)->views+i:0;
        eye(i,&me); q.w=me.orientation.w; q.x=me.orientation.x; q.y=me.orientation.y; q.z=me.orientation.z; im=get(v?v->subImage.swapchain:u->subImage.swapchain); need((v?v->subImage.imageRect.extent.width:u->subImage.imageRect.extent.width)==im.w,"part of the picture");
        for(y=0;y<N;y++) for(x=0;x<N;x++){ float l_=tanf(A[i][0]*0.0174533f),r=tanf(A[i][1]*0.0174533f),t=tanf(A[i][2]*0.0174533f),o=tanf(A[i][3]*0.0174533f); V d={l_+(r-l_)*(x+.5f)/N,t+(o-t)*(y+.5f)/N,-1},w=turn(q,d); const XrPosef *p=v?&v->pose:&u->pose; Q c={p->orientation.w,p->orientation.x,p->orientation.y,p->orientation.z};
            if(v){ V a=back(c,w); float L=tanf(v->fov.angleLeft),R=tanf(v->fov.angleRight),T=tanf(v->fov.angleUp),B=tanf(v->fov.angleDown); if(a.z<0) over(px[i][y][x],&im,(a.x/-a.z-L)/(R-L),(a.y/-a.z-B)/(T-B),0); }
            else { V g={me.position.x-p->position.x,me.position.y-p->position.y,me.position.z-p->position.z},a=back(c,w),s=back(c,g); float z=-s.z/a.z; if(z>0) over(px[i][y][x],&im,(s.x+a.x*z)/u->size.width+.5f,(s.y+a.y*z)/u->size.height+.5f,(u->layerFlags&2)!=0); } }
        free(im.p); } }
    for(i=0;i<2;i++){ snprintf(b,sizeof b,"%s/eye%u_%d.ppm",getenv("FAKEXR_OUT")?getenv("FAKEXR_OUT"):".",pics,i); if((f=fopen(b,"wb"))){ fprintf(f,"P6 %d %d 255\n",N,N); fwrite(px[i],1,sizeof px[i],f); fclose(f); } }
}
F(0,EndF,XrSession s,const XrFrameEndInfo *e){ const char *t=getenv("FAKEXR_SHOT"); need(begun,"end without begin"); need(e->displayTime==now,"time"); begun=waited=0; pics++; while(t&&*t){ if((uint32_t)strtoul(t,(char**)&t,10)==pics){ fprintf(stderr,"fakexr: picture %u, %u layers\n",pics,e->layerCount); shot(e); next(); } if(*t) t++; } return 0; }
static XrResult XRAPI_CALL get_(XrInstance i,const char *n,PFN_xrVoidFunction *f)
{
#define G(a,b) if(!strcmp(n,"xr" #a)){ *f=(PFN_xrVoidFunction)f##b; return 0; }
    G(CreateInstance,CreateInstance) G(DestroyInstance,DestroyInstance) G(GetInstanceProperties,GetInstanceProperties) G(ResultToString,ResultToString) G(GetSystem,GetSystem) G(GetSystemProperties,GetSystemProperties) G(GetOpenGLGraphicsRequirementsKHR,Reqs) G(GetD3D11GraphicsRequirementsKHR,Reqs) G(EnumerateViewConfigurationViews,Views) G(EnumerateEnvironmentBlendModes,Blend)
    G(CreateSession,CreateSession) G(DestroySession,DestroySession) G(CreateReferenceSpace,CreateSpace) G(EnumerateSwapchainFormats,Formats) G(CreateSwapchain,CreateChain) G(DestroySwapchain,DestroyChain) G(EnumerateSwapchainImages,Images) G(AcquireSwapchainImage,Acquire) G(WaitSwapchainImage,WaitImage) G(ReleaseSwapchainImage,Release)
    G(BeginSession,Begin) G(EndSession,End) G(PollEvent,Poll) G(WaitFrame,Wait) G(BeginFrame,BeginF) G(EndFrame,EndF) G(LocateViews,Locate) *f=0; return XR_ERROR_FUNCTION_UNSUPPORTED;
}
XrResult XRAPI_CALL fakexr_negotiate(const LI *l,RR *r){ need(l->type==1&&r->type==3,"negotiate"); r->iface=1; r->api=XR_MAKE_VERSION(1,0,0); r->get=get_; return 0; }
#ifdef _WIN32
__declspec(dllexport) XrResult XRAPI_CALL xrNegotiateLoaderRuntimeInterface(const LI *l,RR *r){ return fakexr_negotiate(l,r); }
#endif
