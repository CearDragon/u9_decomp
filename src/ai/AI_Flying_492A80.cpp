#include "ai/AI_Flying_492A80.h"
#include "ai/AI_Flying_490D70.h"
#include "ai/AI_Flying_745360.h"

// 492A80 AI_Flying::ChangeCourse: With 1 turns sharply away after a collision or bite; with 0 turns a little, more likely home the farther away it is.
void AI_Flying::ChangeCourse(int a)
{
    float f = m_238->s49() * g_745518;
    if (f > 90.0f) f -= 360.0f;
    if (a) {
        float r;
        if (f > 0.0f)
            r = (float)Random_Range(-m_294, m_294 / -3);
        else
            r = (float)Random_Range(m_294 / 3, m_294);
        float b = (float)(Random_Range(0, 180 - m_298) + m_298);
        if (!Random_Range(0, 1)) b *= -1.0f;
b += dg((m_238->s52())); z47(m_238, r); z48(m_238, b);
    } else {
        float t = (float)Random_Range(-m_294, m_294);
        m_238->s34(t * 0.017453292f);
        Vec3 v(*m_238->s53());
        Vec3 d = v - m_218;
        float dist = d.len() / m_250 * 100.0f;
        if ((float)Random_Range(0, 100) <= dist) {
            m_238->s35(&m_218, -1);
        } else {
            float q = (float)Random_Range(-(m_298 / 2), m_298 / 2);
            float s = m_238->s52() * g_745518 + q;
            m_238->s36(s * 0.017453292f, -1, 0);
        }
    }
}

// 492DF0 AI_Flying::FlyToLandingSpot: Flies to the reserved spot in a wavering line and starts the landing animation when close.
void AIFlying_4920B0::FlyToLandingSpot() {
    float v, f2;
    m23c.AssertValid();
    int sv = m23c.v;
    Vec3_490D70 a(g_Recs_490D70[sv].id->GetPosition());
    Vec3_490D70 b(*m238->s0d4());
    Vec3_490D70 d1 = a - b;
    float dist1 = d1.GetLength();
    v = m238->s0c8() * 57.2957764f;
    if (v > 90.0f) v -= 360.0f;
    if ((char)(m228 >> 8) & 1) {
        v1a0(m26c, 0x96, m270, m274, -1);
        m238->s100();
        m228 |= 0x200;
        return;
    }
    if ((m228 & 0x80) || (m228 & 0x200)) return;
    unsigned tick = GetTickCount();
    if (tick > m230) {

        m234++;
        if (b234 & 1) {
            v178(0);
            m228 &= ~0x40;
            m238->s1dc();
            m230 = RR(m28c, m290) + tick;
        } else {
            m228 |= 0x40;
            m230 = RR(m28c * 3, m290 * 3) + tick;
        }
        
        PlaySound_43FD30_2(8);
    }
    if ((char)(m228 >> 6) & 1) {
        if (dist1 < 256.0f) m238->s1d8(); else m238->s1dc();
        m238->s084(&a, 1.57079506f);
        m238->s08c(&a, -1);
    }
    Vec3_490D70 d2 = a - b;
    float dist2 = d2.GetLength();
    float fa, fb;
    m238->s0b0(&fa, &fb);
    if (fa + fa > dist2 && !(m228 & 0x80)) {
        m228 |= 0x80;
        m238->s138(0);
        m238->md8 |= 0x200;
        m238->s100();
        m238->s070(&a, -1, 0, 1);
        m238->s088(0.0f);
        if (v1a0(m264, 0x96, m268, 1.0f, m26c)) m228 |= 0x10;
        else m228 |= 0x100;
        return;
    }
    f2 = m238->ge0() > m238->gf4() ? m238->ge0() : m238->gf4();
    float pz = m238->s0d4()->z;
    if (f2 > 0.0f && !(m228 & 0x40)) {
        if (pz <= m238->m66c + f2 && v <= 0.0f) {
            float l1 = (float)RR(10, m294);
            m238->s088(l1 * 0.0174532924f);
            PlaySound_43FD30_2(8);
        }
        if (pz >= m238->m668 + f2 && v >= 0.0f) {
            float l1 = (float)RR(-m294, -10);
            m238->s088(l1 * 0.0174532924f);
            PlaySound_43FD30_2(8);
        }
    }
    m238->s060(-1, 0);
}

// 493790 AI_Flying::OnDeath: Moves the body off the Avatar, starts the fall and marks the creature as dead.
void AIFlying_4920B0::OnDeath() {
    m238->s138(0);
    m238->s108();
    if (((m228 & 0x300) || (m228 & 0x80)) && (m224 & 2)) {
        Vec3_490D70 d(*m238->s0d4());
        float f1, f2, c;
        m238->s0b0(&f1, &f2);
        d.z = d.z - f2 * 0.5f;
        c = m238->s0cc();
        m238->s0e4(&d, c, 0, 0);
    }
    if (!m238->s0ec()) {
        m228 = 0x20;
        m214 = 4;
        return;
    }
    Obj_490D70 *rec = g_Mgr_490D70->Avatar_GetObject();
    if (rec) {
        Vec3_490D70 a(*m238->s0d4());Vec3_490D70 d = a - rec->GetPosition();
        d.z = 0;
        float len = d.GetLength();
        float s = m3c + (*g_Npc_490D70)->m3c;
        if (len < s) {
            d.nz();
            d.Scale(s * 1.1f);
            d.z = 0;
            Vec3_490D70 e = a.Plus(d);
            m238->s0e4(&e, m238->s0cc(), 0, 0);
        }
    }
    m238->s1e0();
    if (m238->s0ec() != 7) {
        v190();
        PlaySound_43FD30_2(1);
        return;
    }
    m228 = 0x20;
    m214 = 4;
    PlaySound_43FD30_2(1);
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 4939B0 AI_Flying::FinishFallingDeath: When the dead body has hit the ground: death animation, fading, blood and the base death.
void AI_Flying::FinishFallingDeath()
{
    m_238->v1e4();
    Obj_C43 *o = m_0c->Find();
    o->MaskFlags(-3);
    ElemSlot s;
    s.set((int)o);
    FadeOutItem_Start(s, -1, 0x7d0, 0xc, 0x4b0, 0x64);
    if (m_224 & 0xc)
        v6c(Point3i((float *)m_238->s53()), Point3i((float *)m_238->s53()), (m_224 >> 3) & 1, 0, 1.0f, 1.0f, 0);
    OnDeath_43F0F0();
}

void __fastcall FadeOutItem_Start(ElemSlot, short, int, int, int, int);
// 493AD0 AI_Flying::FinishDeath: The same for a body that did not have to fall: no blood.
void AI_Flying::FinishDeath()
{
    m_238->v1e4();
    Obj_C43 *o = m_0c->Find();
    o->MaskFlags(-3);
    ElemSlot s;
    s.set((int)o);
    FadeOutItem_Start(s, -1, 0x7d0, 0xc, 0x4b0, 0x64);
    OnDeath_43F0F0();
}
