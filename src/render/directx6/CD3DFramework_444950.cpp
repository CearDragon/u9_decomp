#include "render/directx6/CD3DFramework_4446B0.h"
// 4474D0 D3DUtil_InitSurfaceDesc: Clears a surface description and sets sizes, flags and caps.
void __fastcall D3DUtil_InitSurfaceDesc(DDSD_4446B0 *s, int flags, int x)
{
    memset(s, 0, 0x7c);
    s->d[0] = 0x7c;
    s->d[1] = flags;
    s->d[0x1a] = x;
    s->d[0x12] = 0x20;
}
// 445850 D3DTextureContainer::DeletingDtor: Frees this texture and all following ones; returns this.
Node_445850 *Node_445850::kill(int flag)
{
    if (next) {
        next->kill(1);
        next = 0;
    }
    if (mc) {
        ((CF1)mc->vt->s[2])(mc);
        mc = 0;
    }
    if (m8) {
        ((CF1)m8->vt->s[2])(m8);
        m8 = 0;
    }
    a46_DeleteObject(m0);
    if (flag & 1)
        operator delete(this);
    return this;
}
// 445C20 D3DTextureContainer::~D3DTextureContainer: Frees the following textures, then its own surface, texture and bitmap.
Node_445850::~Node_445850()
{
    Node_445850 *n = next;
    if (n) {
        delete n;
        next = 0;
    }
    if (mc) {
        ((CF1)mc->vt->s[2])(mc);
        mc = 0;
    }
    if (m8) {
        ((CF1)m8->vt->s[2])(m8);
        m8 = 0;
    }
    a46_DeleteObject(m0);
}
// 444A00 CD3DFramework::CreateViewport: Creates the viewport and makes it the current one.
int Disp_4446B0::CreateViewport_444A00()
{
    int buf[11];
    D3DUtil_InitViewport(buf, w, h);
    if (((CF3)m4c->vt->s[0x18 / 4])(m4c, (int)&m44, 0) < 0)
        return 0x80000006;
    if (((CF2)m40->vt->s[0x14 / 4])(m40, (int)m44) < 0)
        return 0x80000006;
    if (((CF2)m44->vt->s[0x44 / 4])(m44, (int)buf) < 0)
        return 0x80000006;
    return ((CF2)m40->vt->s[0x30 / 4])(m40, (int)m44) < 0 ? 0x80000006 : 0;
}
// 444B20 CD3DFramework::RestoreSurfaces: Restores lost front, back and depth surfaces.
int Disp_4446B0::RestoreSurfaces()
{
    if (m30 && ((CF1)m30->vt->s[0x60 / 4])(m30))
        ((CF1)m30->vt->s[0x6c / 4])(m30);
    if (m34 && ((CF1)m34->vt->s[0x60 / 4])(m34))
        ((CF1)m34->vt->s[0x6c / 4])(m34);
    if (m3c && ((CF1)m3c->vt->s[0x60 / 4])(m3c))
        ((CF1)m3c->vt->s[0x6c / 4])(m3c);
    return 0;
}
// 444AE0 CD3DFramework::FlipToGdiSurface: Puts the Windows drawing surface in front, for dialogs in fullscreen.
int Disp_4446B0::FlipToGdiSurface(int arg)
{
    if (m48 && full) {
        ((CF1)m48->vt->s[0x28 / 4])(m48);
        if (arg) {
            a46_DrawMenuBar(hwnd);
            a46_RedrawWindow(hwnd, 0, 0, 0x400);
        }
    }
    return 0;
}
// 444B80 CD3DFramework::Move: Takes the new window position.
void Disp_4446B0::Move_444B80(int x, int y)
{
    if (!full) {
        int r = w + x;
        int b = h + y;
        a46_SetRect(&r10, x, y, r, b);
        if (!m34)
            a46_SetRect(&r20, x, y, r, b);
    }
}
// 4457D0 InitGlobal_D3DTextureList: Registers the clean-up of the SDK texture list.
void InitGlobal_D3DTextureList(void)
{
    atexit(DestroyGlobal_D3DTextureList_4457E0);
}
// 444950 CD3DFramework::CreateDepthBuffer: Creates the depth buffer and attaches it to the render target.
int Disp_4446B0::CreateDepthBuffer()
{
    DDSD_4446B0 sd;
    if (mbc & 0x8000)
        return 0;
    D3DUtil_InitSurfaceDesc(&sd, 0x1007, 0);
    sd.d[26] = m14c | 0x20000;
    sd.d[3] = w;
    sd.d[2] = h;
    for (int i = 0; i < 8; i++)
        sd.d[18 + i] = m150[i];
    if (((CF4)m48->vt->s[0x18 / 4])(m48, (int)&sd, (int)&m3c, 0) < 0)
        return 0x80000005;
    return ((CF2)m38->vt->s[0xc / 4])(m38, (int)m3c) < 0 ? 0x80000005 : 0;
}
