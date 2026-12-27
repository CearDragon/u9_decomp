#include "render/directx6/CD3DFramework_444430.h"
#include "render/directx6/CD3DFramework_444680.h"

// 444430 CD3DFramework::CreateDirect3D: Creates DirectDraw and Direct3D, reads the device description and chooses a depth-buffer format.
long DD_444430::CreateDirect3D(const char *drv, Guid_444430 *dev, unsigned flags)
{
    IUnk_444430 *dd;
    unsigned coop = 8;
    if (DirectDrawCreate(drv, &dd, 0) < 0)
        return 0x80000001;
    if (dd->QueryInterface(g_iid_7531A8, (void **)&m48) < 0) {
        dd->Release();
        return 0x80000001;
    }
    dd->Release();
    if (full)
        coop = 0x13;
    int t = flags & 0x10;
    if (!(char)t)
        coop |= 0x800;
    if (m48->SetCooperativeLevel(hwnd, coop) < 0)
        return 0x80000002;
    if (!dev)
        return 0;
    if (m48->QueryInterface(g_iid_752F98, (void **)&m4c) < 0)
        return 0x80000003;
    Result_444430 r;
    Search_444430 s;
    memset(&r, 0, sizeof(r));
    r.size = sizeof(r);
    memset(&s, 0, sizeof(s));
    s.size = sizeof(s);
    s.flags = 2;
    s.guid = *dev;
    if (m4c->FindDevice(&s, &r) < 0)
        return 0x80000003;
    if (!r.hw.color) {
        m14c = 0x800;
        m50 = r.sw;
    } else {
        m14c = 0x4000;
        m50 = r.hw;
    }
    if (flags & 8)
        m150.flags = 0x4400;
    else
        m150.flags = 0x400;
    m4c->EnumZ(dev, DepthFormatCallback, &m150);
    return m150.size != 0x20 ? 0x80000005 : 0;
}

/* D1c: DirectX 6 SDK sample framework object, unused members: 444680 444A90 444BD0 */
// 444680 CD3DFramework::CreateDevice: Creates the 3D device on the render target.
int Disp_D1c::createDevice(int guid)
{
    return ((CF5_D1c)m4c->vt->s[0x20 / 4])(m4c, guid, (int)m38, (int)&m40, 0) < 0 ? 0x80000004 : 0;
}
// 444A90 CD3DFramework::ShowFrame: Shows the back buffer: flip in fullscreen, copy in a window.
int Disp_D1c::showFrame()
{
    if (!m34)
        return ((CF1)m30->vt->s[0x60 / 4])(m30);
    if (full)
        return ((CF3)m30->vt->s[0x2c / 4])(m30, 0, 1);
    return ((CF6)m30->vt->s[0x14 / 4])(m30, (int)&r10, (int)m34, (int)&r20, 0x1000000, 0);
}
// 444BD0 CD3DFramework::ChangeRenderTarget: Renders to another surface and makes a new depth buffer for it.
int Disp_D1c::changeTarget(Com_4446B0 *surf)
{
    if (!surf)
        return 0x80070057;
    DDSD_4446B0 sd;
    D3DUtil_InitSurfaceDesc(&sd, 0, 0);
    ((CF2)surf->vt->s[0x58 / 4])(surf, (int)&sd);
    w = sd.d[3];
    h = sd.d[2];
    if (m3c) {
        ((CF3)m38->vt->s[0x20 / 4])(m38, 0, (int)m3c);
        if (m3c) { ((CF1)m3c->vt->s[2])(m3c); m3c = 0; }
        if (m38) { ((CF1)m38->vt->s[2])(m38); m38 = 0; }
        m38 = surf;
        ((CF1)surf->vt->s[1])(surf);
        if (CreateDepthBuffer() < 0)
            return 0x80000005;
    } else {
        if (m38) { ((CF1)m38->vt->s[2])(m38); m38 = 0; }
        m38 = surf;
        ((CF1)surf->vt->s[1])(surf);
    }
    return ((CF3)m40->vt->s[0x38 / 4])(m40, (int)m38, 0) < 0 ? 0x8000000c : 0;
}
