#include "actor/Avatar_4138E0.h"
#include "actor/AvatarView_431F80.h"

// 413F60 Avatar_AddRadianceLight: Gives the Avatar the light of the Helm of Radiance (radius 400).
void __fastcall Avatar_AddRadianceLight(ElemSlot_413F60 s) {
    s.AssertValid();
    Obj_413F60 *o = g_Recs_413F60[s.v].id->GetAppearance();
    g_cat_413F60.RemoveLightOfObjectByColor(s, 0x68, 0xdf, 0xf8, 0);
    Thing_413F60 *t = new Thing_413F60(0x68, 0xdf, 0xf8, g_v3_413F60, 0, 400.0f, 0);
    t->SetOffset(Vec3_413F60(0, 0, o->f_c8 - g_f_413F60));
    g_cat_413F60.AttachLight(t, s, 1);
    List_413F60 *l = &o->l;
    l->Reset();
    for (Node_413F60 *n = l->GetCurrent(); n; n = l->Next())
        if (n->flags) *n->flags |= 4u;
    o->InvalidateLighting(0);
}

// 4140D0 Avatar_RemoveRadianceLight: Takes the light of the Helm of Radiance away.
void __fastcall Avatar_RemoveRadianceLight(ElemSlot_413F60 s) {
    s.AssertValid();
    Obj_413F60 *o = g_Recs_413F60[s.v].id->GetAppearance();
    g_cat_413F60.RemoveLightOfObjectByColor(s, 0x68, 0xdf, 0xf8, 0);
    List_413F60 *l = &o->l;
    l->Reset();
    for (Node_413F60 *n = l->GetCurrent(); n; n = l->Next())
        if (n->flags) *n->flags &= ~4u;
    o->InvalidateLighting(0);
}

// 4322F0 ScreenSprite::ScreenSprite: Constructor: clears the picture and sets depth 1 and the center to the middle.
Blk_4322F0 *Blk_4322F0::f4322F0() {
    memset(this, 0, 0x18);
    m4 |= 0x401;
    w0 = 0xffff;
    memset(m18, 0, sizeof(m18));
    memset(me8, 0, sizeof(me8));
    ((float *)this)[0x78 / 4] = 1.0f;
    ((float *)this)[0xac / 4] = 1.0f;
    ((float *)this)[0xb0 / 4] = 1.0f;
    ((float *)this)[0xe4 / 4] = 1.0f;
    f12c = 1.0f;
    ((float *)this)[0xec / 4] = 1.0f;
    ((float *)this)[0xb8 / 4] = 1.0f;
    ((float *)this)[0x84 / 4] = 1.0f;
    ((float *)this)[0x50 / 4] = 1.0f;
    ((float *)this)[0x1c / 4] = 1.0f;
    ((float *)this)[0x114 / 4] = 0.5f;
    c11c = 0;
    c11d = 0;
    m120 = 0;
    ((float *)this)[0x118 / 4] = 0.5f;
    return this;
}

// 433910 AvatarView::AvatarView: Constructor: takes the present camera position and distance as start values and clears shake and target.
Cam_433910::Cam_433910(Src_433910 *src) {
    m4 = 0;
    m10 = src;
    m14 = 0;
    m18 = 0;
    m1c = 0;
    m20 = m10->me0;
    m2c = 2;
    m118 = m10->me0;
    if (g_Ev850228_433910)
        g_Ev850228_433910->mc8->m24 = m118;
    m30 = V3_433910(0, 0, 0);
    m3c = m10->g15c();
    m40 = 0;
    m44 = m10->g140();
    m48 = 0;
    m4c = m10->g144();
    m50 = 0;
    m54 = m58 = (float)g_tick_433910;
    m5c = 0;
    int u = g_78f57c_433910;
    m60 = u;
    m64 = 1.6f;
    m6c = 0;
    m68 = 0;
    m70 = 0;
    m74 = 0;
    m78 = 0;
    m80 = V3_433910(0, 0, 0);
    m8c = V3_433910(0, 0, 0);
    m98 = 0; m9c = 0; ma0 = 0; ma4 = 0; ma8 = 0; mac = 0; mb0 = 0; mb4 = 0;
    mb8 = V3_433910(0, 0, 0);
    mc4 = 0; mc8 = 0; mcc = 0; md0 = 0; md4 = 0;
    m7c = 0;
    md8 = 0;
    mfc = 0;
    mf4 = m54;
    mf8 = 0;
    m110 = 0;
    m114 = 0;
}

// 435EF0 AvatarView_AnimateCrosshair: Colours the crosshair (green, yellow, red or blue while targeting) and draws it; also advances three animation angles.
void Obj_435EF0::AvatarView_AnimateCrosshair() {
    g_Root_435EF0->m64->fe4 -= g_tick_435EF0 * -0.0025f;
    g_Root_435EF0->m64->fe8 -= g_tick_435EF0 * -0.0031415f;
    m74 -= g_tick_435EF0 * -0.006f;
    if (g_flag_435EF0) {
        int mode = m10->mf0;
        if ((mode == 2 || mode == 1) && m18) {
            int off = 0;
            for (int i = 0; ; i++, off += 0x60) {
                Ref_435EF0 *r = &m18->m174->ma8->r30;
                int base = r->res->get();
                if (i >= *(int *)(r->off + base + 0x38))
                    break;
                char *p = (char *)m18->m174->ma8->get_field1c() + off;
                p[0xb] = 0;
                p += 5;
                for (int j = 3; j != 0; j--) {
                    if (m2c == 2) {
                        p[-1] = (char)0xc0; p[0] = 0x40; p[1] = 0x40;
                    } else if (m78) {
                        p[-1] = 0x40; p[0] = 0x40; p[1] = (char)0xff;
                    } else if (m2c == 1) {
                        p[-1] = (char)0xc0; p[0] = (char)0xc0; p[1] = 0x33;
                    } else {
                        p[-1] = 0x1a; p[0] = (char)0x9a; p[1] = 0x1a;
                    }
                    p += 0x1c;
                }
            }
            m18->UpdatePose(0, 0);
            m10->DrawModelParts(m18->m174);
        }
    }
    g_84f124_435EF0->Draw_44B840();
    if (g_83d268_435EF0)
        g_83d268_435EF0->UpdatePages();
}

// 436090 MousePicker_Create: Sets up the object that finds what lies under a screen point.
Cm_436090::Cm_436090(Own_436090 *o) {
    m4 = o;
    m0 = o->m10;
    m14 = 0; m18 = 0; m1c = 0; m20 = 0; m24 = 0; m28 = 0; m2c = 0; m30 = 0; m34 = 0; m38 = 0; m3c = 0;
}
