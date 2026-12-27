#include "movement/UAMovementCon_41CFF0.h"
#include "mesh/Mesh_579350.h"

struct Sub_N1f { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct HObj_N1f { char _p[0x28]; Sub_N1f *p28; };
struct HRec { char _p[0x14]; unsigned char fl14; HObj_N1f *get_N1f(); };
// 57BED0 UAMovementCon::Resume: Wakes the controller and its animation after Suspend and restarts the frame clock.
void UAMovementCon::s50()
{
    s08();
    if (m_fc.v != 0 && g_Recs[m_fc.v].id != 0) {
        m_fc.touch();
        if (((HRec *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
            m_fc.touch();
            Sub_N1f *o = ((HRec *)g_Recs[m_fc.v].id)->get_N1f()->p28;
            if (o) o->v8();
        }
    }
    u49c = g_GetTickCount();
    fl_dc &= ~0x40000;
}

extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Bits_57C2B0 { unsigned on : 1, busy : 1; };
inline void wrap_57C2B0(float &x)
{
    while (x < 0.0f) x -= -6.28318548f;
    while (x >= 6.28318548f) x -= 6.28318548f;
}
// 57C2B0 UAMovementCon::TurnToYaw: Starts a turn to a yaw unless the difference is in the dead zone; picks TURNLEFT or TURNRIGHT when standing; returns 1 if turning.
int UAMovementCon_57B380::TurnToYaw(float a, int b, int c)
{
    if (st144 == 6 || st144 == 7 || st144 == 5 || (b_dc & 0x80))
        return 0;
    f1b4 = a;
    wrap_57C2B0(f1b4);
    if (f1b4 == f1a8) return 0;
    if (c == 0 && (st144 == 0 || st144 == 1))
        a = f1f4;
    else
        a = 0.0f;
    float d = f1b4 - f1a8;
    while (d < 0.0f) d -= -6.28318548f;
    while (d >= 6.28318548f) d -= 6.28318548f;
    int sg = 1;
    if (d > 3.14159274f) { d -= 6.28318548f; sg = -1; }
    if (fabs(d) <= a) return 0;
    if (((Bits_57C2B0 *)&f_dc)->on) {
        f_dc |= 2;
        if ((char)(f_d8 >> 7) & 1)
            v098(f1f0 * d * 0.318309873f, -1);
        return 1;
    }
    f_dc |= 2;
    if (sg == 1) m148 = 5; else m148 = 6;
    v1a4(b);
    return 1;
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 57CA00 UAMovementCon::StartSlavedMotion: Plays an animation that drives the object from one point to another, either stretching its path or blending the error away over a time.
void UAMovementCon_57B380::StartSlavedMotion(int a, Hv3_57B380 *b, Hv3_57B380 *c, Hv3_57B380 *d, int e, int f, int g)
{
    Q48_57B380 q;
    Q16_57B380 q2;
    Hv3_57B380 L, X, S;
    if (a != -1) {
        i444 = a;
        i448 = 0;
        i450 = g;
        i44c = 0x96;
    }
    p460 = *c;
    p184 = p460;
    i458 = GetTickCount();
    f_dc |= 0x180;
    L = *b;
    L.mulz(f638);
    slot_fc.AssertValid();
    if (g_Recs_57B380[slot_fc.v].c->fl & 0x10) {
        q.SetIdentity();
        q.Rotate(0x7a, f1b4 - -3.14159274f);
        q.Rotate(0x78, f1a0);
        q.Rotate(0x79, f1a4);
        q.TransformPointTo(&L, &X);
    }
    if (f) {
        Hv3_57B380 V1, V2;
        i484 = 0;
        f_dc |= 0x200;
        g_ad127c->mgr->GetShortestVector(&S, d, c);
        p488 = S;
        *(int *)((char *)&p488 + 8) = 0;
        p488.nz();
        V1.cp2(&S);
        V1.z = 0;
        V2.cp2(&X);
        V2.z = 0;
        float l1 = V1.GetLength();
        f494 = l1 / V2.GetLength();
        float dz = S.z - X.z;
        f498 = dz / V1.GetLength();
    } else {
        Hv3_57B380 V2;
        p46c = *d->f3870(&V2, &X);
        p46c.Subtract(c);
        i484 = e;
        f_dc &= 0xfffffdff;
    }
    p478 = *c;
}
