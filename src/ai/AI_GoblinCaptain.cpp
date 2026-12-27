/* AI_GoblinCaptain: 15 methods byte-matched by a class worker (E7_sonnet); model in include/cls/AI_GoblinCaptain.h */

/* ---- all ---- */
#include "ai/AI_GoblinCaptain.h"
// 4ACA80 AI_GoblinCaptain::Init: Base init, then arms the captain.
void AI_GoblinCaptain::Init_4ACA80() { Init_43CB00(); v184(); }
// 4AD070 AI_GoblinCaptain::HoldPosition: Only keeps facing the target.
void AI_GoblinCaptain::HoldPosition() { if (!v74c(m_104, 0.349065870f)) v70(m_104); }
// 4AD2C0 AI_GoblinCaptain::IsSurrounded: Returns 1 if all four directions were blocked.
char AI_GoblinCaptain::IsSurrounded() { if (m_240[1] && m_240[2] && m_240[3] && m_240[4]) return 1; return 0; }
// 4ACEE0 AI_GoblinCaptain::TacticalMove: Moves by the health level: retreat, stand and watch, or advance.
void AI_GoblinCaptain::TacticalMove()
{
    switch (v1d8()) {
    case 0: v1dc(); return;
    case 1: v1e0(); return;
    case 2: v1e4(); return;
    }
}
// 4ACE00 AI_GoblinCaptain::StartAttack: Chooses the attack mode, starts the attack and sets a pause of 1 to 2.5 seconds.
void AI_GoblinCaptain::StartAttack()
{
    if (Random_Range(0, 100) < 25) v1e8(1);
    else v1e8(0);
    StartAttack_4B89D0();
    m_228 = Random_Range(1000, 2500);
}
// 4ACF20 AI_GoblinCaptain::GetHealthLevel: Returns 2 from 50 percent health on, 1 from 15 percent on, else 0.
int AI_GoblinCaptain::GetHealthLevel()
{
    unsigned short *p = &m_0c->w34;
    float r;
    if (p[2] > 0) r = (float)p[0] / p[2];
    else r = 0.0f;
    if (r >= 0.5f) return 2;
    if (r >= 0.15f) return 1;
    return 0;
}
// 4ACD80 AI_GoblinCaptain::OnMoveEnded: Remembers which of the four directions was blocked; a successful move clears all four.
void AI_GoblinCaptain::OnMoveEnded(int a, int b, int c)
{
    OnMoveEnded_4BB660(a, b, c);
    if (a == 0 || a == 1) {
        if (b == 1 || b == 2 || b == 3 || b == 4) {
            m_23c = c;
            if (c == 0) {
                m_240[1] = 0; m_240[2] = 0; m_240[3] = 0; m_240[4] = 0; m_254 = 0;
            } else
                m_240[b] = 1;
        }
    }
}
// 4AC9F0 AI_GoblinCaptain::Load: Loads the same fields; returns 0 on a bad version.
int AI_GoblinCaptain::Load_4AC9F0(int a)
{
    if (Load_4B7B00(a)) {
        int v;
        g_saver->Read(&v, 4, 1, a);
        if (v == 1) {
            g_saver->Read(&m_23c, 4, 1, a);
            g_saver->Read(m_240, 0x14, 1, a);
            g_saver->Read(&m_254, 4, 1, a);
            return v;
        }
    }
    return 0;
}
// 4AC960 AI_GoblinCaptain::Save: Saves the humanoid part, the result of the last move and the four "direction blocked" flags.
int AI_GoblinCaptain::Save_4AC960(int a)
{
    if (Save_4B7A30(a)) {
        int v = 1;
        g_saver->Write(&v, 4, 1, a);
        g_saver->Write(&m_23c, 4, 1, a);
        g_saver->Write(m_240, 0x14, 1, a);
        g_saver->Write(&m_254, 4, 1, a);
        return v;
    }
    return 0;
}
// 4ACE50 AI_GoblinCaptain::FightStep: Draws the weapon, or asks for an attack when in range, or does a tactical move.
void AI_GoblinCaptain::FightStep()
{
    float f = v84(m_104, 1, 1);
    if (!v1b4() && va4()) {
        v19c(1.0f);
        return;
    }
    if (f <= m_22c && v1b8()) {
        m_224 = 3;
        return;
    }
    v1d4();
}
// 4AD220 AI_GoblinCaptain::IsReadyToAttack: Base test and weapon range, then by health level: always, 60 percent, or only when the target looks away.
char AI_GoblinCaptain::IsReadyToAttack()
{
    char r = 0;
    float f = v84(m_104, 1, 1);
    if (IsReadyToAttack_4BA740() && f <= m_22c) {
        switch (v1d8()) {
        case 0: if (!v78(m_104, 0.349065870f)) r = 1; break;
        case 1: if (Random_Range(0, 100) <= 60) r = 1; break;
        case 2: r = 1; break;
        }
        return r;
    }
    return 0;
}
// 4ACF90 AI_GoblinCaptain::Retreat: Faces the target and steps back or, if blocked, left or right while the target is in weapon range.
void AI_GoblinCaptain::Retreat()
{
    if (!v74c(m_104, 0.174532935f)) v70(m_104);
    if (v84(m_104, 1, 1) <= m_22c) {
        m_14->v138(0);
        m_14->v11c(10, 0, 0);
        if (!m_240[2]) { if (m_14->v64(-1, 0)) { m_220 = 2; m_224 = 0; } }
        else if (!m_240[3]) { if (m_14->v68(-1, 0)) { m_220 = 2; m_224 = 0; } }
        else if (!m_240[4]) { if (m_14->v6c(-1, 0)) { m_220 = 2; m_224 = 0; } }
    }
}
// 4ACAA0 AI_GoblinCaptain::Update: Brain of one frame: selects a target, sheathes the weapon without one, else runs the queued action or the tactics.
void AI_GoblinCaptain::Update_4ACAA0()
{
    if (!v11c()) return;
    int e = m_104;
    if (!v128(1, 1)) {
        if (m_220 == 7) return;
        if (!v1b4()) {
            v134();
            vf0();
        } else if (va4()) {
            v1a0(1.0f);
        }
        return;
    }
    if (m_104 != e) PlaySound_43FD30_2(6);
    if (m_228 > 0) m_228 -= g_83d3a0;
    if (va4() && m_224) {
        switch (m_224) {
        case 3: v4(); return;
        case 10: v1ac(); return;
        }
    } else {
        switch (m_220) {
        case 0: if (va4()) v1d0(); break;
        case 2: v1d4(); break;
        }
    }
}
// 4AD0A0 AI_GoblinCaptain::Advance: Runs to a target farther than 250 by a path, else steps towards it, or left or right when blocked.
void AI_GoblinCaptain::Advance()
{
    float f = v84(m_104, 1, 1);
    if (f > 250.0f) {
        if (!v9c() && !va0()) vd4(m_104, 0, 1, 0, 0);
        return;
    }
    if (!v74c(m_104, 0.174532935f)) { v70(m_104); return; }
    if (f > m_22c) {
        m_14->v138(0);
        m_14->v11c(10, 0, 0);
        if (!m_240[1]) { if (m_14->v60(-1, 0)) { m_220 = 2; m_224 = 0; } }
        else if (!m_240[3]) { if (m_14->v68(-1, 0)) { m_220 = 2; m_224 = 0; } }
        else if (!m_240[4]) { if (m_14->v6c(-1, 0)) { m_220 = 2; m_224 = 0; } }
    }
}
// 4ACBC0 AI_GoblinCaptain::ArmSelf: Equips the first two-handed weapon it carries, or a new battleaxe (type 0xA50).
void AI_GoblinCaptain::ArmSelf()
{
    ElemSlot a, d, c, b;
    a.~ElemSlot(); d.~ElemSlot(); c.~ElemSlot(); b.~ElemSlot();
    if (!v188(2, &a)) a.set(m_0c->FindOrCreateItemOfType(0xa50));
    int r = m_0c->FindEquipSlot(a);
    if (r == -1) v170(&a, &d, &c);
    else {
        m_0c->Equip(r, &a, &b);
        v18c(&a);
    }
    m_23c = 0;
    m_240[1] = 0; m_240[2] = 0; m_240[3] = 0; m_240[4] = 0; m_254 = 0;
    m_220 = 0; m_224 = 0;
}
// 4AC950 AI_GoblinCaptain::~AI_GoblinCaptain: Destructor, only the humanoid class.
AI_GoblinCaptain::~AI_GoblinCaptain() {}
