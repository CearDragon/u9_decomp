#include "usecode/Usecode_638D10.h"
// 638D10 Usecode_BreakIntoPieces: Breaks the object into three pieces that fall, and runs script 0.
void Cls_638D10::Usecode_BreakIntoPieces()
{
    m0.AssertValid();
    if (g_Recs_638D10[m0.v].id->f14 & 1)
        return;
    int i;
    V3_638D10 a;
    QR_638D10 b;
    V3_638D10 p[3];
    m0.AssertValid();
    { P3_638D10 q; a.Vector3(*g_Recs_638D10[m0.v].id->GetPosition(&q)); }
    m0.AssertValid();
    g_Recs_638D10[m0.v].id->GetRotation(&b);
    Q_638D10 e[3];
    p[0] = V3_638D10(-26, -8, -6);
    p[1] = V3_638D10(25, 34, -2);
    p[2] = V3_638D10(18, 2, -17);
#ifdef U9_MODERN
    e[0].Set_500160(-0.174834996f, U9_LV(V3_638D10(-0.652557015f, 0.190796003f, -0.712127984f)));
#else
    e[0].Set_500160(-0.174834996f, V3_638D10(-0.652557015f, 0.190796003f, -0.712127984f));
#endif
#ifdef U9_MODERN
    e[1].Set_500160(0.128845006f, U9_LV(V3_638D10(-0.704926014f, -0.0554503985f, 0.695250988f)));
#else
    e[1].Set_500160(0.128845006f, V3_638D10(-0.704926014f, -0.0554503985f, 0.695250988f));
#endif
#ifdef U9_MODERN
    e[2].Set_500160(-0.122772001f, U9_LV(V3_638D10(-0.664458990f, 0.241821006f, -0.696349978f)));
#else
    e[2].Set_500160(-0.122772001f, V3_638D10(-0.664458990f, 0.241821006f, -0.696349978f));
#endif
    Object_DeleteFromMap(g_Recs_638D10[m0.v].id, 0);
    Slot_638D10 s1;
    for (i = 0; i < 3; i++) {
#ifdef U9_MODERN
        V3_638D10 r; r = a.Plus(U9_LV(p[i].RotatedBy(b)));
#else
        V3_638D10 r; r = a.Plus(p[i].RotatedBy(b));
#endif
        Q_638D10 qt;
        qt = Quaternion_Multiply(b, e[i]);
        P3_638D10 tmp0; tmp0 = (const float *)&r;
        s1 = Object_CreateByType(0x283, &tmp0, &qt, 0);
        if (s1.live()) {
            s1.AssertValid();
#ifdef U9_MODERN
            Obj_638D10 *ob = g_Recs_638D10[s1.v].id; ob->ApplyImpulseWithSpin(U9_LV(V3_638D10(0, 0, -1)));
#else
            Obj_638D10 *ob = g_Recs_638D10[s1.v].id; ob->ApplyImpulseWithSpin(V3_638D10(0, 0, -1));
#endif
        }
    }
    g_Script_638D10->Trigger_RunScript(g_Recs_638D10[m0.v].id, 0, 0);
}

