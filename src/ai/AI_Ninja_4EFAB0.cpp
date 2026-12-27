#include "ai/AI_Ninja_4EFAB0.h"
#include "ai/AI_Ninja_749840.h"

/* twin of 004A1710 (auto_twin.py) */
// 4EFAB0 AI_Ninja::ArmSelf: Takes a carried staff, or makes one (type 0xE6C), and equips it.
void K4EFAB0::AI_Gargoyle_Arm_004A1710()
{
    ElemSlot a, d, c, b;
    a.~ElemSlot();
    d.~ElemSlot();
    c.~ElemSlot();
    b.~ElemSlot();
    if (!v188(3, &a))
        a.set(m_0c->FindOrCreateItemOfType(0xe6c));
    int r = m_0c->FindEquipSlot(a);
    if (r == -1) {
        v170(&a, &d, &c);
    } else {
        m_0c->Equip(r, &a, &b);
        v18c(&a);
    }
    m_220 = 0;
    m_224 = 0;
}

// 4EFCC0 AI_Ninja::StartAttack: Starts an attack; the next one follows after 0.25 to 3 seconds.
void AI_Ninja::StartAttack_4EFCC0()
{
    if (Random_Range(0, 100) < 0x4b) v1d4(1);
    else v1d4(0);
    StartAttack_4B89D0();
    m_228 = Random_Range(250, 3000);
}

// 4EFD10 AI_Ninja::StartBlock: Starts a block that lasts 0.7 to 1.3 seconds.
void AI_Ninja::StartBlock()
{
    EvReq r;
    m_23c = Random_Range(700, 0x514);
    r.id = *WeaponClass_GetAttackAnim(m_0c->m_a8, 3);
    r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15;
    Anim_GetBodyPartMask(r.id, &r.info);
    if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
    m_34 = r.id; m_220 = 4; m_224 = 0;
    m_10->TransitionToAnimation(&r);
}

// 4EFDC0 AI_Ninja::StopBlock: Ends the block; in 30 percent of the cases it attacks at once.
void AI_Ninja::StopBlock()
{
    int *p = WeaponClass_GetAttackAnim(m_0c->m_a8, 3);
    m_10->StopAnimation(*p, 0x96);
    m_34 = -1;
    m_220 = 0;
    m_224 = 0;
    if (Random_Range(0, 100) < 0x1e) { m_228 = 0; return; }
    m_228 = Random_Range(250, 3000);
}

// 4EFE40 AI_Ninja::ChooseAttackMode: Picks attack mode 1 against a stunned enemy, else 0 (half), 1 or 2 (a quarter each).
void AI_Ninja::ChooseAttackMode(int)
{
    Rec *r = g_98f324->GetAI_4F7260(m_104);
    if (r->vac()) { m_38 = 1; return; }
    if (Random_Range(0, 1)) { m_38 = 0; return; }
    if (Random_Range(0, 1)) { m_38 = 1; return; }
    m_38 = 2;
}
