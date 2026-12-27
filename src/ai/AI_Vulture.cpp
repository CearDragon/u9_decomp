#include "ai/AI_Vulture_7502A0.h"
#include "ai/AI_Vulture_5B3BE0.h"

// 5B57D0 AI_Vulture::SetClimbAnimations: Selects the set of animations for climbing with beating wings.
void AI_Vulture::SetClimbAnimations()
{
    ((EvV_007502A0 *)m_238)->p62(g_79ea28, 4);
}
// 5B57A0 AI_Vulture::OnNpcDied: A death nearby: keeps the reaction for ChooseState and lets it be chosen 2 seconds later.
void AI_Vulture::OnNpcDied(Arg_007502A0 *a)
{
    m_2b4 = a->p->v44;
    BF(unsigned, 0x22c) = g_GetTickCount() + 2000;
}
// 5B4530 AI_Vulture::ChangeCourse: Chooses a new random direction as the base does, then takes the climbing or the diving set of animations.
void AI_Vulture::ChangeCourse_5B4530(int a)
{
    AI_Flying::v178(a);
    float f = ((EvV_007502A0 *)m_238)->p50() * 57.2957763671875f;
    if (f > 90.0f)
        f -= 360.0f;
    if (f >= 0.0f)
        ((EvV_007502A0 *)m_238)->p62(g_79ea28, 4);
    else
        ((EvV_007502A0 *)m_238)->p62(g_79ea58, 4);
}
// 5B56F0 AI_Vulture::SetState: Changes the state as the base does, takes off if needed and sets the factor for the length of the state.
void AI_Vulture::SetState_5B56F0(int a)
{
    if ((m_228 & 0x400) && (a == 0 || a == 5)) {
        ((EvV_007502A0 *)m_238)->p61(4, 0);
        m_25c = 0x335;
        m_228 &= ~0x400;
        m_27c = 0x2f7;
    }
    AI_Flying::v198(a);
    if (a == 0)
        m_288 = 0.5f;
    else if (a == 1)
        m_288 = 3.0f;
    else if (a == 5)
        m_288 = 2.0f;
    else
        m_288 = 1.0f;
}
// 5B4C60 AI_Vulture::UpdateLanded: Eats: turns to the entrails and plays an eating or looking animation at random times.
void AI_Vulture::UpdateLanded()
{
    m_23c.touch();
    V3_007502A0 L;
    L.Vector3(g_Recs[m_23c.v].id->GetPosition());
    ((EvV_007502A0 *)m_238)->p35(&L, -1);
    unsigned t = g_GetTickCount();
    if (t > BF(unsigned, 0x230)) {
        int s;
        if (Random_Range(0, 5) == 1) {
            s = 0x2ff;
        } else {
            s = 0x3c6;
            if (Random_Range(0, 5) == 1)
                PlaySound_43FD30_2(7);
            else
                PlaySound_43FD30_2(9);
        }
        if (v1a0(s, 0x96, 0, 1.0f, m_26c))
            m_228 |= 0x10;
        BF(unsigned, 0x230) = Random_Range(m_2a0, m_2a4) + t;
        if (Random_Range(0, 5) == 1)
            BF(unsigned, 0x230) += m_2a4;
    }
}
// 5B55C0 AI_Vulture::ChooseState: Chooses the next state: what a death nearby suggested, else 20 percent flying about, 30 percent circling, 50 percent entrails or, without any, attack.
int AI_Vulture::ChooseState_5B55C0()
{
    int s = m_214;
    if (m_2b4 != -1) {
        if (m_2b4 == 3) {
            s = 2;
        } else {
            s = 1;
            if (!((SelfV_007502A0 *)this)->p95()) {
                s = 5;
            } else {
                m_23c.touch();
                g_Recs[m_23c.v].id->MaskFlags(-16385);
                m_23c.~ElemSlot();
            }
        }
        m_2b4 = -1;
        return s;
    }
    do {
        int r = Random_Range(0, 100);
        if (r < 20) s = 0;
        else if (r < 50) s = 5;
        else if (r < 101) {
            s = 1;
            if (!((SelfV_007502A0 *)this)->p95()) s = 2;
            else {
                m_23c.touch();
                g_Recs[m_23c.v].id->MaskFlags(-16385);
                m_23c.~ElemSlot();
            }
        }
    } while (s == m_214);
    return s;
}
// 5B45A0 AI_Vulture::FindLandingSpot: Looks for entrails (type EAF) that no other bird has reserved, picks one at random and reserves it; returns 0 if there are none.
int AI_Vulture::FindLandingSpot_5B45A0()
{
    Obj_C43 *out[50];
    Cell_00745360 cell;
    unsigned ids[1] = { 0xeaf };
    int n = 0;
    for (int i = 0; i < 1; i++) {
        n += cell.CollectOfTypeNear(&out[n], 50 - n, Point3i(&m_218.x), (int)m_250, ids[i], 3);
    }
    for (int j = 0; j < n; j++) {
        if (out[j]->f14 & 0x4000) {
            n--;
            for (int k = j; k < n; k++)
                out[k] = out[k + 1];
            j--;
        }
    }
    if (n == 0) {
        m_23c.~ElemSlot();
        return 0;
    }
    Obj_C43 *sel = out[Random_Range(0, n - 1)];
    m_23c.set((int)sel);
    m_23c.touch();
    g_Recs[m_23c.v].id->use(0x4000);
    return 1;
}

