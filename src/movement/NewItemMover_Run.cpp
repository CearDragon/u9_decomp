#include "movement/NewItemMover_4B0920.h"
struct W_4B16;
struct Z_4B16;
struct Obj_4B16 {
    char _0[0x14]; unsigned char flags;
    Pt_NIM *GetPosition(Pt_NIM *);
    const W_4B16 *GetScale();
    void SetScale(const W_4B16 *, int);
    void GetRotation(Z_4B16 *);
    void AddFlags(int);
};
struct W_4B16 {
    float x, y, z;
    W_4B16() {}
    W_4B16(const W_4B16 *);
    W_4B16(const Pt_NIM &);
    void AssignFromPoint(const Pt_NIM *);
    W_4B16 &operator=(const W_4B16 &);
    W_4B16 operator*(float) const;
    W_4B16 &operator+=(const W_4B16 &);
    W_4B16 operator-(const W_4B16 &) const;
    W_4B16 &operator/=(float);
};
struct Z_4B16 {
    int a; W_4B16 v;
    Z_4B16() {}
    Z_4B16(const W_4B16 &, float);
    Z_4B16(const Z_4B16 &);
    void Normalize();
};
Z_4B16 __fastcall Quaternion_Multiply(const Z_4B16 &, const Z_4B16 &);
struct Grid_4B16 { char TestPlacement(int, W_4B16 *, Z_4B16, int, int); };
extern Grid_4B16 *g_Grid_4B16;
extern unsigned g_tick_4B16;
struct Ob2_4B16 { int GetAppearanceNumber(); };
struct Slot_4B16 {
    int v;
    void AssertValid();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Ob2_4B16 *obj();
    Obj_4B16 *ob() { return (Obj_4B16 *)g_Recs[v].id; }
    Obj_4B16 *obt() { AssertValid(); return (Obj_4B16 *)g_Recs[v].id; }
    int MoveToRotated(Pt_NIM *, Z_4B16 *, int);
    int MoveOrPushToRotated(Pt_NIM *, Z_4B16 *, float, int, W_4B16 *);
    int MoveTo_4C3C10(Pt_NIM *, int);
};
#define SLOT (*(Slot_4B16 *)&m_d8)
#define OBJ ((Obj_4B16 *)g_Recs[m_d8.v].id)
#define W104 (*(W_4B16 *)&m_104)
#define W134 (*(W_4B16 *)&m_134)
#define WF4 (*(W_4B16 *)&m_f4)
#define E4 (*(float *)&m_e4)
#define F11C SP.rate
#define F120 SP.left
struct P_4B16 : Pt_NIM { P_4B16() {} P_4B16(const W_4B16 &); P_4B16(const Pt_NIM &o) : Pt_NIM(o) {} };
struct Tr_4B16 {
    float len, trav; P_4B16 to; W_4B16 from; float spd; W_4B16 dir;
    P_4B16 adv1(unsigned dt)
    {
        float t; do { t = (float)dt; } while (0);
        float d = spd * t;
        len -= d;
        trav += d;
        return P_4B16(from += dir * t);
    }
    P_4B16 adv2(unsigned dt)
    {
        float t; do { t = (float)dt; } while (0);
        float d = spd * t;
        float l = len - d;
        trav += d;
        len = l;
        if (l <= 0.0f) return to;
        return P_4B16(from += dir * t);
    }
};
struct Sp_4B16 {
    W_4B16 axis; float rate, left;
    float step(unsigned dt, int lim)
    {
        float t = (float)dt * rate;
        if (lim) {
            if (t < left) left -= t;
            else { t = left; left = 0; }
        }
        return t;
    }
};
#define SP (*(Sp_4B16 *)&m_110)
#define TR (*(Tr_4B16 *)&m_e0)
#define DONE(ok) if (m_154) { m_154(this, ok, m_158, m_15c); m_154 = 0; } Finish();
// 4B1600 NewItemMover::Run: Moves, turns and grows the object for one frame with collision rules by the flags; ends at the goal or at an obstacle.
void NewItemMover::Run() {
    if (SLOT.live() && (SLOT.obt()->flags & 0x10)) {
        m_124 += g_tick_4B16;
        Obj_4B16 *o = SLOT.ob();
        { Pt_NIM p; W134.AssignFromPoint(o->GetPosition(&p)); }
        P_4B16 np = (m_dc & 1) ? TR.adv1(m_124) : TR.adv2(m_124);
        if (m_dc & 0x20) {
            float a = (float)(unsigned)m_124 * m_100 * 6.66666660e-4f;
            if (a > 0.1f) a = 0.1f;
            if (o->flags & 0x10) {
                W_4B16 w(o->GetScale());
                w.x += a;
                w.y += a;
                w.z += a;
                o->SetScale(&w, 1);
            }
        }
        Z_4B16 z;
        o->GetRotation(&z);
        if (m_dc & 0x80)
            z = *(Z_4B16 *)&m_140;
        if (m_dc & 4) {
            float t = (float)(unsigned)m_124 * F11C;
            if (m_dc & 0x10) {
                if (t < F120) {
                    F120 -= t;
                } else {
                    t = F120;
                    F120 = 0;
                }
            }
            Z_4B16 r(*(W_4B16 *)&m_110, t);
            z = Quaternion_Multiply(z, r);
            z.Normalize();
        }
        m_124 = 0;
        W_4B16 prev(&W134);
        int res;
        if (m_dc & 8) {
            res = SLOT.MoveToRotated(&np, &z, 0);
        } else {
            if (!(SLOT.obt()->flags & 2)) {
                res = SLOT.MoveToRotated(&np, &z, 1);
                if (m_dc & 0x100) {
                    W_4B16 q(np);
                    if (g_Grid_4B16->TestPlacement(SLOT.obj()->GetAppearanceNumber() & 0xffff, &q, z, 1, 0)) {
                        SLOT.obt()->AddFlags(2);
                    }
                }
            } else {
                W_4B16 q(&W134);
                int flag = 0;
                W_4B16 *pq = 0;
                if (m_dc & 2) flag = 1;
                float speed = m_100;
                if (speed != 0.0f) pq = &q;
                res = SLOT.MoveOrPushToRotated(&np, &z, speed, flag, pq);
                W134 = q;
            }
        }
        if (res) {
            if (m_100 > 0.0f && m_e0 <= 0.0f) goto check;
            if ((m_dc & 0x10) && F120 == 0.0f) goto check;
            if (m_164) ((void (__fastcall *)(NewItemMover *, int, int))m_164)(this, m_168, m_16c);
            return;
        }
        check:
        if (!res && (m_dc & 0x200)) {
            W_4B16 d = W134 - prev;
            float ax = d.x;
            if (d.x < 0.0f) ax = -d.x;
            float ay = d.y;
            if (d.y < 0.0f) ay = -d.y;
            float az = d.z;
            if (d.z < 0.0f) az = -d.z;
            float m = ax;
            if (ay > ax) m = ay;
            if (az > m) m = az;
            if (m != 0.0f) {
                d /= m;
                int n = (int)(m - -0.5f);
                W_4B16 s(&W134);
                s += d;
                for (int i = 0; i < n; i++) {
                    if (!SLOT.live()) break;
                    P_4B16 pt(s);
                    if (!SLOT.MoveTo_4C3C10(&pt, 1)) break;
                    s += d;
                }
            }
        }
    DONE(1)
    } else {
    DONE(0)
    }
}
