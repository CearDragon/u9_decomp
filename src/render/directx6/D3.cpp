#include "render/directx6/D3DEnum_443950.h"
#include "render/directx6/D3DEnum_443BE0.h"

/* D1c: DirectX 6 SDK sample framework, driver enumeration (unused): 443950 4439D0 443A50 443F00 443F20 443FB0 444010 444110 444120 444150 444160 */
// 443950 D3DEnum_FreeResources: Frees the lists of display drivers, 3D devices and modes. SDK sample code, unused.
void __fastcall D3DEnum_FreeResources()
{
    while (g_first_D1c) {
        Drv_D1c *drv = g_first_D1c;
        g_first_D1c = drv->next;
        while (drv->devs) {
            Dev_D1c *dev = drv->devs;
            drv->devs = dev->next;
            while (dev->modes) {
                Mode_D1c *m = dev->modes;
                dev->modes = m->next;
                delete m;
            }
            delete dev;
        }
        delete drv;
    }
}
// 4439D0 D3DEnum_EnumerateDevices: Lists all display drivers and 3D devices and selects a default one. SDK sample code, unused.
long __fastcall D3DEnum_EnumerateDevices(int software, void *confirm)
{
    g_software_D1c = software;
    g_confirm_D1c = confirm;
    int lib = GetModuleHandleA(g_s785e40_D1c);
    if (!lib)
        return 0x80004005;
    g_bpp_D1c = D3DUtil_GetDisplayDepth(0);
    if (!g_bpp_D1c)
        return 0x80004005;
    EnumEx_D1c en = (EnumEx_D1c)GetProcAddress(lib, g_s785e4c_D1c);
    if (en)
        en(D3DEnum_DriverCallback, 0, 7);
    else
        DirectDrawEnumerateA(D3DEnum_OldDriverCallback, 0);
    return D3DEnum_SelectDefaultDriver(1);
}
// 443A50 D3DEnum_DriverCallback: Adds one display driver with its 3D devices to the list.
int __stdcall D3DEnum_DriverCallback(Guid_443BE0 *guid, char *desc, char *name, void *, int monitor)
{
    D3D_D1c *d3d;
    Unk_D1c *dd;
    if (DirectDrawCreate(guid, &dd, 0) < 0)
        return 1;
    if (dd->QueryInterface(g_iid_7531A8_D1c, (void **)&g_dd_D1c) < 0) {
        dd->Release();
        return 1;
    }
    dd->Release();
    if (g_dd_D1c->QueryInterface(g_iid_752F98_D1c, (void **)&d3d) < 0) {
        g_dd_D1c->Release();
        return 1;
    }
    Drv_D1c *d = new Drv_D1c;
    if (!d)
        return 0;
    memset(d, 0, sizeof(Drv_D1c));
    if (guid) {
        d->guid = *guid;
        d->pguid = &d->guid;
    }
    strncpy(d->desc, desc, 39);
    strncpy(d->name, name, 39);
    d->monitor = monitor;
    d->hal.size = sizeof(DDCaps_D1c);
    d->hel.size = sizeof(DDCaps_D1c);
    g_dd_D1c->GetCaps(&d->hal, &d->hel);
    d3d->EnumDevices(D3DEnum_DeviceCallback, d);
    if (d->devs) {
        Drv_D1c **p = &g_first_D1c;
        while (*p)
            p = &(*p)->next;
        *p = d;
        if (!guid)
            g_cur_D1c = d;
    } else
        delete d;
    d3d->Release();
    g_dd_D1c->Release();
    return 1;
}
// 443F00 D3DEnum_OldDriverCallback: Passes on to the driver callback without a monitor.
int __stdcall D3DEnum_OldDriverCallback(Guid_443BE0 *guid, char *desc, char *name, void *)
{
    return D3DEnum_DriverCallback(guid, desc, name, 0, 0);
}
// 443F20 D3DEnum_SelectDefaultDriver: Selects the first device that can render in a window, hardware first when wanted.
long __fastcall D3DEnum_SelectDefaultDriver(int hw)
{
    for (unsigned short i = 0; i < 2; i++) {
        if (i == 0 && !hw)
            continue;
        int want = i == 0;
        for (Drv_D1c *drv = g_first_D1c; drv; drv = drv->next) {
            if (drv->hal.caps2 & 0x80000) {
                for (Dev_D1c *dev = drv->devs; dev; dev = dev->next) {
                    if (dev->canDo && want == dev->hw) {
                        dev->windowed = 1;
                        g_cur_D1c = drv;
                        drv->cur = dev;
                        return 0;
                    }
                }
            }
        }
    }
    return 0x80004005;
}
// 443FB0 D3DEnum_ShowDriverDialog: Shows the dialog for choosing the 3D driver. Unused.
int __fastcall D3DEnum_ShowDriverDialog(int hwnd, int windowed)
{
    int ret = -1;
    if (!g_cur_D1c)
        return -1;
    g_cur_D1c->cur->windowed = windowed;
    int inst = GetWindowLongA(hwnd, -6);
    void *t = D3DSelect_BuildDialogTemplate_5B23D0();
    if (t) {
        ret = DialogBoxIndirectParamA(inst, t, hwnd, D3DSelect_DialogProc, 0);
        delete t;
    }
    return ret;
}
// 444010 D3DEnum_GetSelectedDriver: Returns the chosen driver, device, mode and window setting.
long __fastcall D3DEnum_GetSelectedDriver(Guid_443BE0 **drv, Guid_443BE0 **dev, Mode_D1c **mode, int *windowed)
{
    char buf[256];
    if (!drv || !dev)
        return 0x80070057;
    if (!g_cur_D1c)
        return 0x80004005;
    *drv = g_cur_D1c->pguid;
    *dev = g_cur_D1c->cur->pguid;
    sprintf(buf, g_s785e64_D1c, g_cur_D1c->desc);
    sprintf(buf, g_s785e7c_D1c, g_cur_D1c->cur->name);
    if (mode)
        *mode = g_cur_D1c->cur->mode;
    if (windowed) {
        *windowed = g_cur_D1c->cur->windowed;
        sprintf(buf, g_s785eac_D1c, *windowed ? g_s785e94_D1c : g_s785ea0_D1c);
    }
    return 0;
}
// 444110 D3DEnum_GetFirstDriver: Returns the first driver of the list.
Drv_D1c *__fastcall D3DEnum_GetFirstDriver()
{
    return g_first_D1c;
}
// 444120 CD3DFramework::CD3DFramework: Constructor.
Frame_D1c::Frame_D1c()
{
    m0 = 0; m4 = 0; m8 = 0; mc = 0;
    m30 = 0; m34 = 0; m38 = 0; m3c = 0; m40 = 0; m44 = 0; m48 = 0; m4c = 0;
    m14c = 0;
}
// 444150 CD3DFramework::~CD3DFramework: Destructor.
Frame_D1c::~Frame_D1c()
{
    DestroyObjects();
}
// 444160 CD3DFramework::ClearObjects: Clears all pointers without releasing them.
void Frame_D1c::zero()
{
    m0 = 0; m4 = 0; m8 = 0; mc = 0;
    m30 = 0; m34 = 0; m38 = 0; m3c = 0; m40 = 0; m44 = 0; m48 = 0; m4c = 0;
    m14c = 0;
}

