#include "render/directx7/DirectX7Rasterizer_59BFE0.h"
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern char s_fmt_59CF50[];
// 59CF50 DirectX7_FindDeviceByNameCallback: Callback of DirectDrawEnumerateEx: stops at the device whose name matches the chosen one and stores its GUID.
int __stdcall DirectX7_FindDeviceByNameCallback(G4_59CF50 *guid, const char *desc, const char *name, DDCtx_59CF50 *c, int hmon) {
    char buf[128];
    sprintf(buf, s_fmt_59CF50, desc, name);
    if (f711c10_59(c->name, name) && f711c10_59(c->name, buf)) return 1;
    if (guid) c->g = *guid;
    else memset(&c->g, 0, 16);
    return 0;
}
#if U9_VER < 119
extern "C" int __stdcall DirectDrawEnumerateExA(int (__stdcall *)(void *, void *, void *, void *, void *), void *, unsigned);
#endif
// 59C2A0 DirectX7Rasterizer::ChooseDevice: Loads DDRAW.DLL, lists all display devices in the dialog "Choose the Rendering Device" and returns the name of the chosen one.
// Until 1.18 the program was linked with ddraw.lib and did not load the DLL here.
char *__stdcall ChooseDevice_59C2A0(void) {
    Node_59C2A0 *list = 0;
#if U9_VER >= 119
    void *h = LoadLibraryA(s_ddrawdll_59);
    if (!h) {
        Game_ShowError(g_Ev850228_59, 0, 0, s_ddrawerr_59);
        return 0;
    }
    EnumEx_59C2A0 fn = GetProcAddress(h, s_ddenumex_59);
    if (!fn) {
        FreeLibrary(h);
        return 0;
    }
    if (fn(cb_58c060, &list, 7) < 0) {
#else
    if (DirectDrawEnumerateExA(cb_58c060, &list, 7) < 0) {
#endif
        Node_59C2A0 *n;
        while ((n = list) != 0) {
            char **ps = &n->name;
            if (*ps) { FUN_007108e0(*ps); *ps = 0; }
            list = n->next;
            if (n) FUN_007108e0(n);
        }
#if U9_VER >= 119
        FreeLibrary(h);
#endif
        return 0;
    }
#if U9_VER >= 119
    FreeLibrary(h);
#endif
    int count = 0;
    for (Node_59C2A0 *p = list; p; p = p->next) count++;
    char **arr = (char **)FUN_007108f0(count * 4);
    int i = 0;
    Node_59C2A0 *c;
    while ((c = list) != 0) {
        arr[i] = c->name;
        c->name = 0;
        list = c->next;
        if (c) FUN_007108e0(c);
        i++;
    }
    Dlg_59C2A0 d(s_choosedev_59, (int)arr, i, 0);
    int idx = d.RunModal();
    if (idx < 0 || idx >= i) idx = 0;
    char *res = arr[idx];
    arr[idx] = 0;
    for (int k = 0; k < i; k++)
        if (arr[k]) { FUN_007108e0(arr[k]); arr[k] = 0; }
    FUN_007108e0(arr);
    return res;
}
