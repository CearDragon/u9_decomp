/* Camera_74EF30: fun_0055f020, fun_0055f220, fun_0055fae0 (Z27c_sonnet) */
#include "render/Camera_74EF30.h"
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
// 55F020 Camera::SetTargetXYZ: Sets the point looked at (ground height if z is below -1024), wraps it on round maps and moves the camera.
void Camera_74EF30::SetTargetXYZ(float a, float b, float c) {
    e0 = a;
    e4 = b;
    if (g_Av_Z27c && c < -1024.0f) {
        int iy = ftoi(b);
        int ix = ftoi(a);
        int r = g_Av_Z27c->fcc->GetInterpolatedHeight(ix, iy);
        e8 = (float)r;
    } else {
        e8 = c;
    }
    if (g_Av_Z27c && (g_Av_Z27c->fcc->fb8 & 2)) {
        Cam_Z27c *o = g_Av_Z27c->fcc;
        float h = (float)(o->f30 << 7);
        float w = (float)(o->f2c << 7);
        float *p0 = &e0;
        float *p4 = &e4;
        while (*p0 < 0.0f)
            *p0 = h + *p0;
        while (e0 > h)
            e0 -= h;
        while (*p4 < 0.0f)
            *p4 = w + *p4;
        while (e4 > w)
            e4 -= w;
    }
    if (f0 == 2 || f0 == 1) {
        float t = (float)ec;
        f14c = 1;
        f220 = 0;
        c4 = e0 - b8 * t;
        c8 = e4 - bc * t;
        cc = e8 - c0 * t;
    }
}
// 55F220 Camera::SetTarget: Same as SetTargetXYZ with a vector.
void Camera_74EF30::SetTarget(V3_0074EF30 *p) {
    SetTargetXYZ(p->x, p->y, p->z);
}
// 55FAE0 Camera::UpdateWeaponEffects: Updates and draws the effects of the list and deletes the finished ones.
void Camera_74EF30::UpdateWeaponEffects() {
    Node_Z27c *n = (Node_Z27c *)L130.f4;
    while (n) {
        n->v40();
        n->v44((int)m4);
        if (n->v4C()) {
            Node_Z27c *d = n;
            n = n->next;
            if (d)
                L130.Unlink_5e0d50((N_00741B48 *)d);
            delete d;
        } else {
            n = n->next;
        }
    }
}
#include "render/Camera_55E780.h"
// 55E780 Camera::CreateRenderer: Creates the rasterizer: 2 DirectX 7 (falls back to 4), 3 Glide, 4 DirectX 6; then sets screen size and clip distances.
void Camera_74EF30::CreateRenderer(int a1, int a2, int a3, int a4, int a5, Arg7_Z27c *a6, int a7, int a8, int a9, int a10) {
    SetScreenSize(a4, a5, a10);
#if U9_VER >= 118
    if (a1 == 3) {
        Dev_Z27c *p = new GlideRasterizer;
        m4 = p;
        p->v04(a4, a5, a10);
    } else if (a1 == 4) {
        if (g_Av_Z27c)
            m4 = new Dev58_Z27c((*(int *)((char *)g_Av_Z27c + 4)));
        else
            m4 = new Dev58_Z27c(g_1326360);
        m4->v04(a4, a5, a10);
    } else if (a1 == 2) {
        if (g_Av_Z27c)
            m4 = new Dev59_Z27c((*(int *)((char *)g_Av_Z27c + 4)));
        else
            m4 = new Dev59_Z27c(g_1326360);
        if (!m4->v04(a4, a5, a10)) {
            if (g_Av_Z27c)
                m4 = new Dev58_Z27c((*(int *)((char *)g_Av_Z27c + 4)));
            else
                m4 = new Dev58_Z27c(g_1326360);
            m4->v04(a4, a5, a10);
        }
    }
#else   // 1.07 has no DirectX 7 renderer: 2 is DirectX 6, 3 Glide
    if (a1 == 3) {
        Dev_Z27c *p = new GlideRasterizer;
        m4 = p;
    } else if (a1 == 2) {
        if (g_Av_Z27c)
            m4 = new Dev58_Z27c((*(int *)((char *)g_Av_Z27c + 4)));
        else
            m4 = new Dev58_Z27c(g_1326360);
    }
    m4->v04(a4, a5, a10);
#endif
    m4->v3C(0xff, 0xffff);
    m4->SetCamera(this);
    m4->v10(f16c);
    m4->v14(f170);
    m4->v18(f168);
    m4->vAC(2);
    m4->vB8(3);
    m4->vB4(1);
    m114 = (int)a6;
    if (a6 && a6->f448) f154 = a6->f448;
    else f154 = a4;
}