// 443BE0 D3DEnum_DeviceCallback: Adds one 3D device with its capabilities and display modes to the driver.
int __stdcall D3DEnum_DeviceCallback(Guid_443BE0 *guid, int desc, char *name, Caps_443BE0 *hal, Caps_443BE0 *hel, Ctx_443BE0 *ctx)
{
    int hw = 0;
    Caps_443BE0 *caps;
    if (guid && hal && hel && ctx) {
        if (memcmp(guid, g_guid752f28, 16) == 0)
            return 1;
        hw = hal->f4 != 0;
        if (!hw && ctx->f10)
            return 1;
        caps = hw ? hal : hel;
        if (g_pfn84e580 && g_pfn84e580(&ctx->f64, caps) < 0)
            return 1;
        Drv_443BE0 *d = new Drv_443BE0;
        if (d) {
            memset(d, 0, 0x150);
            d->g = *guid;
            d->f10 = d;
            strncpy(d->name, name, 0x27);
            d->caps = *caps;
            d->f138 = hw;
            if (hw)
                ctx->f360 = d;
            else if (!ctx->f360 && (hel->f8 & 2))
                ctx->f360 = d;
            g_dd84e56c->EnumModes(0, 0, d, D3DEnum_ModeCallback);
            if ((ctx->f6c & 0x80000) && d->f13c)
                d->f140 = 1;
            if (d->f148) {
                Drv_443BE0 **p = &ctx->f364;
                while (*p)
                    p = &(*p)->f14c;
                *p = d;
            } else
                delete d;
            return 1;
        }
    }
    return 0;
}
