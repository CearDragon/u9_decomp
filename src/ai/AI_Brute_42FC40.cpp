#include "ai/AI_Brute_742F00.h"

// 42FC40 AI_Brute::DrawWeapon: Starts the draw animation of the weapon class with idle animation 0x265 and turns off the turn dead zone.
void AI_Brute::DrawWeapon(float f)
{
    EvReq r;
    WeaponClassRecord rec;
    float t = m_14->m_1f4;
    m_230 = t;
    m_14->m_1f4 = 0.0f;
    WeaponClass_GetRecord(m_0c->m_a8, &rec);
    int slot = rec.field3;
    if (!m_0c->IsEquipSlotEmpty(slot)) {
        m_10->SetIdleAnimation(0x265);
        r.f10 = f;
        r.id = rec.field0;
        r.info.m_c = 13;
        r.info.m_18 = 15;
        Anim_GetBodyPartMask(r.id, &r.info);
        if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
        m_220 = 6;
        m_224 = 0;
        m_34 = r.id;
        m_10->TransitionToAnimation(&r);
    }
}

// 42FD10 AI_Brute::SheatheWeapon: Starts the sheathe animation with idle animation 0xAC and restores the turn dead zone.
void AI_Brute::SheatheWeapon(float f)
{
    EvReq r;
    WeaponClassRecord rec;
    float t = m_230;
    m_14->m_1f4 = t;
    WeaponClass_GetRecord(m_0c->m_a8, &rec);
    int slot = rec.equipSlot;
    if (!m_0c->IsEquipSlotEmpty(slot)) {
        m_10->SetIdleAnimation(0xac);
        r.id = rec.field1;
        r.info.m_c = 13;
        r.info.m_18 = 15;
        r.f10 = f;
        Anim_GetBodyPartMask(r.id, &r.info);
        if (r.info.flags & 2) { m_14->v100(); m_14->v138(0); }
        m_34 = r.id;
        m_220 = 7;
        m_224 = 0;
        m_10->TransitionToAnimation(&r);
    }
}
