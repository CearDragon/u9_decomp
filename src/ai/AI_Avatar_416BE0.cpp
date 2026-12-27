#include "ai/AI_Avatar_416BE0.h"

// 416BE0 AI_Avatar::OnAnimEnd: Finishes the present action; after putting a weapon away it equips the waiting one and draws it.
void AI_Avatar_416BE0::OnAnimEnd(int a)
{
    WeaponClassRecord_416BE0 rec;
    WeaponClass_GetRecord_416BE0(m_0c->ma8, &rec);
    m_10->SetTorsoPitch(0);
    if (!(m_0c->m48 & 0x20))
        m_14->vf104();
    if (a == rec.f1 && m_23c.live()) {
        ElemSlot_416BE0 s1, s2, s3;
        char f;
        s1 = m_23c;
        s2.Release(s2.v);
        s2.v = 0;
        s3.Release(s3.v);
        s3.v = 0;
        vf1D8(&s1, &s2, &s3, &f);
        if (m_2c4) {
            int c = m_2cc;
            m_2c4(c, s1, s2, s3);
        }
        if (m_220 == 7)
            m_220 = 0;
        m_224 = 6;
        s1.RebuildCollisionBody(1);
        ElemSlot_416BE0 *p = &m_23c;
        p->Release(p->v);
        p->v = 0;
    } else {
        GoblinGrunt_416BE0::OnAnimEnd(a);
    }
    if (a == m_34)
        m_34 = -1;
}

