// vc5flags: /Od /Ox /Gy
/* Pk_O11i: fun_00659cf0, fun_00659f40, fun_0065a490, fun_0065a6e0, fun_0065aa10 (O11i_sonnet) */
#include "usecode/Usecode_659CF0.h"

// 659CF0 Usecode_LightSourceAppear: Appear handler of the light source of the level designer: makes a light from the properties 0x21, 0x22 and 0x23, or removes it.
void Act_O11i659CF0::Usecode_LightSourceAppear() {
    float f1 = 0;
    if (m0c) {
CU_O11i659CF0 col; col.u = s.getprop(0x21);
        Flags_O11i659CF0 g;
        g.u = s.getprop(0x22);
        Q_O11i659CF0 q;
        q.u = s.getprop(0x23);
        if (!col.u && !g.u && !q.u) { col.c2 = 0xff; col.c1 = 0xff; col.c0 = 0xff; g.u = 0x190; }
        int fl = 0;
        if (g.f.b21) { fl = 2; f1 = 1.0f; }
        if (g.f.b22) fl |= 4;
        unsigned char bit = g.f.b23;
        if (bit) fl |= 1;
        s.AssertValid();
        if (g_Recs_O11i659CF0[s.v].id->flags14 & 0x4000) fl |= 0x10;
        float f2 = (float)g.f.lo;
        if (!(fl & 1)) fl |= 8;
        s.snd(0x20, 0x100);
        s.AssertValid();
        P3_O11i659CF0 r;
        Vec3_O11i659CF0 p(Vec3_O11i659CF0().Vector3(*g_Recs_O11i659CF0[s.v].id->GetPosition(&r)));
        Col_O11i659CF0 *o = new Col_O11i659CF0(col.c2, col.c1, col.c0, p, f1, f2, fl);
        if (bit) {
            o->SetFlickerRate((float)q.f.a * 0.1f);
            o->SetFlickerDepth((float)q.f.b * 0.01f);
            o->SetFlickerKind(q.f.c);
        }
        g_cat_O11i659CF0.AttachLight(o, s, 0);
    } else {
        g_cat_O11i659CF0.RemoveLightOfObject(s, 0);
    }
}

// 659F40 Usecode_ColoredLightAppear: Appear handler of nine glowing objects: gives each its color and radius, or removes the light.
void Act_O11i659CF0::Usecode_ColoredLightAppear() {
    if (m0c) {
    s.AssertValid();
    P3_O11i659CF0 tv;
    Vec3_O11i659CF0 p(Vec3_O11i659CF0().Vector3(*g_Recs_O11i659CF0[s.v].id->GetPosition(&tv)));
    s.AssertValid();
    int r, g, b; float f1, f2;
    switch (g_Recs_O11i659CF0[s.v].id->w0a) {
    case 0x101b: r = 0x40; g = 0xff; b = 0x40; f2 = 600.0f; f1 = 0.5f; break;
    case 0x1330: r = 0xff; g = 0; b = 0; f2 = 300.0f; f1 = 0; break;
    case 0x1331: r = 0xff; g = 0x80; b = 0; f2 = 300.0f; f1 = 0; break;
    case 0x1332: r = 0xff; g = 0xff; b = 0; f2 = 300.0f; f1 = 0; break;
    case 0x1333: r = 0; g = 0xff; b = 0; f2 = 300.0f; f1 = 0; break;
    case 0x1334: r = 0; g = 0xff; b = 0xff; f2 = 300.0f; f1 = 0; break;
    case 0x1335: r = 0x20; g = 0x20; b = 0xff; f2 = 300.0f; f1 = 0; break;
    case 0x1337: r = 0xff; g = 0; b = 0xff; f2 = 300.0f; f1 = 0; break;
    case 0x1338: r = 0x80; g = 0; b = 0xff; f2 = 300.0f; f1 = 0; break;
    }
    Col_O11i659CF0 *o = new Col_O11i659CF0(r, g, b, p, f1, f2, 0);
    g_cat_O11i659CF0.AttachLight(o, s, 0);
    } else {
        g_cat_O11i659CF0.RemoveLightOfObject(s, 0);
    }
}

