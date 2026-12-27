#include "movement/UAMovementCon_583260.h"

struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct V3q_N2f { float x, y, z; V3q_N2f &operator=(const V3q_N2f &o); };
struct Q_N2f {
    float s;
    V3q_N2f v;
    Q_N2f();
    Q_N2f(int axis, float angle);
    void MultiplyBy(const Q_N2f &o);
    unsigned char EqualsRounded(const Q_N2f &o);
};
struct O_N2f;
struct H_N2f { void SetRotation(Q_N2f *q); };
struct O_N2f {
    char _p[0x14];
    unsigned char fl14;
    H_N2f *GetAppearance();
    Q_N2f GetRotation();
};
struct Es_N2f { int v; void AssertValid(); void RotateTo(Q_N2f *q, int n); };
void __fastcall Quat_FromSurfaceNormal(V3q_N2f *v, Q_N2f *out);
Q_N2f __fastcall Quaternion_Multiply(const Q_N2f &a, const Q_N2f &b);
Q_N2f __fastcall Quaternion_Slerp(const Q_N2f &a, const Q_N2f &b, float t);
inline int valid_(float h) { return h != -1.0f && h != 3.4028235e+38f; }
struct X_N2f {
    char _p0[0xd8];
    unsigned int fl_d8;
    char _pdc[4];
    float fe0;
    char _pe4[4];
    V3q_N2f ve8;
    char _pf4[8];
    Es_N2f m_fc;
    char _p100[0xa0];
    float f1a0;
    float f1a4;
    float f1a8;
    void UpdateRotation(float a);
};
// 5829D0 UAMovementCon::UpdateRotation: Computes the rotation of the object from yaw, pitch and roll, or lays it on the slope of the ground, and applies it.
void X_N2f::UpdateRotation(float a)
{
    Q_N2f q;
    if ((fl_d8 & 0x8000) && valid_(fe0)) {
        Q_N2f p;
        Q_N2f r;
        Q_N2f u;
        Q_N2f t;
        q = Q_N2f(0x7a, f1a8 - -3.14159274f);
        Quat_FromSurfaceNormal(&ve8, &p);
        r = Quaternion_Multiply(p, q);
        m_fc.AssertValid();
        u = ((O_N2f *)g_Recs[m_fc.v].id)->GetRotation();
        a *= 5.0;
        if (a < 1.0f && !u.EqualsRounded(r))
            t = Quaternion_Slerp(u, r, a);
        else
            t = r;
        m_fc.RotateTo(&t, 0);
        m_fc.AssertValid();
        if (((O_N2f *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
            m_fc.AssertValid();
            if (((O_N2f *)g_Recs[m_fc.v].id)->GetAppearance()) {
                m_fc.AssertValid();
                ((O_N2f *)g_Recs[m_fc.v].id)->GetAppearance()->SetRotation(&t);
            }
        }
    } else {
        q.MultiplyBy(Q_N2f(0x7a, f1a8 - -3.14159274f));
        q.MultiplyBy(Q_N2f(0x78, -f1a0));
        q.MultiplyBy(Q_N2f(0x79, f1a4));
        m_fc.RotateTo(&q, 0);
        m_fc.AssertValid();
        if (((O_N2f *)g_Recs[m_fc.v].id)->fl14 & 0x10) {
            m_fc.AssertValid();
            if (((O_N2f *)g_Recs[m_fc.v].id)->GetAppearance()) {
                m_fc.AssertValid();
                ((O_N2f *)g_Recs[m_fc.v].id)->GetAppearance()->SetRotation(&q);
            }
        }
    }
}

/* twin of 004BD6B0 (auto_twin.py) */
// 583260 UAMovementCon::CancelPendingAnimation: Makes the wanted animation equal to the playing one, so no new one is started.
void K583260::vf058()
{
    At_(m_dc, 872) = At_(m_e0, 864);
}
