/* AI_Leggy: 12 methods byte-matched by a class worker (E1_sonnet); model in include/cls/AI_Leggy.h */

/* ---- all ---- */
#include "ai/ver_ai.h"
#include "ai/AI_Leggy_7512F0.h"
extern int g_83d3a0;
int __fastcall Random_Range(int a, int b);
struct Ent30 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(EvBase *); };
struct Tbl { Ent30 *a[1]; };
extern Tbl *g_98f324;
// 5C2450 AI_Leggy::OnAnimEvent: Attack animation 0x36C: strikes with natural attack 7.
void AI_Leggy::OnAnimEvent(int a, int) { if (a == 0x36c) g_Npc->NaturalAttackHit(this, 7); }

// 5C25B0 AI_Leggy::MoveToNpc: Sets state 1 (path search) and runs the base function.
void AI_Leggy::MoveToNpc_5C25B0(int a, int b, int c, int d, int e) { m_21c = 1; MoveToNpc(a, b, c, d, e); }

// 5C2470 AI_Leggy::OnAnimEnd: Turns the animation control back on and frees the state.
void AI_Leggy::OnAnimEnd(int a) { if (!(m_0c->m_48 & 0x20)) m_14->s65(); if (a == m_34) { m_34 = -1; m_21c = 0; } }

// 5C24B0 AI_Leggy::OnPathFinished: Base reaction, then state 2 if it still moves, else 0.
void AI_Leggy::OnPathFinished_5C24B0(int a) { OnPathFinished(a);
#if U9_VER >= 118
m_224 = 0;
#endif
if (!IsMoving()) m_21c = 0; else m_21c = 2; }

// 5C25E0 AI_Leggy::MoveToPoint: Sets state 1 (path search) and runs the base function.
void AI_Leggy::MoveToPoint_5C25E0(EvS s, int a, int b, int c, int d) { m_21c = 1; MoveToPoint(s, a, b, c, d); }

// 5C2250 AI_Leggy::ChaseOrAttack: Turns to the target, asks for an attack when possible, else walks to it.
void AI_Leggy::ChaseOrAttack()
{
    float f = v84(m_104, 1, 1);
    if (!v74c(m_104, 0.174532935f)) {
        v70(m_104);
        return;
    }
    if (v174()) {
        m_220 = 3;
        return;
    }
    if (f > m_218)
        vd4(m_104, 0, 0, 0, 0);
}

// 5C23B0 AI_Leggy::CanStrike: Returns 1 if the target is seen and within reach, the pause is over and the creature neither moves nor attacks.
char AI_Leggy::CanStrike()
{
    char r = 0;
    if (m_174 <= 0) {
        r = v88(m_104);
        m_174 = m_178;
    }
    if (!v9c() && !va0() && !v94() && r) {
        float f = v84(m_104, 1, 1);
        if (m_214 <= 0 && f <= m_218)
            return 1;
    }
    return 0;
}

// 5C1E60 AI_Leggy::Save: Writes the base data, version 2, attack pause and states.
int AI_Leggy::Save_5C1E60(int s)
{
    if (Save_43C440(s)) {
#if U9_VER >= 118
        int v = 2;
        g_saver->Write(&v, 4, 1, s);
        g_saver->Write(&m_214, 4, 1, s);
        g_saver->Write(&m_218, 4, 1, s);
        g_saver->Write(&m_21c, 4, 1, s);
        g_saver->Write(&m_220, 4, 1, s);
#else
        int v = 1;
        g_saver->Write(&v, 4, 1, s);
        g_saver->Write(&m_214, 4, 1, s);    // 1.07 does not save the states
#endif
        return v;
    }
    return 0;
}

// 5C1F00 AI_Leggy::Load: Reads what Save wrote; returns 0 on failure or for a version above 2.
int AI_Leggy::Load_5C1F00(int s)
{
    if (Load_43C760(s)) {
        int v;
        g_saver->Read(&v, 4, 1, s);
#if U9_VER >= 118
        if (v <= 2) {
            g_saver->Read(&m_214, 4, 1, s);
            if (v < 2) {
                m_224 = 1;
                return v;
            }
            g_saver->Read(&m_218, 4, 1, s);
            g_saver->Read(&m_21c, 4, 1, s);
            g_saver->Read(&m_220, 4, 1, s);
#else
        if (v <= 1) {
            g_saver->Read(&m_214, 4, 1, s);
#endif
            return v;
        }
    }
    return 0;
}

// 5C1FC0 AI_Leggy::Update: Brain of one frame: selects a target, plays the notice sound for a new one, counts the attack pause down and attacks or chases.
void AI_Leggy::Update_5C1FC0()
{
    if (v11c()) {
        int old = m_104;
        if (!v128(1, 1)) {
            v134();
            vf0();
            return;
        }
        if (m_104 != old)
            PlaySound_43FD30_2(6);
        if (m_214 > 0)
            m_214 -= g_83d3a0;
        if (va4() && m_220) {
            if (m_220 == 3)
                v4();
        } else if (m_21c == 0 && va4())
            v170();
    }
}

// 5C22E0 AI_Leggy::StartAttack: Sets a new pause of 2 to 4 seconds, warns the target and plays the attack animation 0x36C with its sound.
void AI_Leggy::StartAttack()
{
    EvReq r;
    StartAttack_43DC80();
    m_214 = Random_Range(2000, 4000);
    if (m_104 >= 0)
        g_98f324->a[m_104]->s12(this);
    r.id = 0x36c; r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_21c = 3; m_220 = 0; m_34 = r.id;
    m_10->TransitionToAnimation(&r);
    PlaySound_43FD30_2(0);
}

// 5C2150 AI_Leggy::OnHit: Base reaction; about half of the hits stagger it with sound and animation 0x36E.
void AI_Leggy::OnHit(int a, int b, int c, int d, int e HIT6(int f))
{
    EvReq r;
    OnHit_43F410(a, b, c, d, e, SIXTH(f));
    if (!va0()) {
        if ((char)d || Random_Range(0, 100) >= 50 || !m_138) {
            PlaySound_43FD30_2(3);
            m_21c = 4; m_220 = 0;
            r.id = 0x36e; r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15;
            Anim_GetBodyPartMask(r.id, &r.info);
            if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
            m_34 = r.id;
            m_10->TransitionToAnimation(&r);
        }
    }
    v24(a);
}
// 5C1E50 AI_Leggy::~AI_Leggy: Destructor: only runs the base destructor.
AI_Leggy::~AI_Leggy() {}
