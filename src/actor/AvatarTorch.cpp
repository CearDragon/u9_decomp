/* AvatarTorch_742190: fun_00419c10, fun_0041a3c0, fun_0041a5c0, fun_0041a730 (Z27a_sonnet) */
#include "actor/AvatarTorch_742190.h"
#include "actor/AvatarTorch_742190_2.h"
#include "actor/AvatarTorch_419C10.h"
// 419C10 AvatarTorch::AvatarTorch: Constructor: clears fuel, light and flame fields, process type 0xD4.
AvatarTorch_742190::AvatarTorch_742190() {
    e0 = 0; e4 = 0; e8 = 0; ec = 0;
    f0 = 0; f1 = 0; f2 = 0; f3 = 0; f4 = 0; f5 = 0;
    f8 = 0;
    SetName(str_Z27a_torch);
    m18 = 0xd4;
}
// 41A5C0 AvatarTorch::Save: Writes both handles, fuel, light colors, the age of the last tick and the effect number; returns 1.
int AvatarTorch_742190::Save(int s) {
    unsigned t = g_GetTickCount();
    if (e8)
        e8 = t - e8;
    Base_Z27a::Save(s);
    int z = 0;
    g_saver->Write(&z, 4, 1, s);
    d8.Save(s);
    dc.Save(s);
    g_saver->Write(&e0, 4, 1, s);
    g_saver->Write(&e4, 4, 1, s);
    g_saver->Write(&e8, 4, 1, s);
    g_saver->Write(&ec, 4, 1, s);
    g_saver->Write(&f0, 1, 1, s);
    g_saver->Write(&f1, 1, 1, s);
    g_saver->Write(&f2, 1, 1, s);
    g_saver->Write(&f3, 1, 1, s);
    g_saver->Write(&f4, 1, 1, s);
    g_saver->Write(&f5, 1, 1, s);
    g_saver->Write(&f8, 4, 1, s);
    if (e8)
        e8 = t - e8;
    return 1;
}
// 41A730 AvatarTorch::Load: Reads what Save wrote; returns 0 if the version is not 0, else 1.
int AvatarTorch_742190::Load(int s) {
    Base_Z27a::Load(s);
    int z;
    g_saver->Read(&z, 4, 1, s);
    if (z != 0)
        return 0;
    d8.Load(s);
    dc.Load(s);
    g_saver->Read(&e0, 4, 1, s);
    g_saver->Read(&e4, 4, 1, s);
    g_saver->Read(&e8, 4, 1, s);
    g_saver->Read(&ec, 4, 1, s);
    g_saver->Read(&f0, 1, 1, s);
    g_saver->Read(&f1, 1, 1, s);
    g_saver->Read(&f2, 1, 1, s);
    g_saver->Read(&f3, 1, 1, s);
    g_saver->Read(&f4, 1, 1, s);
    g_saver->Read(&f5, 1, 1, s);
    g_saver->Read(&f8, 4, 1, s);
    unsigned t = g_GetTickCount();
    if (e8)
        e8 = t - e8;
    return 1;
}
// 41A3C0 AvatarTorch::Run: Twice a second burns half a second of fuel; under water it goes out; at the end the item turns into a burnt one, the light is removed and the process ends.
void AvatarTorch_742190::Run() {
    unsigned t = g_GetTickCount();
    if (t - e8 < 500)
        return;
    float f = e4 - 0.5f;
    e8 = t;
    e4 = f;
    d8.touch();
    Ent_Z27a *o = g_Recs[d8.v].id->GetActorControl();
    if (o) {
        Vc_Z27a *m = o->m;
        if (m) {
            if (m->v3B() == 2 || m->v3B() == 3)
                e4 = 0;
        }
    }
    dc.snd(7, (int)e4);
    if (e4 <= 0.0f) {
        d8.touch();
        Npc_Z27a *n = g_Recs[d8.v].id->GetNpcRecord();
        dc.touch();
        if (g_Recs[dc.v].id->w0a == 0x23f) {
            dc.SetType(0x23e);
            n->ReplaceEquipModel(0, 0x3f);
        } else {
            dc.touch();
            if (g_Recs[dc.v].id->w0a == 0x360) {
                dc.SetType(0x35f);
                n->ReplaceEquipModel(0, 0x165);
            }
        }
        g_cat_Z27a.RemoveLightOfObjectByColor(d8, f3, f4, f5, 0);
        if (f8) {
            Effect_StopByKey(f8, 0);
            f8 = 0;
        }
        vf014();
        return;
    }
    if (e4 < 15.0f) {
        int r = g_cat_Z27a.FindLightOfObject(d8, f3, f4, f5);
        if (r)
            UpdateLight(r);
    }
}

// 419CE0 AvatarTorch::~AvatarTorch: Destructor: releases the two object handles.
AvatarTorch_742190::~AvatarTorch_742190() {}