typedef int zq_638940_0;
typedef int zq_638940_1;
typedef int zq_638940_2;
typedef int zq_638940_3;
typedef int zq_638940_4;
typedef int zq_638940_5;
typedef int zq_638940_6;
typedef int zq_638940_7;
typedef int zq_638940_8;
typedef int zq_638940_9;
typedef int zq_638940_10;
typedef int zq_638940_11;
typedef int zq_638940_12;
typedef int zq_638940_13;
typedef int zq_638940_14;
typedef int zq_638940_15;
typedef int zq_638940_16;
typedef int zq_638940_17;
typedef int zq_638940_18;
typedef int zq_638940_19;
typedef int zq_638940_20;
typedef int zq_638940_21;
typedef int zq_638940_22;
typedef int zq_638940_23;
typedef int zq_638940_24;
typedef int zq_638940_25;
typedef int zq_638940_26;
typedef int zq_638940_27;
typedef int zq_638940_28;
typedef int zq_638940_29;
typedef int zq_638940_30;
typedef int zq_638940_31;
typedef int zq_638940_32;
typedef int zq_638940_33;
typedef int zq_638940_34;
typedef int zq_638940_35;
typedef int zq_638940_36;
typedef int zq_638940_37;
typedef int zq_638940_38;
typedef int zq_638940_39;
typedef int zq_638940_40;
typedef int zq_638940_41;
typedef int zq_638940_42;
typedef int zq_638940_43;
typedef int zq_638940_44;
typedef int zq_638940_45;
typedef int zq_638940_46;
typedef int zq_638940_47;
typedef int zq_638940_48;
typedef int zq_638940_49;
typedef int zq_638940_50;
typedef int zq_638940_51;
typedef int zq_638940_52;
typedef int zq_638940_53;
typedef int zq_638940_54;
typedef int zq_638940_55;
typedef int zq_638940_56;
typedef int zq_638940_57;
typedef int zq_638940_58;
typedef int zq_638940_59;
typedef int zq_638940_60;
typedef int zq_638940_61;
typedef int zq_638940_62;
typedef int zq_638940_63;
typedef int zq_638940_64;
typedef int zq_638940_65;
typedef int zq_638940_66;
typedef int zq_638940_67;
typedef int zq_638940_68;
typedef int zq_638940_69;
typedef int zq_638940_70;
typedef int zq_638940_71;
typedef int zq_638940_72;
typedef int zq_638940_73;
typedef int zq_638940_74;
typedef int zq_638940_75;
typedef int zq_638940_76;
typedef int zq_638940_77;
typedef int zq_638940_78;
typedef int zq_638940_79;
typedef int zq_638940_80;
typedef int zq_638940_81;
typedef int zq_638940_82;
typedef int zq_638940_83;
typedef int zq_638940_84;
typedef int zq_638940_85;
typedef int zq_638940_86;
typedef int zq_638940_87;
typedef int zq_638940_88;
typedef int zq_638940_89;
typedef int zq_638940_90;
typedef int zq_638940_91;
typedef int zq_638940_92;
typedef int zq_638940_93;
typedef int zq_638940_94;
typedef int zq_638940_95;
#if U9_VER >= 119   // symbol-number padding
typedef int zq_638940_96;
typedef int zq_638940_97;
typedef int zq_638940_98;
typedef int zq_638940_99;
#endif
#include "usecode/Usecode_638940.h"
// 638940 SerpVenomEffect::Extend: Makes the venom last another 30 s, at most 60 s in all.
void Cls_638940::Extend()
{
#if U9_VER >= 118
if (m_e4 - m_dc + m_e0 > m_e8) m_e4 = m_e8 + m_dc; else m_e4 = m_e4 + m_e0;
#elif U9_VER >= 107
unsigned *p = &m_e4; if (*p - m_dc + m_e0 > m_e8) *p = m_e8 + m_dc; else *p += m_e0;
#else
unsigned *p = &m_dc; if (m_e4 + m_e0 - *p > m_e8) m_e4 = *p + m_e8; else m_e4 = m_e4 + m_e0;
#endif
}

#include "usecode/Usecode_516D30.h"
// 516D30 PredatoryFishMovementController::SetStrideForAnimation: Sets stride length and time for the fish animations 0x3AB to 0x3B2.
void PredatoryFishMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x3b1: f1bc = f638 * 160.0f; f1c0 = 0.6666667f; i448 = 0; break;
    case 0x3b0: f1bc = f638 * 268.8f; f1c0 = 0.6666667f; i448 = 0; break;
    case 0x3b2: f1bc = 0.0f; f1c0 = 0.6666667f; i448 = 0; break;
    case 0x3ad: f1bc = 0.0f; f1c0 = 2.3666666f; i448 = 0; break;
    case 0x3ab: f1bc = f638 * 19.2f; f1c0 = 1.4666667f; i448 = 0; break;
    case 0x3ac: f1bc = 0.0f; f1c0 = 0.53333336f; i448 = 0; break;
    }
    s6D();
}

#include "usecode/Usecode_452770.h"
// 452770 DragonMovementController::SetStrideForAnimation: As the base, then stride and time for each dragon animation (320 units in 0.33 s in normal flight).
void DragonMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x348: f1bc = f638 * 320.0f; f1c0 = 0.33333334f; break;
    case 0x349: f1bc = f638 * 320.0f; f1c0 = 0.33333334f; break;
    case 0x34a: f1bc = f638 * 320.0f; f1c0 = 0.33333334f; break;
    case 0x355: f1bc = f638 * 128.0f; f1c0 = 0.33333334f; break;
    case 0x34c: f1c0 = 1.0f; f1bc = f638 * 64.0f; break;
    case 0x356: case 0x357: f1bc = 0.0f; f1c0 = 1.0f; i448 = 0; i44c = 150; break;
    default: f1bc = f638 * 320.0f; f1c0 = 0.33333334f; break;
    }
    s6D();
}

