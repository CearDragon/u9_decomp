/* AI_Spirit: 9 methods byte-matched by a class worker (E3_sonnet); model in include/cls/AI_Spirit.h */

/* ---- all ---- */
#include "ai/ver_ai.h"
#include "ai/AI_Spirit.h"
int __fastcall Random_Range(int a, int b);
extern int g_83d3a0;
// 4A6C20 AI_Spirit::AI_Spirit: Constructor, only the base class.
AI_Spirit::AI_Spirit(int a) : EvBase(a) {}
// 4A7010 AI_Spirit::OnMoveEnded: Clears the state if it is still moving.
void AI_Spirit::OnMoveEnded(int, int, int) { if (v9c()) m_214 = 0; }
// 4A6FB0 AI_Spirit::OnAnimLoop: Clears the state when the vanish animation loops.
void AI_Spirit::OnAnimLoop(int a, int) { if (a == 0x3df) { m_34 = -1; m_214 = 0; } }
// 4A6F60 AI_Spirit::OnHit: Only the base reaction: no flinch.
void AI_Spirit::OnHit(int a, int b, int c, int d, int e HIT6(int f)) { OnHit_43F410(a, b, c, d, SIXTH(e), SIXTH(f)); }
// 4A7220 AI_Spirit::CanStrike: Returns 1 if the target is within reach (20), the pause is over and the spirit neither moves nor attacks.
char AI_Spirit::CanStrike()
{
    float f = v84(m_104, 1, 1);
    if (!v9c() && !v94() && m_21c <= 0 && f <= m_220)
        return 1;
    return 0;
}
// 4A6C90 AI_Spirit::Init: Makes the spirit intangible and translucent (property 0x20 = 100), without blood, reach 20.
void AI_Spirit::Init_4A6C90()
{
    Init_43CB00();
    m_214 = 0;
    m_218 = 0;
    m_220 = 20.0f;
    m_18.touch();
    ((Obj_C43 *)g_Recs[m_18.v].id)->MaskFlags(-3);
    m_18.snd(0x20, 100);
    m_18.touch();
    ((Obj_C43 *)g_Recs[m_18.v].id)->use(0x1000);
    m_45 = 0;
}
// 4A6DF0 AI_Spirit::OnDeath: Plays the vanish animation 0x3DF and the death sound once, asks Update for the final death, then the base death.
void AI_Spirit::OnDeath()
{
    EvReq r;
    if (m_214 != 4) {
        r.id = 0x3df;
        r.info.fw = 3;
        r.info.m_c = 13;
        r.info.m_24 = 14;
        r.info.m_18 = 15;
        Anim_GetBodyPartMask(r.id, &r.info);
        if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
        m_10->TransitionToAnimation(&r);
        PlaySound_43FD30_2(1);
        m_214 = 4;
        m_218 = 5;
    }
    OnDeath_43F0F0();
}
// 4A6E90 AI_Spirit::StartAttack: Warns the target, starts the attack animation 0x3DE and sets a pause of 4 to 7 seconds.
void AI_Spirit::StartAttack()
{
    EvReq r;
    StartAttack_43DC80();
    if (m_104 >= 0)
        g_98f324->a[m_104]->s12(this);
    r.id = 0x3de;
    r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15;
    r.info.fw = 3;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_214 = 2; m_218 = 0; m_34 = r.id;
    m_10->TransitionToAnimation(&r);
    PlaySound_43FD30_2(0);
    m_21c = Random_Range(4000, 7000);
}
// 4A6D10 AI_Spirit::Update: Brain of one frame: selects a target (voice when it changes), then moves or attacks; state 5 is a final death that leaves no corpse.
void AI_Spirit::Update_4A6D10()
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
        if (m_21c > 0)
            m_21c -= g_83d3a0;
        if (va4() && m_218) {
            switch (m_218) {
            case 2:
                v4();
                break;
            case 5:
                OnDeath_43F0F0();
                m_0c->m_c4 |= 8;
                break;
            }
        } else {
            switch (m_214) {
            case 0:
                v170();
                break;
            case 1:
                v170();
                break;
            }
        }
    }
}

// 4A7030 AI_Spirit::ChaseOrAttack: Turns to the target, asks for an attack when possible, else floats straight to it up to the sum of both radii.
void AI_Spirit::ChaseOrAttack()
{
    float f = v84(m_104, 1, 1);
    if (!v74c(m_104, 0.08726647f)) {
        v70(m_104);
        return;
    }
    if (v174()) {
        m_218 = 2;
        return;
    }
    if (f > m_220) {
        V3_4A7030 a((V3_4A7030 *)g_98f324->GetAI_4F7260(m_104)->e->vd8());
        m_18.touch();
        V3_4A7030 d, v;
        { P3_4A7030 r; V3_4A7030 b(*((Obj_4A7030 *)g_Recs[m_18.v].id)->GetPosition(&r));
        d.asp(&(a - b)); }
        f = d.GetLength();
        d.div(f);
        float r = g_98f324->GetAI_4F7260(m_104)->f3c + m_3c;
        f = f - r;
        if (f < 0.0f)
            f = 0.0f;
        d.Scale(f);
        { P3_4A7030 q(d);
        m_18.touch();
        P3_4A7030 s = ((Obj_4A7030 *)g_Recs[m_18.v].id)->GetPosition() + q;
        v.AssignFromPoint(s);
        m_214 = 1;
        m_14->v74((EvS *)&v, (EvS *)&v, -1, 0); }
    }
}