// 5B46D0 AI_Vulture::FlyToLandingSpot: One step of the flight to the entrails, then the landing beside them and the change to the walking animations.
void Vulture_5B4380::FlyToLandingSpot()
{
    Vec3_5B4380 pos(*m238->s0d4());
    float ang = m238->s0c8() * 57.2957763671875f;
    if (ang > 90.0f)
        ang -= 360.0f;
    m23c.AssertValid();
    Vec3_5B4380 tgt(g_Recs_5B4380[m23c.v].id->GetPosition());
    Vec3_5B4380 d = pos - tgt;
    d.nz();
    d.Scale(40.0f);
    tgt.x = d.x + tgt.x;
    tgt.y = d.y + tgt.y;
    Vec3_5B4380 e = tgt - pos;
    float lb;
    float la = e.GetLength();
    e.z = 0;
    lb = e.GetLength();
    if ((char)(m228 >> 8) & 1) {
        v1a0(m26c, 0x96, m270, m274, -1);
        m238->s100();
        m228 |= 0x200;
        m238->s0f8(g_79ea88_5B4380, 0);
        m228 |= 0x400;
        m238->s0f4(0, 0);
        if (RR(0, 1) == 0) {
            m25c = 0x2ef;
            m27c = 0x2f9;
        } else {
            m25c = 0x3c5;
            m27c = 0x2f9;
        }
        return;
    }
    if ((m228 & 0x80) || (m228 & 0x200)) return;

        unsigned t = GetTickCount();
        if (t > m230) {
            m234++;
            if (m234 & 1) {
                v178(0);
                m228 &= ~0x40;
                m238->s1dc();
                m230 = RR(m28c, m290) + t;
                PlaySound_43FD30_2(8);
            } else {
                if (lb > 200.0f) {
                    m228 |= 0x40;
                    if (la < 128.0f)
                        m238->s1d8();
                    PlaySound_43FD30_2(8);
                    m238->s0f8(g_79ea28_5B4380, 4);
                }
                m230 = RR(m28c * 3, m290 * 3) + t;
            }
        }
        if ((char)(m228 >> 6) & 1) {
            m238->s084(&tgt, 1.5707964f);
            m238->s08c(&tgt, -1);
        }
        Vec3_5B4380 f = tgt - pos;
        float lc = f.GetLength();
        float a, b;
        m238->s0b0(&a, &b);
        if (lc < a + a && !(m228 & 0x80)) {
            m228 |= 0x80;
            m238->s138(0);
            m238->md8 |= 0x200;
            m238->s100();
            m238->s070(&tgt, -1, 0, 1);
            m238->s088(0);
            if (v1a0(m264, 0x96, m268, 1.0f, m26c))
                m228 |= 0x10;
            else
                m228 |= 0x100;
            return;
        }
        float m = m238->ge0() > m238->gf4() ? m238->ge0() : m238->gf4();
        float c = m238->s0d4()->z;
        if (m > 0.0f && !(m228 & 0x40)) {
            if (c <= m238->m66c + m && ang <= 0.0f) {
                int r = RR(10, m294);
                m238->s088((float)r * 0.017453292f);
                m238->s0f8(g_79ea28_5B4380, 4);
                PlaySound_43FD30_2(8);
            }
            if (c >= m238->m668 + m && ang >= 0.0f) {
                int r = RR(-m294, -10);
                m238->s088((float)r * 0.017453292f);
                m238->s0f8(g_79ea58_5B4380, 4);
                PlaySound_43FD30_2(8);
            }
        }
        m238->s060(-1, 0);
    }