// 65A490 Usecode_UseBookOfTruth: Use handler of the Book of Truth: shows the text and, near the dead Shamino, does its part of his resurrection.
void Act_O11i659CF0::Usecode_UseBookOfTruth() {
    ES_O11i659CF0 sl;
    Misc_O11i659CF0 *m = MiscText_Get(0x10a, "You read the Book of Truth.");
    char *tx = m->Get();
    new Sub_O11i659CF0(g_Recs_O11i659CF0[s.v].id, " ", tx, 5, 1, 1);
    if (m) delete m;
    if (!g_Obj6_O11i659CF0->Get_6159D0(0x148)) return;
    int r2 = (int)Npc_GetObject_4F1DE0_2(6);
    sl.Release(sl.v);
    sl.v = sl.acquire(r2);
    int pr = sl.getprop(0x3d);
    Obj_O11i659CF0 *o = g_Recs_O11i659CF0[sl.v].id;
    p4.AssertValid();
    Obj_O11i659CF0 *o2 = g_Recs_O11i659CF0[p4.v].id;
    if (dist_O11i659CF0(o2, o) < 400.0f && !g_Obj6_O11i659CF0->Get_6159D0(0x100)) {
        pr |= 2;
        sl.snd(0x3d, pr);
        Effect_SpawnSpellObjectToObject((void *)0x8e, 3, s, sl, 5, -1, -1, -1);
    }
    int f = sl.getprop(0x3d);
    if ((f & 1) && (f & 2) && (f & 4))
        new Big_O11i65EC00(p4, sl);
}

// 65A6E0 Usecode_DamageCandleOfLove: Damage handler of the Candle of Love: lights it by fire and, near Shamino, does its part of his resurrection.
void Act_O11i659CF0::Usecode_DamageCandleOfLove() {
    ES_O11i659CF0 sA;
    ES_O11i659CF0 sB;
    int rec = g_avatar_O11i659CF0->Avatar_GetObject();
    sA.Release(sA.v);
    sA.v = sA.acquire(rec);
    if (m10 & 0x4c0) {
        Usecode_DamageLight();
        if (m10 & 0x80) return;
    }
    { P3_O11i659CF0 tmp;
    if (sA.Get()->GetDistanceToPoint(*((Obj_O11i659CF0 *)Npc_GetObject_4F1DE0_2(6))->GetPosition(&tmp)) > 400.0f) return; }
    int r2 = (int)Npc_GetObject_4F1DE0_2(6);
    sB.Release(sB.v);
    sB.v = sB.acquire(r2);
    Misc_O11i659CF0 *m = MiscText_Get(0x10b, "You light the Candle of Love.");
    char *tx = m->Get();
    new Sub_O11i659CF0(g_Recs_O11i659CF0[s.v].id, " ", tx, 5, 1, 1);
    if (m) delete m;
    if (!g_Obj6_O11i659CF0->Get_6159D0(0x148)) return;
    int pr = sB.getprop(0x3d);
    Obj_O11i659CF0 *o = g_Recs_O11i659CF0[sB.v].id;
    sA.AssertValid();
    Obj_O11i659CF0 *o2 = g_Recs_O11i659CF0[sA.v].id;
    if (dist_O11i659CF0(o2, o) < 400.0f && !g_Obj6_O11i659CF0->Get_6159D0(0x100)) {
        pr |= 4;
        sB.snd(0x3d, pr);
        Effect_SpawnSpellObjectToObject((void *)0x8e, 3, s, sB, 3, -1, -1, -1);
    }
    int f = sB.getprop(0x3d);
    if ((f & 1) && (f & 2) && (f & 4))
        new Big_O11i65EC00(sA, sB);
}

// 65AA10 Usecode_UseBellOfCourage: Use handler of the Bell of Courage: shows the text and, near the dead Shamino, does its part of his resurrection.
void Act_O11i659CF0::Usecode_UseBellOfCourage() {
    ES_O11i659CF0 sl;
    Misc_O11i659CF0 *m = MiscText_Get(0x10c, "You ring the Bell of Courage.");
    char *tx = m->Get();
    new Sub_O11i659CF0(g_Recs_O11i659CF0[s.v].id, " ", tx, 5, 1, 1);
    if (m) delete m;
    if (!g_Obj6_O11i659CF0->Get_6159D0(0x148)) return;
    int r2 = (int)Npc_GetObject_4F1DE0_2(6);
    sl.Release(sl.v);
    sl.v = sl.acquire(r2);
    int pr = sl.getprop(0x3d);
    Obj_O11i659CF0 *o = g_Recs_O11i659CF0[sl.v].id;
    p4.AssertValid();
    Obj_O11i659CF0 *o2 = g_Recs_O11i659CF0[p4.v].id;
    if (dist_O11i659CF0(o2, o) < 400.0f && !g_Obj6_O11i659CF0->Get_6159D0(0x100)) {
        pr |= 1;
        sl.snd(0x3d, pr);
        Effect_SpawnSpellObjectToObject((void *)0x8e, 3, s, sl, 1, -1, -1, -1);
    }
    int f = sl.getprop(0x3d);
    if ((f & 1) && (f & 2) && (f & 4))
        new Big_O11i65EC00(p4, sl);
}