// 41A1A0 AvatarTorch::RemoveLight: Takes the light away from the owner and ends the flame effect.
void AvatarTorch_742190::RemoveLight()
{
    g_cat_Z27a.RemoveLightOfObjectByColor(d8, f3, f4, f5, 0);
    if (f8) {
        Effect_StopByKey(f8, 0);
        f8 = 0;
    }
}

// 41A200 AvatarTorch::UpdateLight: Sets color and radius of the light from the fuel left; it fades in the last 15 seconds.
void AvatarTorch_742190::UpdateLight(int c)
{
    float k = 1.0f;
    if (e4 < 15.0f)
        k = e4 * 0.06666667014360428f;
    float r, g, b, n;
    dc.touch();
    int t = (unsigned short)g_Recs[dc.v].id->w0a;
    switch (t) {
    case 0x23e:
    case 0x23f:
    case 0x35f:
    case 0x360:
        r = (float)(k * 75.0f) - -180.0f;
        g = 180.0f;
        b = 90.0f;
        n = (float)(k * 350.0f) - -50.0f;
        break;
    case 0x240:
        r = (float)(k * 75.0f) - -180.0f;
        g = (float)(k * 140.0f) - -100.0f;
        b = (float)(k * 52.0f) - -38.0f;
        n = (float)(k * 350.0f) - -50.0f;
        break;
    default:
        b = 255.0f;
        g = 255.0f;
        r = 255.0f;
        n = 400.0f;
    }
    f3 = (unsigned char)r;
    f4 = (unsigned char)g;
    f5 = (unsigned char)b;
    Col_41A200 *p = (Col_41A200 *)c;
    g_snd_41A200.MarkLitModelsDirty(p, 0, 0);
    p->SetColor(f3, f4, f5);
    p->SetRadius(n);
}

// 419D70 AvatarTorch::StartBurning: Lights a torch or candle (item) in the hand of an owner: reads or sets its fuel, makes the light and for one type the flame effect.
void AvatarTorch_742190::StartBurning(ElemSlot a, ElemSlot b, int c)
{
    float k = 0.0f;
    int flags = 0;
    V3_419 pos(0.0f, 0.0f, 0.0f);
    int flame = 0;
    asg_419(d8, a);
    asg_419(dc, b);
    b.touch();
    int t = OB_419(b)->w0a;
    vf03C((int)OB_419(d8));
    e4 = (float)dc.getprop(7);
    switch (t) {
    case 0x23e:
    case 0x23f:
    case 0x35f:
    case 0x360:
        *(float *)&e0 = 600.0f;
        break;
    case 0x240:
        *(float *)&e0 = 240.0f;
        break;
    }
    if (e4 > *(float *)&e0) {
        e4 = *(float *)&e0;
        dc.snd(7, (int)e4);
    }
    b.touch();
    if (!(OB_419(b)->f14 & 0x20000)) {
        e4 = *(float *)&e0;
        dc.snd(7, (int)e4);
        b.touch();
        OB_419(b)->AddFlags(0x20000);
    }
    dc.touch();
    OB_419(dc)->AddFlags(0x4000);
    switch (t) {
    case 0x240:
        *(float *)&ec = 400.0f;
        f0 = 0xff;
        f1 = 0xf0;
        f2 = 0x5a;
        k = 0.0f;
        flags = 1;
        pos.Set(30.0f, -30.0f, 30.0f);
        flame = 1;
        break;
    case 0x23f:
    case 0x360:
        *(float *)&ec = 400.0f;
        f0 = 0xff;
        f1 = 0xb4;
        f2 = 0x5a;
        k = 0.5f;
        flags = 0;
        pos.Set(30.0f, 0.0f, 30.0f);
        flame = 0;
        break;
    }
    flags |= 0x30;
    Col_419 *p = new Col_419(f0, f1, f2, V3_419(((Get_419 *)&d8)->Get_408BA0()->GetPosition()), k, *(float *)&ec, flags);
    p->SetOffset(pos);
    if (flags & 1) {
        p->SetFlickerRate(12.0f);
        p->SetFlickerDepth(0.4f);
        p->SetFlickerKind(1);
        p->SetFlickerColorShift(0.15f);
    }
    if (p) {
        UpdateLight((int)p);
        g_cat_419.AttachLight(p, d8, 0);
    }
    if (flame) {
        int n = g_nod_419->FindId(g_node_419);
        f8 = Effect_SpawnOnObject(6, 0, d8, 0.0f, 3.0f, 0.0f, 1.0f, (float)n, (e4 - -10.0f) * 15.0f, 0.0f, 4493.0f, -1.0f, (float)c, -1.0f, -1.0f)->GetKey();
    } else
        f8 = 0;
}
