/* vrhost.c: u9vrhost.exe, 64 bits: holds the headset for the game. Started by the game (vr.c), ends with it. The runtime of Meta for 32-bit programs crashes when a session is created (1.210, 2027-01-01), so the game cannot do it itself.
   The pictures come as shared textures of Direct3D 11, or as pixels in shared memory. Messages: u9vrhost.log. */
#define COBJMACROS
#define INITGUID
#define XR_USE_PLATFORM_WIN32
#define XR_USE_GRAPHICS_API_D3D11
#include <windows.h>
#include <unknwn.h>
#include <d3d11.h>
#include <dxgi1_2.h>
#include <stdarg.h>
#include <stdint.h>
#define XR_EXT "XR_KHR_D3D11_enable"
#define XR_REQ PFN_xrGetD3D11GraphicsRequirementsKHR
#define XR_IMAGE XrSwapchainImageD3D11KHR
#define XR_IMAGE_TYPE XR_TYPE_SWAPCHAIN_IMAGE_D3D11_KHR
#include "xr.c"
static void vr_say(const char *f,...){ static FILE *o; va_list v; if(!o) o=fopen("u9vrhost.log","w"); if(!o) return; va_start(v,f); vfprintf(o,f,v); va_end(v); fputc('\n',o); fflush(o); }
static Ipc *ipc; static ID3D11Device *dev; static ID3D11DeviceContext *ctx; static ID3D11Texture2D *from[3]; static ID3D11Query *query; static const unsigned char *pixels;
static int hr(HRESULT r,const char *what){ static int n; if(SUCCEEDED(r)) return 1; if(n++<40) vr_say("%s: %08lx",what,(unsigned long)r); return 0; }
static void xr_picture(int i,XR_IMAGE *to)
{
    D3D11_BOX b={0,0,0,ipc->w[i],ipc->h[i],1}; if(ipc->shared) ID3D11DeviceContext_CopySubresourceRegion(ctx,(ID3D11Resource*)to->texture,0,0,0,0,(ID3D11Resource*)from[i],0,&b); else ID3D11DeviceContext_UpdateSubresource(ctx,(ID3D11Resource*)to->texture,0,&b,pixels+ipc->at[i],ipc->w[i]*4,0);
}
static int device(void)
{
    XrGraphicsRequirementsD3D11KHR q={XR_TYPE_GRAPHICS_REQUIREMENTS_D3D11_KHR}; XrGraphicsBindingD3D11KHR b={XR_TYPE_GRAPHICS_BINDING_D3D11_KHR}; IDXGIFactory1 *f; IDXGIAdapter1 *a=0,*t; DXGI_ADAPTER_DESC1 d; UINT i; D3D_FEATURE_LEVEL l[]={D3D_FEATURE_LEVEL_11_1,D3D_FEATURE_LEVEL_11_0},got; D3D11_QUERY_DESC qd={D3D11_QUERY_EVENT,0};
    if(!xr_ok(xr_req(xr_inst,xr_sys,&q),"Direct3D")) return 0; if(!hr(CreateDXGIFactory1(&IID_IDXGIFactory1,(void**)&f),"DXGI")) return 0;
    for(i=0;!a&&IDXGIFactory1_EnumAdapters1(f,i,&t)>=0;i++){ IDXGIAdapter1_GetDesc1(t,&d); if(!memcmp(&d.AdapterLuid,&q.adapterLuid,sizeof(LUID))) a=t; else IDXGIAdapter1_Release(t); } if(a) vr_say("card: %ls",d.Description); else vr_say("the card of the headset was not found; the first one is taken");
    if(!hr(D3D11CreateDevice((IDXGIAdapter*)a,a?D3D_DRIVER_TYPE_UNKNOWN:D3D_DRIVER_TYPE_HARDWARE,0,D3D11_CREATE_DEVICE_BGRA_SUPPORT,l,2,D3D11_SDK_VERSION,&dev,&got,&ctx),"device")&&!hr(D3D11CreateDevice((IDXGIAdapter*)a,a?D3D_DRIVER_TYPE_UNKNOWN:D3D_DRIVER_TYPE_HARDWARE,0,0,l+1,1,D3D11_SDK_VERSION,&dev,&got,&ctx),"device")) return 0;
    memcpy(ipc->luid,&q.adapterLuid,8); ID3D11Device_CreateQuery(dev,&qd,&query); b.device=dev; return xr_session(&b);
}
static int attach(const char *name)
{
    int i; char n[200]; for(i=0;i<3;i++){ if(ipc->shared){ if(from[i]) ID3D11Texture2D_Release(from[i]); from[i]=0; if(!hr(ID3D11Device_OpenSharedResource(dev,(HANDLE)(uintptr_t)ipc->handle[i],&IID_ID3D11Texture2D,(void**)&from[i]),"shared picture")) return 0; } }
    if(!ipc->shared&&!pixels){ HANDLE h; snprintf(n,sizeof n,"%sp",name); h=OpenFileMappingA(FILE_MAP_READ,0,n); if(!h||!(pixels=MapViewOfFile(h,FILE_MAP_READ,0,0,0))){ vr_say("no memory with pixels"); return 0; } }
    for(i=0;i<3;i++) if(!xr_chain[i].h&&!xr_make(xr_chain+i,ipc->w[i],ipc->h[i],DXGI_FORMAT_R8G8B8A8_UNORM_SRGB,DXGI_FORMAT_R8G8B8A8_UNORM)) return 0; vr_say("pictures: %d x %d, panel %d x %d, %s",ipc->w[0],ipc->h[0],ipc->w[2],ipc->h[2],ipc->shared?"shared textures":"through memory"); return 1;
}
int main(int c,char **v)
{
    char n[200]; HANDLE m,cmd,done,game=0,w[2]; DWORD r; int ok; ULONGLONG t0=0; unsigned frames=0; if(c<3){ puts("This program is started by u9_vr.exe."); return 1; }
    if(!(m=OpenFileMappingA(FILE_MAP_ALL_ACCESS,0,v[1]))||!(ipc=MapViewOfFile(m,FILE_MAP_ALL_ACCESS,0,0,0))||ipc->magic!=IPC_MAGIC||ipc->size!=sizeof(Ipc)){ vr_say("the game was not found"); return 1; }
    snprintf(n,sizeof n,"%sc",v[1]); cmd=OpenEventA(EVENT_ALL_ACCESS,0,n); snprintf(n,sizeof n,"%sd",v[1]); done=OpenEventA(EVENT_ALL_ACCESS,0,n); game=OpenProcess(SYNCHRONIZE,0,atoi(v[2])); if(!cmd||!done||!game){ vr_say("no events"); ipc->state=HOST_FAILED; return 1; } w[0]=cmd; w[1]=game;
    if(!xr_instance("xrGetD3D11GraphicsRequirementsKHR")){ ipc->state=HOST_FAILED; return 1; }
    while(!xr_system()){ ipc->state=HOST_WAITS; if(WaitForSingleObject(game,3000)==WAIT_OBJECT_0) goto end; }
    { int i; for(i=0;i<2;i++){ ipc->want_w[i]=xr_conf[i].recommendedImageRectWidth; ipc->want_h[i]=xr_conf[i].recommendedImageRectHeight; } }
    if(!device()){ xr_close(); ipc->state=HOST_FAILED; return 1; } vr_say("ready"); ipc->state=HOST_READY;
    for(;;){
        r=WaitForMultipleObjects(2,w,0,xr_lost?0:100); if(r==WAIT_OBJECT_0+1) break; xr_events(); if(r==WAIT_TIMEOUT){ if(xr_lost){ vr_say("the headset is gone"); ipc->state=HOST_FAILED; break; } continue; }
        ok=1; switch(ipc->cmd){ case CMD_ATTACH: ok=attach(v[1]); break; case CMD_BEGIN: ok=xr_lost?-1:xr_chain[2].h?xr_begin(ipc->eye,&ipc->time):0; break;
            case CMD_END: xr_end(&ipc->end); if(query&&ipc->shared){ BOOL b=0; int k=0; ID3D11DeviceContext_End(ctx,(ID3D11Asynchronous*)query); ID3D11DeviceContext_Flush(ctx); while(ID3D11DeviceContext_GetData(ctx,(ID3D11Asynchronous*)query,&b,sizeof b,0)==S_FALSE&&k++<20000) SwitchToThread(); }        /* the game may write again */
                if(!frames++) t0=GetTickCount64(); if(frames==200||frames%5000==0){ vr_say("%u pictures, %.1f a second",frames,frames*1000./(GetTickCount64()-t0+1)); } break; case CMD_QUIT: ipc->result=1; SetEvent(done); goto end; }
        ipc->result=ok; SetEvent(done);
    }
end: if(xr_running&&xr_open_) xr_finish(0,0); xr_close(); vr_say("end after %u pictures",frames); return 0;
}