#include "usecode/Usecode_63B130.h"
// 63B130 Door_GetSwingAxis: Returns the axis around which a door of this type swings.
V3_63B130 __fastcall Door_GetSwingAxis(Obj_63B130 *o)
{
    V3_63B130 r;
    int i = 0;
    unsigned t = o->w0a;
    for (; i < 7; i++)
        if (t == g_Tbl_63B130[i].key)
            goto found;
    switch (g_Rec16_63B130[t].w4) {
    case 0x448: i = 0; break;
    case 0x449: i = 1; break;
    case 0x44a: i = 2; break;
    }
found:
    switch (g_Tbl_63B130[i].dir) {
    case 0: r = V3_63B130(1.0f, 0.0f, 0.0f); break;
    case 1: r = V3_63B130(-1.0f, 0.0f, 0.0f); break;
    case 2: r = V3_63B130(0.0f, 1.0f, 0.0f); break;
    case 3: r = V3_63B130(0.0f, -1.0f, 0.0f); break;
    case 4: r = V3_63B130(0.0f, 0.0f, 1.0f); break;
    case 5: r = V3_63B130(0.0f, 0.0f, -1.0f); break;
    }
    if ((o->f14 & 0x4000) && (o->f14 & 0x20000))
        return r;
    if ((o->f14 & 0x4000) || (o->f14 & 0x20000)) {
        r.x *= -1.0f;
        r.y *= -1.0f;
        r.z *= -1.0f;
    }
    return r;
}

#include "usecode/Usecode_65ADC0.h"
// 65ADC0 Sigil_PlaceOnPillar: Puts a sigil that was dropped on a free pillar (0x1523) in its middle, lights the pillar and starts the count of the life barrier.
void __fastcall Sigil_PlaceOnPillar_65ADC0(ES_659CF0 s) {
    if (!g_Obj6_659CF0->Get_6159D0(0x118)) return;
    s.AssertValid();
    Vec3_659CF0 v;
    { P3_65ADC0 q; v.AssignFromPoint(*g_Recs_659CF0[s.v].id->GetPosition((Vec3_659CF0 *)&q)); }
    Vec3_659CF0 v2(&v);
    v2.z = v2.z - -10.0f;
    Vec3_659CF0 v3(&v);
    v3.z = 0;
    float fl[3];
    void *pp = s.GetCollisionBody();
    ((Big_65ADC0 *)pp)->CastSphere(fl, &v2, &v3, 1.0f, 0);
    pp = ((Big_65ADC0 *)pp)->m110;
    if (pp && (pp = ((Link_65ADC0 *)pp)->m14) && ((Obj_659CF0 *)pp)->w0a == 0x1523 && !(((Obj_659CF0 *)pp)->flags14 & 0x4000)) {
        Obj_659CF0 *o = (Obj_659CF0 *)pp;
        o->AddFlags(0x4000);
        ES_659CF0 t2;
        t2.Release(t2.v);
        t2.v = t2.acquire((int)o);
        Vec3_659CF0 v4;
        { P3_65ADC0 q; v4.Vector3(*o->GetPosition((Vec3_659CF0 *)&q)); }
        v4.z = v.z;
        { P3_65ADC0 q; q = &v4.x;
        s.tele(&q, 1); }
        s.snd(0x58, 1);
        s.AssertValid();
        int k;
        switch (g_Recs_659CF0[s.v].id->w0a) {
        case 0x134a: k = 5; break;
        case 0x135c: k = 3; break;
        case 0x14a8: k = 1; break;
        case 0x14ab: k = 7; break;
        case 0x155c: k = 2; break;
        case 0x1560: k = 6; break;
        case 0x1578: k = 8; break;
        case 0x1584: k = 4; break;
        }
        Effect_SpawnSpellObjectToObject((void *)0x90, 3, s, s, k, -1, -1, -1);
        ES_659CF0 t3;
        t3.Release(t3.v);
        t3.v = t3.acquire((int)o);
        new Life_65F030(t3);
    }
}

