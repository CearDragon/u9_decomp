#include "render/Camera_560FD0.h"
// 561F30 Camera::ShowFrame: Swaps the buffers so that the finished picture appears.
void C_560FD0::ShowFrame() { if (dev) dev->va8(); }
// 561F10 Camera::ClearFrame: Clears picture and depth buffer.
void C_560FD0::ClearFrame() { if (dev) dev->v3c(0xff, 0xffff); }
// 561C50 Camera::TransformVertices: Turns the vertices of a part into camera space.
void C_560FD0::TransformVertices(int a) {
    int n = *(int *)(a + 0x10);
    float *p = (float *)((C_00576280 *)a)->get_field_24();
    while (n--) {
        mtx.TransformPointTo(p, (Hv3_560FD0 *)(p + 3));
        p += 6;
    }
}
// 561D90 Camera::DrawFrame: Draws a whole picture: sky, landscape, models, effects, windows and screen sprites, or the frozen background with menu models.
void C_560FD0::DrawFrame() {
    UpdateMatrices();
    if (f220 == 0) UpdateFrustumCorners();
    if (!dev) return;
    dev->v40();
    if (b13c) {
        if (g_svc_560FD0) g_svc_560FD0->UpdatePages();
        dev->v8c(0xf);
        dev->vb4(0);
        if (g_a4l_560FD0) g_a4l_560FD0->Draw_508ED0(this, 0);
        dev->v8c(0xd);
        dev->vb4(1);
        dev->v38(1);
        vc();
        dev->v8c(0xd);
        dev->v38(0);
        if (g_a4l_560FD0) g_a4l_560FD0->Draw_508ED0(this, 1);
    } else {
        if (g_flag_560FD0) {
            g_gfx_560FD0.DrawSky();
            g_ev_560FD0->e->AvatarView_AnimateCrosshair();
        }
        vc();
        v10();
        if (g_a4l_560FD0) {
            g_a4l_560FD0->Draw_508ED0(this, 0);
            g_a4l_560FD0->Draw_508ED0(this, 1);
        }
        if (g_ae90dc_560FD0 && g_98f328_560FD0) DrawStrikeZones();
        for (int i = 0; i < 0x9a0; i += 0x134)
            ((Rec134_560FD0 *)((char *)recs + i))->Draw_432810(dev);
    }
    dev->v8c(0xf);
    dev->v44();
}
// 5613D0 Camera::DrawObjectCylinder: Debug lines: gray cylinder of an object that is not an NPC.
void C_560FD0::DrawObjectCylinder(Src_560FD0 *src) {
    ElemSlot s;
    Hv3_560FD0 ax(10, 0, 0), ay(0, 10, 0), az(0, 0, 10);
    Hv3_560FD0 arr1[16], arr2[16];
    Hv3_560FD0 pos, t, u;
    int i;
    SrcPtr_560FD0 *p = src->p14;
    if (p != 0 && p->w0a >= 0x200) return;
    s.Release(s.v);
    s.v = (int)s.acquire((int)p);
    Ent_560FD0 *e = s.get();
    if (e == 0) return;
    e->GetPosition(&t);
    pos = t;
    Hv3_560FD0 off(0.0f, 0.0f, src->c8);
    for (i = 0; i < 16; i++) {
        u = g_ae8fe8_560FD0[i].Times(src->cc).Plus(pos);
        arr1[i] = u;
        arr2[i] = arr1[i].Plus(off);
    }
    for (i = 1; i < 16; i++) dev->v70(&arr1[i - 1], &arr1[i], Col_560FD0(0xaaaaaaaa), 0);
    dev->v70(&arr1[15], &arr1[0], Col_560FD0(0xaaaaaaaa), 0);
    for (i = 1; i < 16; i++) dev->v70(&arr2[i - 1], &arr2[i], Col_560FD0(0xaaaaaaaa), 0);
    dev->v70(&arr2[15], &arr2[0], Col_560FD0(0xaaaaaaaa), 0);
    for (i = 0; i < 16; i += 2) dev->v70(&arr1[i], &arr2[i], Col_560FD0(0xaaaaaaaa), 0);
}
