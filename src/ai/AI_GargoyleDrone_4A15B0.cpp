#include "ai/AI_GargoyleDrone.h"

// 4A15B0 AI_GargoyleDrone::StartAttack: Normal blow with a pause of 0.5-3 s; one time in five starts a series of 3-5 fast blows without pause.
void AI_GargoyleDrone::StartAttack()
{
    EvReq r;
    StartAttack_43DC80();
    if (m_104 >= 0) ((NpcArr_00745D58 *)g_98f324)->e[m_104]->vf030(this);
    if (Random_Range(0, 100) < 75)
        v1d4(1);
    else
        v1d4(0);
    r.id = *WeaponClass_GetAttackAnim(m_0c->m_a8, m_38);
    r.info.m_c = 13; r.info.m_24 = 14; r.info.m_18 = 15;
    *(int *)&r.info.flags = 3; r.info._4[0] = 1;
    if (m_240-- != 0) {
        r.f10 = 1.35f;
        m_228 = 0;
    } else if (Random_Range(0, 4) == 0) {
        m_240 = Random_Range(3, 5);
        r.f10 = 1.35f;
        m_228 = 0;
    } else {
        m_240 = 0;
        m_228 = Random_Range(500, 3000);
    }
    m_224 = 0;
    m_220 = 3;
    m_34 = r.id;
    HObj_00745D58 *o = ((HolderX_00745D58 *)m_0c)->GetObject_4F1D90()->GetAppearance();
    o->m_28->TransitionToAnimation(&r);
    vs95();
}

// 4A1710 AI_GargoyleDrone::ArmSelf: Creates the weapon Gargoyle Staff (type 0x150D) and equips it.
void AI_GargoyleDrone::AI_Gargoyle_Arm_004A1710()
{
    ElemSlot a, d, c, b;
    a.~ElemSlot();
    d.~ElemSlot();
    c.~ElemSlot();
    b.~ElemSlot();
    if (!v188(3, &a))
        a.set(m_0c->FindOrCreateItemOfType(0x150d));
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
