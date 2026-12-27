#include "world/FloatingItem.h"

// 54C440 FloatingItem::FloatingItem: Constructor: circle radius and height of the bobbing from the flags, start phases at random.
FloatingItem::FloatingItem(unsigned a, int b) {
    SetName(str_FI);
    m18 = 0x4a;
    SetRunMask(0x3f);
    Base_FI::SetCurrentMap();
    Base_FI::AddObject(b);
    m.set(b);
    f0 = 0;
    if (a & 0x80)
        f0 = 1;
    f4 = (float)(a & 0x7f) * 0.2f;
    f8 = (float)((a >> 8) & 0x7f) * 0.2f;
    pos = ((Obj_FI *)b)->GetPosition();
    dc = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42(3000) * 0.00033333333f;
    e0 = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42(2000) * 0.0005f;
}
// 54C750 FloatingItem::Save: Saves the base part and all own fields (version 1); returns 1.
int FloatingItem::Save(int s) {
    Base_FI::Save(s);
    int v = 1;
    g_saver_FI->Write(&v, 4, 1, s);
    m.Save(s);
    g_saver_FI->Write(&dc, 4, 1, s);
    g_saver_FI->Write(&e0, 4, 1, s);
    g_saver_FI->Write(&pos, 12, 1, s);
    g_saver_FI->Write(&f0, 4, 1, s);
    g_saver_FI->Write(&f4, 4, 1, s);
    g_saver_FI->Write(&f8, 4, 1, s);
    int z = 0;
    g_saver_FI->Write(&z, 4, 1, s);
    g_saver_FI->Write(&z, 4, 1, s);
    g_saver_FI->Write(&z, 4, 1, s);
    g_saver_FI->Write(&z, 4, 1, s);
    return 1;
}
// 54C880 FloatingItem::Load: Loads what Save wrote; returns 0 on another version.
int FloatingItem::Load(int s) {
    Base_FI::Load(s);
    int v;
    g_saver_FI->Read(&v, 4, 1, s);
    if (v != 1)
        return 0;
    m.Load(s);
    g_saver_FI->Read(&dc, 4, 1, s);
    g_saver_FI->Read(&e0, 4, 1, s);
    g_saver_FI->Read(&pos, 12, 1, s);
    g_saver_FI->Read(&f0, 4, 1, s);
    g_saver_FI->Read(&f4, 4, 1, s);
    g_saver_FI->Read(&f8, 4, 1, s);
    int z;
    g_saver_FI->Read(&z, 4, 1, s);
    g_saver_FI->Read(&z, 4, 1, s);
    g_saver_FI->Read(&z, 4, 1, s);
    g_saver_FI->Read(&z, 4, 1, s);
    return 1;
}

extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
// 54C5A0 FloatingItem::Run: Moves only the picture of the object on a circle and up and down; ends when the object is unloaded.
void FloatingItem::Run() {
    m.touch();
    if (!(g_Recs_FI[m.v].id->b14 & 0x10)) {
        vf02C();
        return;
    }
    m.touch();
    Ent_FI *ent = g_Recs_FI[m.v].id->GetAppearance();
    dc += (float)g_tick_FI;
    while (dc > 3000.0f)
        dc -= 3000.0f;
    float t = dc * 0.00033333333f;
    if (f0 != 0) {
        t = 1.0f - t;
        e0 = e0 - (float)g_tick_FI * 0.0005f;
    } else {
        e0 = e0 - (float)g_tick_FI * -0.0005f;
    }
    if ((ent->f170 & 0x2000) == 0x2000)
        return;
    V3f_FI v(0, 0, 0);
    v.z = (float)(sin(t * 6.28318548f) * f8);
    v.x = (float)-(sin(e0) * f4);
    v.y = (float)(cos(e0) * f4);
    V3p_FI w;
    w.Vector3(pos);
    w.m38a0(&v);
    ent->SetPosition(&w);
}