// 416EA0 AI_Avatar::SetEquipCallback: Sets the callback (number in table 78F640) that runs when a weapon change is done.
void AI_Avatar_416BE0::SetEquipCallback(int a, int b)
{
    m_2c4 = g_FnTab_416BE0[a];
    m_2c8 = a;
    m_2cc = b;
}
// 416ED0 AI_Avatar::ClearEquipCallback: Removes the callback of the weapon change.
void AI_Avatar_416BE0::ClearEquipCallback()
{
    m_2cc = -1;
    m_2c4 = 0;
    m_2c8 = 0;
}
// 417010 AI_Avatar::OnBlockedHit: Empty for the Avatar.
void __stdcall OnBlockedHit(int, int, int)
{
}
// 417100 AI_Avatar::IsAttacking: Returns 1 in the attack states.
bool AI_Avatar_416BE0::IsAttacking()
{
    if (m_220 == 0xc || m_220 == 3)
        return true;
    return false;
}
// 417120 AI_Avatar::IsSpellSelected: Returns 1 in the state 0xE, a spell is selected.
bool AI_Avatar_416BE0::vf1F8()
{
if (m_220 == 0xe) return true; return false;
}
// 417130 AI_Avatar::IsCasting: Returns 1 in the state 0xF, a spell is cast.
bool AI_Avatar_416BE0::vf1FC()
{
if (m_220 == 0xf) return true; return false;
}
// 417140 AI_Avatar::GetWeaponDrawnFlag: Returns the flag that the weapon is drawn.
char AI_Avatar_416BE0::vf200()
{
    return m_24f;
}
// 417530 AI_Avatar::StartAttack: Starts the attack animation for the present weapon and mode.
void AI_Avatar_416BE0::StartAttack()
{
    float f = 0.0f;
    m_24e = 1;
    GoblinGrunt_416BE0::StartAttack();
    if (m_38 == 0)
        f = vf220();
    m_10->SetTorsoPitch(f);
    g_Glob->flag = 0;
    m_108.Clear_5DDF50();
    m_118.Clear_5DDF50();
    if (m_0c->ma8 == 0 && m_38 == 3) {
        m_220 = 2;
        m_14->a064(0xd0, 0);
    } else {
        if (m_104 >= 0)
            g_Npc->e[m_104]->vf030(this);
        Q_416BE0 q;
        int *p = WeaponClass_GetAttackAnim(m_0c->ma8, m_38);
        q.w[0] = *p;
        q.w[10] = 0xd;
        q.w[16] = 0xe;
        q.w[13] = 0xf;
        Anim_GetBodyPartMask_4110C0(q.w[0], (unsigned *)&q.w[7]);
        if (q.w[7] & 2) {
            m_14->a100();
            m_14->a138(0);
        }
        m_34 = q.w[0];
        m_220 = 3;
        m_10->TransitionToAnimation(&q);
        if (m_0c->ma8 == 4)
            g_Snd->PlayObjectSound(m_18, g_B84E556, 0);
        else
            vf17C();
    }
    m_224 = 0;
    m_104 = -1;
}
// 417940 AI_Avatar::OnDeath: Ends the fight, plays the death animation and starts the AvatarDeathProcess.
void AI_Avatar_416BE0::OnDeath()
{
    Q_416BE0 q;
    if (m_214) {
        g_Av->m_bc->RemoveWeaponEffect(m_214);
        delete m_214;
        m_214 = 0;
    }
    if (m_21c) {
        g_Av->m_bc->RemoveWeaponEffect(m_21c);
        delete m_21c;
        m_21c = 0;
    }
    if (m_218) {
        delete m_218;
        m_218 = 0;
    }
    g_Glob->StopMoving(0);
    q.w[0] = Random_Range_416BE0(0, 1) != 0 ? 0x258 : 0x257;
    q.w[7] = 3;
    q.w[5] = 0;
    q.w[6] = 0;
    Anim_GetBodyPartMask_4110C0(q.w[0], (unsigned *)&q.w[7]);
    if (q.w[7] & 2) {
        m_14->a100();
        m_14->a138(0);
    }
    m_10->PlayAnimation(&q);
    PlaySound_43FD30(1);
    VF_416BE0 v(*m_0c->GetObject_4F1D90()->GetAppearance()->GetPosition());
    vf06C(P3_416BE0(&v.x), P3_416BE0(&v.x), 0, 0, 1.0f, 1.0f, 0);
    GoblinGrunt_416BE0::OnDeath();
#if U9_VER >= 107
    if (!g_Death)
        g_Death = new AvatarDeathProcess_416BE0;
#else
    new AvatarDeathProcess_416BE0;      // 1.05 starts one without looking and keeps no pointer to it
#endif
}
// 417BF0 AI_Avatar::TryAttack: Starts an attack of a mode or keeps it as the pending action.
bool AI_Avatar_416BE0::vf204(int a)
{
    char b = 0;
    WeaponClassRecord_416BE0 rec;
    WeaponClass_GetRecord_416BE0(5, &rec);
    ElemSlot_416BE0 s;
    m_0c->GetEquippedItem(rec.equipSlot, &s);
    if (a == 3 && m_0c->ma8 == 1 && !s.live())
        return false;
    int *p = WeaponClass_GetAttackAnim(m_0c->ma8, m_38);
    unsigned fl;
    Anim_GetBodyPartMask_4110C0(*p, &fl);
    if ((m_0c->ma8 != 0 || a != 3) && fl == 1 && (vf0A4() || vf09C()))
        b = 1;
    if (b) {
        m_220 = 3;
        m_224 = 0;
        m_38 = a;
        StartAttack();
    } else if (vf0A4() || vf174() || IsAttacking()) {
        m_38 = a;
        m_224 = 3;
        return true;
    } else if (vf09C()) {
        m_38 = a;
        m_24e = 0;
        m_224 = 3;
        m_14->a138(0);
        return true;
    }
    return false;
}
// 418060 AI_Avatar::UpdateDamageMultipliers: Lowers the magic damage taken by intelligence and the Mage Shield.
void AI_Avatar_416BE0::vf218()
{
    CombatMult_CopyKindRow_449FD0(0, &m_1bc);
    float f = 1.0f;
    switch (m_0c->m30) {
    case 1:
        f = 0.95f;
        break;
    case 2:
        f = 0.9f;
        break;
    case 3:
        f = 0.8f;
        break;
    }
    ElemSlot_416BE0 s;
    m_0c->GetEquippedItem(6, &s);
    if (s.live()) {
        s.AssertValid();
        if (g_Recs[s.v].id->w0a == 0x1348)
            f -= 0.1f;
    }
    m_1bc.SetValue(4, m_1bc.GetValue(4) * f);
    m_1bc.SetValue(5, m_1bc.GetValue(5) * f);
    m_1bc.SetValue(6, m_1bc.GetValue(6) * f);
    m_1bc.SetValue(7, m_1bc.GetValue(7) * f);
    m_1bc.SetValue(10, m_1bc.GetValue(10) * f);
}
// 4181D0 AI_Avatar::GetAimPitch: Returns the angle (-45 to 45 degrees) by which the body must bend to aim at the target.
float AI_Avatar_416BE0::vf220()
{
    AIBase_416BE0 *e = g_Npc->GetAI(m_104);
    if (e && vf074(m_104, 45.0f) && e->vf118()) {
        VG_416BE0 a, b, t, w, w2;
        float h, h2;
        a.Assign(m_14->a0D8());
        m_14->a0B0(&h2, &h);
        a.z += h * g_Half_416BE0;
        if (m_0c->ma8 == 4) {
            b.Assign((VG_416BE0 *)(g_Av->m_c0 + 0x118));
        } else {
            b.Assign(e->m_14->a0D8());
            float h4, h3;
            e->m_14->a0B0(&h3, &h4);
            b.z += h4 * g_Half_416BE0;
            GetShortestVector(&t, b, *(VG_416BE0 *)(g_Av->m_c0 + 0x118));
            if (t.GetLength() > h4)
                return g_Zero_416BE0;
        }
        char c;
        if (a.z < b.z)
            c = 0;
        else
            c = 1;
        w.Assign(GetShortestVector(&t, b, a));
        a.z = 0;
        b.z = 0;
        w2.Assign(GetShortestVector(&t, b, a));
        float x = w.GetAngleTo(&w2) * g_Deg_416BE0;
        if (x < g_One_416BE0)
            x = g_Zero_416BE0;
        if (x > g_K45_416BE0)
            x = g_K45_416BE0;
        return c ? -x : x;
    }
    return g_Zero_416BE0;
}
