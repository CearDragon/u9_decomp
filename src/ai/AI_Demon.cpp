#include "ai/ver_ai.h"
#include "ai/AI_Demon_7445B0.h"

/* AI_Demon: 13 methods byte-matched by a class worker (K6_sonnet); model in include/cls/AI_Demon.h */
// 448680 AI_Demon::SetState: Changes the state and clears the count of failed paths.
void AI_Demon::SetState(int a) { m_64 = 0; m_214 = a; }
// 4497D0 AI_Demon::OnAnimEvent: Marks the bite to be done in the next frame.
void AI_Demon::OnAnimEvent(int a, int b)
{
    if (a == 0x42e && b == 99) m_258 |= 2;
}
// 4481B0 AI_Demon::InitOnFirstUpdate: Stores the movement controller and the home point.
void AI_Demon::InitOnFirstUpdate()
{
    Vec3 t;
    m_274 = m_14;
    m_21c.asg(*m_0c->GetHomePosition(&t));
}
// 448780 AI_Demon::UpdateIdleAction: State without an enemy: starts to fade in.
void AI_Demon::UpdateIdleAction()
{
    m_18.touch();
    if (!(g_Recs[m_18.v].id->f14 & 0x8000) && !(m_258 & 0xc)) m_258 |= 8;
}
// 448B80 AI_Demon::UpdateReturnHome: Walks back to the home point once it is fully visible.
void AI_Demon::UpdateReturnHome()
{
    m_18.touch();
    if (!(g_Recs[m_18.v].id->f14 & 0x8000) && !(m_258 & 0xc)) m_258 |= 8;
    if ((char)(m_258 >> 2) & 1) {
        m_274->s58(&m_21c, 0, 0);
        v178(0);
    }
}
// 449190 AI_Demon::RageOverLostMinion: Plays one of five animations with the threat sound after a helper has died.
void AI_Demon::RageOverLostMinion()
{
    m_274->v138(0);
    int e = g_7861c8[Random_Range(0, 4)];
    if (e != m_244 && v1ac(e, 0x96, 0, 1.0f, -1)) {
        m_248++;
        m_274->v100();
        PlaySound_43FD30_2(0xb);
    }
    m_25c = 0;
}
// 449100 AI_Demon::Taunt: Turns to the enemy and plays one of eight talk animations with the notice sound.
void AI_Demon::Taunt()
{
    m_274->v138(0);
    m_274->s35(&m_22c, -1);
    int e = g_7861a8[Random_Range(0, 7)];
    if (e != m_244 && v1ac(e, 0x96, 0, 1.0f, -1)) {
        m_248++;
        m_274->v100();
        PlaySound_43FD30_2(6);
    }
    m_25c = 0;
}
// 4487C0 AI_Demon::UpdateAlert: State with an enemy in sight but far: faces it and makes the notice sound every 2 to 6 seconds.
void AI_Demon::UpdateAlert()
{
    unsigned long t = g_GetTickCount();
    if (m_278.live()) {
        if ((char)(m_258 >> 14) & 1) v70(m_104);
        m_18.touch();
        if (!(g_Recs[m_18.v].id->f14 & 0x8000) && !(m_258 & 0xc)) m_258 |= 8;
        if ((m_258 & 0x400) || t > m_25c) {
            if (m_258 & 0x4000) {
                PlaySound_43FD30_2(6);
                m_25c = Random_Range(2000, 6000) + t;
            }
        }
    }
}
// 449710 AI_Demon::OnAnimEnd: Counts the finished body animations and lets the creature move again.
void AI_Demon::OnAnimEnd(int a)
{
    int hit = 0;
    if (a == m_244) m_244 = -1;
    switch (a) {
    case 0x104: case 0x105: case 0x112: case 0x114: case 0x11f: case 0x120:
    case 0x12d: case 0x131: case 0x134: case 0x137: case 0x27e: case 0x290:
    case 0x2a3: case 0x2b6: case 0x42e:
        hit = 1;
    }
    if (hit) {
        m_248--;
        if (m_248 == 0) m_274->s65();
    }
}
// 449210 AI_Demon::Strafe: Steps sideways around the enemy, other direction every 2 s; stops after two blocked tries.
void AI_Demon::Strafe()
{
    unsigned long t = g_GetTickCount();
    if (t > m_250 || (b_258 & 0x40)) {
        if ((char)(m_258 >> 6) & 1) {
            if (++m_254 > 1) m_25c = 0;
        } else
            m_254 = 0;
        m_258 &= ~0x40;
        m_24c = (m_24c == 0);
        m_274->v138(0);
        m_250 = t + 2000;
    }
    if (m_254 < 3) {
        if (m_24c) m_274->s27(-1, 0);
        else m_274->s26(-1, 0);
    }
    m_274->s35(&m_22c, -1);
}
// 4486A0 AI_Demon::ChooseAttack: Chooses summon, taunt, strafe or melee from the number of living and lost helpers, time and chance.
void AI_Demon::ChooseAttack()
{
    unsigned long t = g_GetTickCount();
    int s = m_218;
    int r = m_28c;
    if (r > 2 && Random_Range(0, r - 2)) { m_218 = 4; return; }
    if (m_284 == 0) { m_218 = (m_268 < t) ? 0 : 4; return; }
    if (m_284 == 1 && t > m_268) { m_218 = 0; return; }
    if (!Random_Range(0, 1) && s != 1) { m_218 = 1; return; }
    m_218 = 3;
    if (s != 3) {
        m_24c = Random_Range(0, 1);
        m_250 = t + 2000;
        m_254 = 0;
    }
}
// 448BF0 AI_Demon::UpdateFadeIn: Makes the demon more opaque by a quarter unit per ms; when complete it becomes invulnerable (not kind 107).
void AI_Demon::UpdateFadeIn()
{
    if (!(m_258 & 4)) {
        ElemSlot s;
        s.set((int)m_0c->Find());
        int r = s.getprop(0x20);
        unsigned step = (unsigned)g_83d3a0 >> 2;
        if (!step) step = 1;
        r += step;
        if (r >= 0xff) {
            m_258 = (m_258 & ~8) | 4;
            r = 0xff;
#if U9_VER >= 107     // 1.05 does not test the object type
            m_18.touch();
            if (g_Recs16[g_Recs[m_18.v].id->w0a].id != 0x6b)
#endif
            m_0c->m_48 |= 1;
        }
        s.snd(0x20, r);
        s.touch();
        g_Recs[s.v].id->use(0x1000);
    }
}
// 4483D0 AI_Demon::OnHit: Base reaction, starts to fight, and plays the hit animation of the side.
void AI_Demon::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    OnHit_43F410(a, b, c, d, SIXTH(e), SIXTH(f));
    PlaySound_43FD30_2(3);
    if (m_214 != 4) {
        if (m_214 != 2 && m_104 != -1 && (m_258 & 0x4000)) {
            v178(2);
            if (va0()) m_258 |= 0x80;
        }
        if (m_248 > 0 && Random_Range(0, 1)) return;
        if (b == 2) b = 0x2a3;
        else if (b == 3) b = 0x2b6;
        else b = b ? 0x27e : 0x290;
        if (b != m_244) {
            m_274->v138(0);
            if (v1ac(b, 0x96, 0, 1.0f, -1)) {
                m_248++;
                m_274->v100();
            }
        }
    }
}

/* fun_00448650 (promote_one) */
// 448650 AI_Demon::GetStateForDistance: Returns 2 (attack) when the enemy is close, 1 (alert) in the notice range, else 0. No caller found.
int AI_Demon::GetStateForDistance()
{
    unsigned f = m_258;
    if ((char)(f >> 11) & 1) return 2;
    if ((unsigned char)(f >> 8) & 1) return 1;
    return 0;
}
