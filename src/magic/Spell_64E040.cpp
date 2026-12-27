#include "magic/Spell_64E040.h"

/* twin of 005CA970 (auto_twin.py) */
// 64E040 Spell::GetEffect: Returns a reference to the effect object.
ElemSlot K64E040::vf074() { return ElemSlot(At_(m84, 116).v); }

extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct Pt_6504F0 { int x, y; short z; Pt_6504F0(); Pt_6504F0(const Pt_6504F0 &o) { x = o.x; y = o.y; z = o.z; } };
struct Q_6504F0;
struct V_6504F0 {
    float x, y, z;
    V_6504F0() {}
    V_6504F0(const V_6504F0 &);
    V_6504F0(const Pt_6504F0 &);
    V_6504F0(int, int, int);
    V_6504F0 &operator=(const V_6504F0 &);
    void Normalize();
    V_6504F0 Times(float);
    V_6504F0 Plus(const V_6504F0 &);
    V_6504F0 RotatedBy(const Q_6504F0 &);
};
struct Q_6504F0 {
    float w;
    V_6504F0 v;
    Q_6504F0() {}
    Q_6504F0(const Q_6504F0 &o) : w(o.w), v(o.v) {}
    Q_6504F0 &operator=(const Q_6504F0 &o) { w = o.w; v = o.v; return *this; }
};
struct R_6504F0 : public Q_6504F0 { R_6504F0(); void SetAxisAngle_Copy2(const V_6504F0 &, float); };
Q_6504F0 __fastcall Quaternion_Multiply(const Q_6504F0 &, const Q_6504F0 &);
V_6504F0 __fastcall Collision_CastSphere(const V_6504F0 &, const V_6504F0 &, float, int);
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36(int);
struct Fl_6504F0 { char _p[0xc8]; float c8, cc; };
struct Ob_6504F0 { Pt_6504F0 GetPosition(); Q_6504F0 GetRotation(); Fl_6504F0 *GetAppearance(); };
struct Rec_6504F0 { int a, b; Ob_6504F0 *id; };
extern Rec_6504F0 *g_Recs_6504F0; extern float k5_6504F0, kz_6504F0, ka_6504F0, km_6504F0;
struct Map_6504F0 { int GetInterpolatedHeight(int, int); };
struct Av_6504F0 { char _p[0xcc]; Map_6504F0 *mcc; };
extern Av_6504F0 *g_Av_6504F0;
struct Slot_6504F0 {
    int v;
    void AssertValid();
    void Release(int);
    ~Slot_6504F0() { Release(v); v = 0; }
    Ob_6504F0 *obj() { AssertValid(); return g_Recs_6504F0[v].id; }
};
// 6504F0 Spell_FindGroundPlace: Looks in 16 directions and 4 distances around an object for places on open ground and returns a random one of up to ten, or (0, 0, 0).
V_6504F0 __fastcall Spell_FindGroundPlace(float step, Slot_6504F0 s)
{
    V_6504F0 pts[10];
    int n = 0;
    V_6504F0 pos(s.obj()->GetPosition());
    pos.z += (float)(s.obj()->GetAppearance()->c8 * k5_6504F0);
    float d = s.obj()->GetAppearance()->cc;
    float ang = 0;
    Q_6504F0 q0 = s.obj()->GetRotation();
    R_6504F0 rq;
    rq.SetAxisAngle_Copy2(V_6504F0(0, 0, 1), ang);
    Q_6504F0 q(q0);
    V_6504F0 dir;
    dir = V_6504F0(0, -1, 0).RotatedBy(q);
dir.Normalize();
    int i; for (i = 0; i < 16; i++) {
        if (n > 9)
            break;
        float r = d;
        for (int j = 0; j < 4; j++) {
            r += step;
            V_6504F0 t = dir.Times(r); { V_6504F0 a = pos.Plus(t);
            {
 V_6504F0 b(a);
            b.z -= s.obj()->GetAppearance()->c8;
            V_6504F0 w(0, 0, 0);
            w = Collision_CastSphere(a, b, 1.0f, 0);
            float h = g_Av_6504F0->mcc->GetInterpolatedHeight((int)w.x, (int)w.y);
            if (abs((int)(w.z - h)) <= 10) {
                pts[n++] = w;
                if (n > 9)
                    break;
            }
        }}}
        if (ang == kz_6504F0)
            ang = ang - ka_6504F0;
        else if (ang > kz_6504F0)
            ang = ang * km_6504F0;
        else
            ang = ang * km_6504F0 - ka_6504F0;
        rq.SetAxisAngle_Copy2(V_6504F0(0, 0, 1), ang);
        q = Quaternion_Multiply(q0, rq);
        dir = V_6504F0(0, -1, 0).RotatedBy(q);
        dir.Normalize();
    }
    if (n > 0)
        return pts[Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36(n)];
    return V_6504F0(0, 0, 0);
}