// 5B4D80 AI_Vulture::StartAttack: One step of the attack: flies at the target in waves; on the ground it walks to it and takes off when it is more than 400 away.
void Vulture_5B4380::StartAttack()
{
    Vec3_5B4380 tgt(0, 0, 0);
    Obj_5B4380 *o = 0;
    if (v128(1, 1))
        o = g_NpcM_5B4380[m104]->m0c->GetObject_4F1D90();
    if (o == 0) {
        v198(v194());
        m22c = RR((int)(m280 * m288), (int)(m284 * m288)) + GetTickCount();
        return;
    }
    if (m244 == 0 && (m228 & 0x4000) && (m104 == -1 || !v088(m104))) {
        v198(0);
        m22c = RR((int)(m280 * m288), (int)(m284 * m288)) + GetTickCount();
        return;
    }
    tgt.AssignFromPoint(o->GetPosition());
    float k = o->GetAppearance()->mc8 * 0.7f;
    tgt.z = k + tgt.z;
    if ((char)(m228 >> 10) & 1) {
        Vec3_5B4380 p(*m238->s0d4());
        Vec3_5B4380 d = tgt - p;
        if (d.GetLength() > 400.0f) {
            m238->s0f4(4, 0);
            m25c = 0x335;
            m228 &= ~0x400;
            m27c = 0x2f7;
            return;
        }
        m238->s08c(&tgt, -1);
        m238->s060(-1, 0);
        return;
    } else {
        unsigned t = GetTickCount();
        if (t > m230) {
            m234++;
            if (m234 & 1) {
                v178(0);
                m228 &= ~0x40;
                m238->s1dc();
                m230 = RR(m28c, m290) + t;
                PlaySound_43FD30_2(8);
            } else {
                m228 |= 0x40;
                PlaySound_43FD30_2(8);
                m238->s0f8(g_79ea28_5B4380, 4);
                m230 = RR(m28c * 3, m290 * 3) + t;
            }
        }
        if ((char)(m228 >> 6) & 1) {
            m238->s084(&tgt, 1.5707964f);
            m238->s08c(&tgt, -1);
        } else {
            float f1, f2;
            float M = m238->ge0() > m238->gf4() ? m238->ge0() : m238->gf4();
            float c = m238->s0d4()->z;
            float ang = m238->s0c8() * 57.2957763671875f;
            if (ang > 90.0f)
                ang -= 360.0f;
            if (M > 0.0f) {
                if (c <= m238->m66c + M && ang <= 0.0f) {
                    f1 = (float)RR(10, m294); f2 = (float)RR(-m298, m298);
                    m238->s088(f1 * 0.017453292f);
                    m238->s090(f2 * 0.017453292f, -1, 0);
                    PlaySound_43FD30_2(8);
                }
                if (c >= m238->m668 + M && ang >= 0.0f) {
                    f1 = (float)RR(-m294, -10); f2 = (float)RR(-m298, m298);
                    m238->s088(f1 * 0.017453292f);
                    m238->s090(f2 * 0.017453292f, -1, 0);
                    PlaySound_43FD30_2(8);
                }
            }
        }
        m238->s060(-1, 0);
    }
}
