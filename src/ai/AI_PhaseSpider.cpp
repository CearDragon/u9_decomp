#include "ai/ver_ai.h"
#include "ai/AI_PhaseSpider_74B240.h"
#include "ai/AI_PhaseSpider_5066B0.h"

// 506670 AI_PhaseSpider::OnHit: Reacts as the giant spider and then goes to the PHASE state.
void AI_PhaseSpider::vf028(int a, int b, int c, int d, int e HIT6(int f)) {
    OnHit(a, b, c, d, e HIT6(0));
    v178(5);
}

/* twin of 0052F0B0 (auto_twin.py) */
// 5066B0 AI_PhaseSpider::ChooseState: Returns PHASE when the target is in the inner range, else wander.
int K5066B0::ChooseState()
{
    char b = (char)(m_24c >> 11) & 1;
    return b ? 0x5 : 0;
}

extern "C" double __cdecl atan2(double, double);
struct V3_5066D0 {
    float x, y, z;
    V3_5066D0() {}
    V3_5066D0(int, int, int);                       // 0x5B35D0
    V3_5066D0(float, float, float);                 // 0x5B35B0
    V3_5066D0 &operator=(const V3_5066D0 &);        // 0x5B37D0
    V3_5066D0 operator-(const V3_5066D0 &) const;   // 0x5B3870
    V3_5066D0 operator+(const V3_5066D0 &) const;   // 0x5B3840
    V3_5066D0 operator*(float) const;               // 0x5B3900
    void operator*=(float);                         // 0x5B3980
    void operator+=(const V3_5066D0 &);             // 0x5B38A0
    float GetLength() const;                              // 0x5B3BA0
    void Normalize();                                    // 0x5B3630
};
struct Mv_5066D0 {
    virtual void s0();    virtual void s1();    virtual void s2();    virtual void s3();    virtual void s4();    virtual void s5();    virtual void s6();    virtual void s7();
    virtual void s8();    virtual void s9();    virtual void s10();    virtual void s11();    virtual void s12();    virtual void s13();    virtual void s14();    virtual void s15();
    virtual void s16();    virtual void s17();    virtual void s18();    virtual void s19();    virtual void s20();    virtual void s21();    virtual void s22();    virtual void s23();
    virtual void s24();    virtual void s25();    virtual void s26();    virtual void s27();    virtual void s28();    virtual void s29();    virtual void s30();    virtual void s31();
    virtual void s32();    virtual void s33();    virtual void s34();    virtual void s35();    virtual void s36();    virtual void s37();    virtual void s38();    virtual void s39();
    virtual void s40();    virtual void s41();    virtual void s42();    virtual void s43();
    virtual void vB0(int *, float *);
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50();
    virtual float vCC();
    virtual void s52();
    virtual V3_5066D0 *vD4();
    virtual void s54(); virtual void s55(); virtual void s56();
    virtual int vE4(V3_5066D0 *, float, float, int);
};
struct Mat_5066D0 { float m[3][4]; Mat_5066D0(); void ident(); void Rotate(int, float); };   // 0x4E1D50, 0x4E1D80, 0x4E20B0
struct Quat_5066D0 {
    float w; V3_5066D0 v;
    Quat_5066D0();                                  // 0x4FF5C0
    Quat_5066D0(const Quat_5066D0 &);
    Quat_5066D0 &operator=(const Quat_5066D0 &o) { w = o.w; v = o.v; return *this; }
    void SetYaw(float);                                // 0x500780
};
struct Pi_5066D0 { int x, y; short z; Pi_5066D0(const V3_5066D0 &); };   // 0x4DCD80
struct Fx_5066D0 {
    int CreateTrail(int, int, int);                        // 0x4BCCB0
    void AddImage(int, int, const Pi_5066D0 &, const Quat_5066D0 &, const V3_5066D0 &, int);   // 0x4BCDC0
};
extern Fx_5066D0 *g_8513c4_5066D0;
int __fastcall Random_Range_5E88A0(int, int);
Quat_5066D0 __fastcall Quaternion_Slerp(const Quat_5066D0 &, const Quat_5066D0 &, float);
#define MV_5066D0 ((Mv_5066D0 *)m_290)
#define HOME_5066D0 (*(V3_5066D0 *)&m_228)
// 5066D0 AI_PhaseSpider::Phase: Jumps to the target, or 90 degrees to the side when close, and leaves fading images on the way.
void AI_PhaseSpider::Phase()
{
    if (!m_294.live()) {
        v178(0);
        return;
    }
    int dummy;
    float step;
    float g;
    V3_5066D0 to;
    MV_5066D0->vB0(&dummy, &g);
    to = *MV_5066D0->vD4();
    float face = MV_5066D0->vCC();
    float dist = v84(m_104, 1, 1);
    V3_5066D0 d;
    V3_5066D0 pos;
    float ang;
    if (dist < 50.0f) {
        d = to - HOME_5066D0;
        float dl = d.GetLength();
        d.Normalize();
        ang = (float)atan2(-d.x, d.y);
        if (Random_Range_5E88A0(0, 1)) ang += 1.5707964f;
        else ang -= 1.5707964f;
        Mat_5066D0 m;
        m.ident();
        m.Rotate('z', ang);
        V3_5066D0 dir(m.m[0][1], m.m[1][1], m.m[2][1]);
        dir *= dl;
        pos = HOME_5066D0 + dir;
        d = HOME_5066D0 - pos;
        d.Normalize();
        ang = (float)atan2(-d.x, d.y);
        if (!MV_5066D0->vE4(&pos, ang, g * 0.5f, 0)) {
            v178(3);
            return;
        }
    } else {
        d = HOME_5066D0 - to;
        d.Normalize();
        ang = (float)atan2(-d.x, d.y);
        d *= dist - 2.0f;
        pos = to + d;
        if (!MV_5066D0->vE4(&pos, ang, g * 0.5f, 0)) {
            v178(3);
            return;
        }
    }
    Quat_5066D0 q0, q1;
    q0.SetYaw(face + 3.1415927f);
    Quat_5066D0 q;
    q1.SetYaw(ang + 3.1415927f);
    int h = g_8513c4_5066D0->CreateTrail(0x14, 0xff, 0);
    V3_5066D0 dv = pos - to;
    float len = dv.GetLength();
    dv.Normalize();
    step = 32.0f;
    if (len <= 200.0f) step = 20.0f;
    float t = 0.0f;
    while (t < len) {
        V3_5066D0 pt = dv * t;
        pt += to;
        float fr = t / len;
        q = Quaternion_Slerp(q0, q1, fr);
        g_8513c4_5066D0->AddImage(h, 0xef4, Pi_5066D0(pt), q, V3_5066D0(1, 1, 1), (int)((215.0f - fr * 215.0f) - -40.0f));
        t += step;
    }
    v178(3);
    PlaySound_43FD30_2(7);
}
