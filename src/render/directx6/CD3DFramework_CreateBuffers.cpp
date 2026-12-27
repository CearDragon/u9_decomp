#include "render/directx6/CD3DFramework_4446B0_2.h"

// 4446B0 CD3DFramework::CreateBuffers: Sets the display mode and creates the front and back buffer.
int Disp_4446B0::CreateBuffers(Arg_4446B0 *a, unsigned flags)
{
    if (full) {
        SetRect(&r20, 0, 0, a->w, a->h);
        r10 = r20;
    } else {
        GetClientRect(hwnd, &r20);
        GetClientRect(hwnd, &r10);
        ClientToScreen(hwnd, &r10.l);
        ClientToScreen(hwnd, &r10.r);
    }
    w = r20.r;
    h = r20.b;
    if (full) {
        int vga = 0;
        if (w == 320 && h == 200 && a->bpp == 8)
            vga = 1;
        if (m48->SetDisplayMode(w, h, a->bpp, a->rate, vga) < 0)
            return 0x80000009;
    }
    DDSD_4446B0 sd;
    D3DUtil_InitSurfaceDesc(&sd, 1, 0);
    sd.caps = m14c | 0x200;
    
    if (flags & 2) {
        if (full) {
            sd.flags |= 0x20;
sd.caps |= 0x2018;
sd.back = 1;
        }
    } else
        sd.caps |= 0x2000;
    if (m48->CreateSurface(&sd, &m30, 0) < 0)
        return 0x80000007;
    if (!full) {
        Clip_4446B0 *clip;
        int hr = m48->CreateClipper(0, &clip, 0);
        if (hr >= 0) {
            hr = clip->SetHWnd(0, hwnd);
            if (hr >= 0)
                hr = m30->SetClipper(clip);
            if (clip)
                clip->Release();
        }
        if (hr < 0)
            return 0x80000008;
    }
    if (flags & 2) {
        int hr;
        if (full) {
            Caps2_4446B0 c;
            c.caps = 4;
            hr = m30->GetAttachedSurface(&c, &m34);
        } else {
            sd.flags = 7;
sd.w = w;
sd.h = h;
sd.caps = m14c | 0x2040;
            hr = m48->CreateSurface(&sd, &m34, 0);
        }
        if (hr < 0)
            return 0x8000000a;
        m38 = m34;
        m38->AddRef();
        return 0;
    }
    if (!full) {
        ClientToScreen(hwnd, &r20.l);
        ClientToScreen(hwnd, &r20.r);
    }
    m38 = m30;
    m38->AddRef();
    return 0;
}
