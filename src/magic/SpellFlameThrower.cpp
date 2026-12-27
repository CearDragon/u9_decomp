#include "magic/SpellFlameThrower.h"
#include "magic/SpellEtherealSight_64C120.h"

/* Pk_S9a: fun_0064b460, fun_0064b590 (S9a_sonnet) */
/* SpellFlameThrower: fun_0064b460 (Z29h_sonnet) */
// 64B460 SpellFlameThrower::SpellFlameThrower: Constructor: starts spell 23 (Bolt of Flame) and the StaticFlameThrower that makes the flames; remembers its id.
SpellFlameThrower::SpellFlameThrower(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0x17, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0;
    SetName(str_SFlT);
    m_114 = GetId((int)new StaticFlameThrower(m_f0, GetId((int)this)));
}
// 64B590 SpellFlameThrower::~SpellFlameThrower: Destructor: ends the targeting and the flame process, lets the cast animation go on and tells the caster.
SpellFlameThrower::~SpellFlameThrower()
{
    if (g_Av_SFlT->mc0->m78)
        g_Av_SFlT->mc0->AvatarView_EndTargeting();
    ((Spell *)ProcessTable_Get(m_114))->Finish();
    ReleaseCastAnimation();
    NotifyCaster_5F2710();
}
// 64B6E0 SpellFlameThrower::Run: Slot 004: keeps the target choice of the Avatar open and passes each chosen point to the flame process; ends when the caster is dead.
void SpellFlameThrower::Run()
{
    m_f0.touch();
    int d = g_Recs[m_f0.v].id->GetNpcRecord()->w34 == 0;
    if (d) {
        Finish();
        return;
    }
    if (m_e4 != 0)
        return;
    switch (m_e8) {
    case 2: {
        PlayCastAnimation_5F3250();
        Obj_SFlT *o = Spell_5f59d0(m_dc, 2, m_f0, m_f0, -1, -1, -1, -1);
        if (!o) {
            Finish();
            return;
        }
        m_f8.Release(m_f8.v);
        m_f8.v = o->f6c;
        m_f8.AddReference(m_f8.v);
        m_e8 = 3;
        break;
    }
    case 3:
        g_Av_SFlT->mc0->AvatarView_EndTargeting();
        m_f4 = g_Av_SFlT->mc0->f418560();
        m_f4.touch();
        if (g_Recs[m_f4.v].id->w0a == 0x6f6) {
            int p = ProcessTable_Get(m_114);
            if (p != 0 && strcmp_SFlT((const char *)GetName_5DDC60(p), str_SFT2) == 0)
                ((StaticFlameThrower *)p)->SetTarget(*(SlotC_SFlT *)&m_f4);
            else
                Finish();
        }
        if (g_Av_SFlT->mc0->m78 == 0)
            g_Av_SFlT->mc0->AvatarView_StartTargeting((int)this, g_SpMgr_SFlT[(int)m_dc - 1]->f8, 2);
        break;
    }
}

// 64C120 SpellLevitate::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64C120(int) {}
// 64C1C0 SpellFlameThrower::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void __stdcall OnCastAnimEnd_64C1C0(int) {}
// 64C1D0 SpellFlameThrower::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64C1D0(int) {}
// 64C1E0 SpellFlameThrower::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64C1E0(int) {}
// 64C2B0 SpellFullHeal::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64C2B0(int) {}
// 64C2C0 SpellFullHeal::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64C2C0(int) {}
// 64E000 SpellCharm::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64E000(int) {}
// 64E010 SpellCharm::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64E010(int) {}
// 64C1B0 SpellFlameThrower::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_64C1B0(int, int) {}
// 64CE00 SpellEtherealSight::Init: Sets the name and the 45000 ms limit; copied into the constructors, not called itself.
void SES_64CE00::Init_64CE00()
{
    SetName(str_SES_64C990);
    m_110 = 0;
    m_118 = -1;
    m_114 = 45000;
}
// 64CFC0 SpellEtherealSight::Run: Slot 004: shows all hidden objects (flag 0x1000, property 0x20 = 0xFF, link number 0) within 1024 units of the caster.
void SES_64CE00::Run()
{
    switch (m_e4) {
    case 0: {
        PlayCastAnimation_5F3250();
        ElemSlot_64C990 *p0 = &m_f0;
        Effect_SpawnSpellOnObject(m_dc, 2, *p0, -1, -1, -1, -1);
        Obj_64C990 *o = Effect_SpawnSpellOnObject(m_dc, 3, *p0, -1, -1, -1, -1);
        if (!o) {
            vf02C();
        } else {
            ElemSlot_64C990 *p = &m_f8;
            p->Release(p->v);
            p->v = o->m6c;
            p->AddReference(p->v);
            m_e4 = 1;
            NotifyCaster();
        }
        break;
    }
    case 1: {
        m_ec += g_tick_64C990;
        if (m_d8 & 1) {
            if (m_ec >= m_114)
                vf02C();
        } else if (!DrainMana())
            vf02C();
        ElemSlot_64C990 *p0 = &m_f0;
        p0->AssertValid();
        V3_64CFC0 tmp, pos;
        pos.Vector3(*ridf_64CFC0(p0->v)->GetPosition(&tmp));
        ElemSlot_64C990 s;
        P3_64CFC0 pt(&pos.x);
        Iter_64CFC0 it;
        int r = it.FirstNear(&pt, 0x400, 3, -1);
        s.Release(s.v);
        s.v = s.acquire(r);
        while (g_Recs_64C990[s.v * 3 + 2]) {
            s.AssertValid();
            if (ridf_64CFC0(s.v)->fl & 0x1000) {
                if (s.getprop(0x20) == 0xff) {
                    s.AssertValid();
                    if (ridf_64CFC0(s.v)->get_cond() == 0) {
                        if (m_118 == -1)
                            m_118 = Poof_NewEffectKey_50B980_2();
                        Effect_SpawnSpellObjectToObject(m_dc, 5, *p0, s, m_118, 0x400, -1, -1);
                    }
                }
            }
            r = it.NextNear();
            s.Release(s.v);
            s.v = s.acquire(r);
        }
        break;
    }
    }
}
// 64D350 SpellDay::SpellDay: Constructor: starts spell 19 for caster and target; 120000 ms from an item; shares the effect of an equal spell.
SD_64D350::SD_64D350(ElemSlot_64C990 a, ElemSlot_64C990 b, int x, int y, int z)
    : Spell_64C990(0x13, a, b, x, y, z)
{
    m_18 = 0x7d;
    SetName(str_SD_64C990);
#if U9_VER >= 105
    m_110 = 120000;
#else
    m_110 = 10000;
#endif
    Mid_64D350 *o = g_Mgr_64D350->GetNextDuplicate(this);
    if (o) {
        m_e4 = o->m_e4;
        m_f8 = o->GetEffect_64E040();
    }
}
// 64D580 SpellDay::Init: Sets name and limit and takes over the effect of an equal spell; copied into the constructors, not called itself.
void SD_64D350::Init_64D580()
{
    SetName(str_SD_64C990);
#if U9_VER >= 105
    m_110 = 120000;
#else
    m_110 = 10000;
#endif
    Mid_64D350 *o = g_Mgr_64D350->GetNextDuplicate(this);
    if (o) {
        m_e4 = o->m_e4;
        m_f8 = o->GetEffect_64E040();
    }
}
