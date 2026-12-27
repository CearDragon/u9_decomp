/* 9000 declarations in front: the operand key of the call depends on symbol number bit 13 (window about 7800 to 12000) */
#define PD1(n) typedef int pd##n;
#define PD10(n) PD1(n##0) PD1(n##1) PD1(n##2) PD1(n##3) PD1(n##4) PD1(n##5) PD1(n##6) PD1(n##7) PD1(n##8) PD1(n##9)
#define PD100(n) PD10(n##0) PD10(n##1) PD10(n##2) PD10(n##3) PD10(n##4) PD10(n##5) PD10(n##6) PD10(n##7) PD10(n##8) PD10(n##9)
#define PD1000(n) PD100(n##0) PD100(n##1) PD100(n##2) PD100(n##3) PD100(n##4) PD100(n##5) PD100(n##6) PD100(n##7) PD100(n##8) PD100(n##9)
PD1000(1)
PD1000(2)
PD1000(3)
PD1000(4)
PD1000(5)
PD1000(6)
PD1000(7)
PD1000(8)
PD1000(9)
#include "ai/AI_Goat_5BF9F0.h"
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 5C0BB0 AI_Goat::Wander: State 0: every 6 to 15 seconds eats (one in three) or walks 1 to 4 radii with a turn of 25 to 50 degrees.
void AI_Goat_5BF9F0::Wander()
{
    if (GetTickCount() >= m230) {
        m230 = GetTickCount() + Random_Range(6000, 15000);
        if (Random_Range(0, 2) == 0) {
            PlaySound_43FD30(7);
            EvReq_5BF9F0 r;
            Obj_5BF9F0 *o = info->Find();
            if (o && (o->f14 & 0x10)) {
                Anim_5BF9F0 *an = o->GetAppearance()->m28;
                if (an) {
                    r.id = 0x157;
                    r.a14 = 0xfa;
                    r.a18 = 0xfa;
                    r.a4 = 0;
                    r.f10 = 1.0f;
                    r.info.m_18 = 0xf;
                    an->TransitionToAnimation(&r);
                }
            }
            m228 |= 2;
            m230 = GetTickCount() + Random_Range(6000, 15000);
            return;
        }
        float f;
        float g;
        if (vf0A8()) {
            f = (float)(180 - Random_Range(0, 50)) * 0.0174532924f;
            if (!Random_Range(0, 1))
                f = f * -1.0f;
            g = m238 + m238;
        } else {
            f = (float)Random_Range(25, 50);
            if (!Random_Range(0, 1))
                f = f * -1.0f;
            f = (float)(f * 0.0174532924f);
            g = (float)Random_Range((int)m238, (int)(m238 * 4.0f));
        }
        Hmtx_5BF9F0 m;
        m.SetIdentity();
        m.Rotate(0x7a, m234->vf0CC() + f);
        Vx_5BF9F0 v(m.fm[1], m.fm[5], m.fm[9]);
        v.Scale(g);
        Vx_5BF9F0 w(ent->vf0D4());
        w.m38a0(&v);
        Pathfinder_MoveNpcTo(f20, 1, Pt12_5BF9F0(w.x, w.y, 0.0f), 0);
    }
}
