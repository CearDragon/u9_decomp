#include "render/directx7/DirectX7Rasterizer_595620.h"
#if U9_VER < 119
extern "C" int __stdcall DirectDrawCreateEx(void *, DD_595620 **, const void *, void *);
extern "C" int __stdcall DirectDrawEnumerateExA(int (__stdcall *)(void *, void *, void *, void *, void *), void *, unsigned);
#endif
// 59C4A0 DirectX7Rasterizer::CreateDirectDraw: Finds the device by name, creates DirectDraw and Direct3D for it, takes the full screen and sets the display mode; returns 1 on success.
// Until 1.18 the program was linked with ddraw.lib instead of loading DDRAW.DLL here, and the cooperative level had DDSCL_FPUPRESERVE (0x1000).
bool Cls_595620::CreateDirectDraw(char *name)
{
#if U9_VER >= 119
    void *h = LoadLibraryA(s_ddraw_595620);
    if (!h) {
        Game_ShowError(g_Ev850228, 0, 0, s_loaderr_595620);
        ReleaseInterfaces();
        return false;
    }
    CreateEx_595620 create = (CreateEx_595620)GetProcAddress(h, s_createx_595620);
    if (create) {
        Enum_595620 en = (Enum_595620)GetProcAddress(h, s_enumex_595620);
        if (en) {
            if (name && *name)
                en(DirectX7_FindDeviceByNameCallback, this, 7);
            int hr = create(m49d38, &m3fc3b4, g_iid_dd7_595620, 0);
            if (hr < 0) {
                hr = create(0, &m3fc3b4, g_iid_dd7_595620, 0);
                if (hr < 0) {
                    Game_ShowError(g_Ev850228, 0x10, 0, s_createfail_595620);
                    vd8(hr);
                    ReleaseInterfaces();
                    FreeLibrary(h);
                    return false;
                }
            }
            FreeLibrary(h);
#else
            if (name && *name)
                DirectDrawEnumerateExA(DirectX7_FindDeviceByNameCallback, this, 7);
            int hr = DirectDrawCreateEx(m49d38, &m3fc3b4, g_iid_dd7_595620, 0);
            if (hr < 0) {
                hr = DirectDrawCreateEx(0, &m3fc3b4, g_iid_dd7_595620, 0);
                if (hr < 0) {
                    Game_ShowError(g_Ev850228, 0x10, 0, s_createfail_595620);
                    vd8(hr);
                    ReleaseInterfaces();
                    return false;
                }
            }
#endif
            while (ShowCursor(0) >= 0)
                ;
            hr = m3fc3b4->SetCooperativeLevel(m3fc3ac, U9_VER >= 119 ? 0x51 : 0x1051);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_fullfail_595620);
                vd8(hr);
                ReleaseInterfaces();
                return false;
            }
            hr = m3fc3b4->QueryInterface(g_iid_d3d7_595620, &m3fc3b8);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_d3dfail_595620);
                vd8(hr);
                ReleaseInterfaces();
                return false;
            }
            v1c(m44, m48, m4c);
            return true;
#if U9_VER >= 119
        }
    }
    ReleaseInterfaces();
    FreeLibrary(h);
    return false;
#endif
}
