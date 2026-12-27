#include "movement/Ship_61EA70.h"
// 61EA70 not named: Returns the address of a table of type numbers at 7A77C0; the use of the table is not visible; unused.
short *f61ea70_D4a() { return g_tab7a77c0_D4a; }
// 61EA80 not named: Tells if a creature type is one of ten: butterflies, birds, Magic Dart and the three ghosts; the purpose is not visible; unused.
int __fastcall f61ea80_D4a(int k)
{
    switch (k) {
    case 0x56: case 0x57: case 0x61: case 0x67: case 0x6c: case 0x76: case 0x77: case 0xb6: case 0xb7: case 0xe6e: return 1;
    }
    return 0;
}
// 61EE00 Ship::InitState: Sets all motion values of the ship to rest; inlined in the constructor, unused.
void C_D4a::InitState()
{
    m38 = 0;
    m3c = 0;
    float t = (float)(unsigned)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54_5DDDC0_55(1000) * 0.001f;
    float u = (float)(unsigned)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49_5DDDC0_50_5DDDC0_51_5DDDC0_52_5DDDC0_53_5DDDC0_54_5DDDC0_55(10000);
    m78 = 1;
    m88 = 1.0f;
    m8c = 0;
    m90 = 0;
    m48 = 0;
    mb0 = 0;
    mbc = 0;
    mc0 = 0;
    mb4 = 0;
    m34 = u * t;
    me4 = 0;
    mac = 0;
    me8 = 0;
}
// 61EEA0 Ship::InitPosition: Takes place and heading from the object and sets the height to the sea level 2008; inlined in Update, unused.
void C_D4a::InitPosition()
{
    m78 = 0;
    if (m38 == 0) {
        m58 = m0c.obj()->GetPosition();
        m58.z = 2008.0f;
        m4c = m58;
        m64.Set(0, 0, 0);
    }
    if (m3c == 0) m40 = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18_4B3AC0_19(m0c.obj()->GetRotation().GetYaw());
}
// 61EF50 not named: Only touches the reference to the ship object; the original statement had no effect; unused.
void C_D4a::f61ef50_D4a() { m0c.glow(); }
// 61EFC0 Time_GetLimitedFrameTime: Returns the time since the last frame in ms, at most 200; unused copy.
unsigned Time_GetLimitedFrameTime() { return g_Tick_O4c > 200 ? 200 : g_Tick_O4c; }
// 61FA10 Ship::TryHeading: Tests a step turned by an angle in degrees from the course and stores it; returns 1 if there is water; unused.
int C_D4a::TryHeading(float a, V3_O4c *p)
{
    Quat_O4c q;
    q.MultiplyBy(Quat_O4c(0x7a, a * 0.0174532924f));
    Mat_O4c m;
    q.ToMatrixTransposed(&m);
    V3_O4c r;
    m.TransformPointTo(p, &r);
    r.Add(m4c);
    m58 = r;
    return IsWaterAt(&m58);
}
// 61FAA0 Ship::PlaceRiderAtHelm: Puts the captain at the helm node 0x85 of the ship; inlined in Update, unused.
void C_D4a::PlaceRiderAtHelm()
{
    m0c.obj()->inner()->UpdatePose(0, 0);
    Loc_O4c l;
    MarkerPolygon_FindFirstInObject(&l, g_Recs_O4c[m0c.v].id, 0x85, 0);
    P3_O4c pt(l.GetCornerPosition());
    Quat_O4c q(l.GetRotation());
    float a = q.GetYaw();
    m30.obj()->clrf(~2);
    Creature_TeleportTo(g_Recs_O4c[m30.v].id, &pt, 0, a - -1.57079637f);
}
