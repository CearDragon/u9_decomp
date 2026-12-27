/* AI_Hellhound: 11 methods byte-matched by a class worker (K8_sonnet); model in include/cls/AI_Hellhound.h */

/* ---- all ---- */
#include "ai/AI_Wolf_74A458.h"
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4B01B0 AI_Hellhound::OnSpellFinished: Marks the attack as done and turns the animation control back on.
void AI_Hellhound::OnSpellFinished(int, int) { m_220 = 1; m_14->s65(); }
// 5BF190 AI_Wolf::NoticeTarget: State 1: plays the attack sound and approaches the target.
void AI_Hellhound::NoticeTarget_5BF190() { PlaySound_43FD30_2(0); v178(); }
// 4B0210 AI_Hellhound::OnDeath: Dies like a wolf, then leaves the two death objects at its place.
void AI_Hellhound::OnDeath_4B0210() { OnDeath(); v1a0(Point3i((float *)m_14->s53())); }
// 4B01D0 AI_Hellhound::UpdateIdleAction: Removes the breath effect when its time is over, then does the idle action of the wolf.
void AI_Hellhound::UpdateIdleAction()
{
    if (g_GetTickCount() > (unsigned)m_290) {
        Effect_StopByKey(m_28c, 0);
        m_290 = 0;
    }
    AI_Dog::UpdateIdleAction_5C03E0();
}
// 4AFE00 AI_Hellhound::Update: Removes the breath effect when its time is over, then runs the wolf brain.
void AI_Hellhound::Update_4AFE00()
{
    if (m_290 && g_GetTickCount() > (unsigned)m_290) {
        Effect_StopByKey(m_28c, 0);
        m_290 = 0;
    }
    Update_5BEEF0();
}
// 5BF290 AI_Wolf::Howl: Plays the animation 0x30D.
void AI_Hellhound::Howl_5BF290()
{
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
            r.id = 0x30d;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
}
// 5BF1B0 AI_Wolf::Wander: State 0: walks 100-200 units, waits 2-3 seconds, plays an idle animation or howls.
void AI_Hellhound::Wander_5BF1B0()
{
    if (Random_Range(0, 2)) {
        if (!va8()) {
            if (Random_Range(0, 1)) {
                v64(100.0f, 200.0f, 0, 1);
                m_221 = 0;
            }
            m_248 = Random_Range(2000, 3000);
            m_24c = g_GetTickCount();
            m_222 = 0;
        }
    } else if (Random_Range(0, 2)) {
        if (Random_Range(0, 1)) {
            vs101();
            m_220 = 0;
        } else {
            v190();
            m_220 = 0;
        }
    } else {
        v184();
        m_220 = 0;
    }
}
// 4AFD30 AI_Hellhound::Init: Runs the wolf Init, sets mana to 1000 and the hellhound's bite 0x3BB, reach and debris values and looks up its effect node.
void AI_Hellhound::Init_4AFD30()
{
    Init_5BEDA0();
    S3s *s3 = &m_0c->s3a;
    s3->c = 1000;
    s3->b = 1000;
    m_14->m_1f4 = 0;
    m_280 = m_1c->a144;
    m_284 = (Obj *)m_1c->a14c;
    m_288 = m_1c->a148;
    m_26c = 0x300;
    m_28c = 0;
    m_290 = 0;
    m_240 = 0x3bb;
    m_45 = 1;
    m_1ee = 0;
    m_1f4 = 0;
    m_204 = 0;
    m_1e8 = 3000;
    m_294 = 0;
    g_7886f8 = g_ad0f5c->FindId(g_7886d8);
}
// 5C0280 AI_Wolf::GetTurnAnimation: Returns the turn animation for the angle to a point (left or right, above 45 or 90 degrees), or -1.
int AI_Hellhound::GetTurnAnimation(Vec3 v)
{
    float a = vs68(Point3i((float *)&v));
    if (a < 0.0f) a -= -6.28318548f;
    float b = m_14->s51();
    float d = a - b;
    if (d > 3.14159274f) d = a - (b - -6.28318548f);
    d *= 57.2957764f;
    if (d > 0.0f) {
        if (d > 90.0f) return 0x3b9;
        if (d > 45.0f) return 0x3b6;
    } else {
        if (d < -90.0f) return 0x3b7;
        if (d < -45.0f) return 0x3b5;
    }
    return -1;
}
// 5BF760 AI_Wolf::ApproachTarget: State 3: turns to the target or walks to it, running when it is farther than 192 units.
void AI_Hellhound::ApproachTarget_5BF760()
{
    if (!((char)(m_14->m_dc >> 1) & 1)) {
        if (!v74c(m_104, 0.261799395f)) {
            Vec3 t;
            m_234 = *vf4(&t);
            m_14->s35(&m_234, v19c(m_234));
        } else if (!va8()) {
            float f = v84(m_104, 1, 1);
            if (f > 192.0f)
                vd4(m_104, -1.0f, 1, 0, 0);
            else
                vd4(m_104, -1.0f, 0, 0, 0);
        }
    }
}
// 4B00B0 AI_Hellhound::OnAnimEvent: Bite 0x3BB strikes with natural attack 22; howl 0x30D plays its sound and starts a short breath effect.
void AI_Hellhound::OnAnimEvent(int id, int arg)
{
    if (id == 0x3bb) { g_Npc->NaturalAttackHit(this, 0x16); return; }
    if (id == 0x30d && arg == 1) { PlaySound_43FD30_2(6); return; }
    if (id == 0x30d && arg == 2) {
        C_513FC0 *p = (C_513FC0 *)Effect_SpawnOnObject_60C300(0x3e9, 0, m_18, -1.0f, (float)g_7886f8, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        if (m_28c) Effect_StopByKey(m_28c, 0);
        m_28c = p->chain();
        m_290 = g_GetTickCount() + Random_Range(50, 100);
    }
}

// 5BF9D0 AI_Wolf::OnDeath: Sets state 7 (dead) and calls Die.
void AI_Hellhound::OnDeath()
{
    m_228 = 7;
    vs102();
}
