#include "magic/SpellSummonUndead_64A580.h"
#include "magic/SpellSummonUndead_64A610_2.h"
#include "magic/SpellSummonUndead_64A610.h"

// 64BB80 StaticFlameThrower::SetTarget: Stores the target of the flames.
void StaticFlameThrower_64A580::SetTarget(ElemSlot_64A580 a) { m_e8 = a; }
// 64B9F0 StaticFlameThrower::Init: Sets type, name, spell number 23, the limit of 3000 ms and time 0; copied into the constructor, not called itself.
void StaticFlameThrower_64A580::Init_64B9F0()
{
    m_18 = 0;
    SetName(str_SFT_64A580);
    m_e0 = 0x17;
    m_d8 = 3000;
    m_dc = 0;
}
// 64B640 SpellFlameThrower::Init: Sets type and name and starts the StaticFlameThrower; copied into the constructor, not called itself.
void SpellFlameThrower_64A580::Init_64B640()
{
    m_18 = 0;
    SetName(str_SFlT_64A580);
    m_114 = GetId_5DDC90((int)new StaticFlameThrower_64A580(m_f0, GetId_5DDC90((int)this)));
}
// 64ABF0 SpellSummonUndead::Run: Slot 004: fades the undead in, wakes it and casts a free Charm of 15 s on it for the caster.
void SpellSummonUndead_64A580::Run()
{
    if (!m_110.live()) {
        vf02C();
        return;
    }
    m_110.AssertValid();
    if (g_Recs_64A580[m_110.v].id->m14 & 0x1000)
        m_110.getprop(0x20);
    m_110.AssertValid();
    int r = g_Npc_64A580->GetAI(g_Recs_64A580[m_110.v].id->w0a);
    if (m_e4 == 0) {
        switch (m_e8) {
        case 2: {
#if U9_VER >= 107
            char b = PlayCastAnimation_5F3250();
#else
            PlayCastAnimation_5F3250();
#endif
            Effect_SpawnSpellObjectToObject(m_dc, m_e8, m_f0, m_110, -1, -1, -1, -1);
            m_f0.AssertValid();
#if U9_VER >= 107
            if (g_Recs_64A580[m_f0.v].id->w0a == 0 && b)
                m_e8 = 3;
            else
                m_e8 = 4;
#else    // 1.05 does not look whether the casting animation could be played
            m_e8 = g_Recs_64A580[m_f0.v].id->w0a == 0 ? 3 : 4;
#endif
            break; }
        case 4:
            ReleaseCastAnimation();
            g_Npc_64A580->FreezeNpc(r, 0, 1);
            g_Mgr_64A580->CastSpell(m_f0, 0x11, m_110, 1, -1, 0);
            NotifyCaster_5F2710();
            vf02C();
            return;
        }
    }
}
// 64A580 SpellSummonDeamon::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64A580(int) {}
// 64A590 SpellSummonDeamon::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64A590(int) {}
// 64A5C0 SpellFrostStorm::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64A5C0(int) {}
// 64A5D0 SpellFrostStorm::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64A5D0(int) {}
// 64BEA0 SpellFullHeal::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void __stdcall OnCastAnimEvent_64BEA0(int,int) {}
// 64C0D0 SpellSummonUndead::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64C0D0(int) {}
// 64C0E0 SpellSummonUndead::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void __stdcall RestoreAfterMapChange_64C0E0(int) {}
// 64C110 SpellLevitate::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void __stdcall SaveForMapChange_64C110(int) {}

#define SX(m) (*(SlotX_SSU *)&(m))
// 64A610 SpellSummonUndead::SpellSummonUndead: Constructor: starts spell 21 for caster and target; creates the invisible Skeleton or Zombie at the target and freezes it.
SpellSummonUndead::SpellSummonUndead(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0x15, a, b, x, y, z)
{
    V3_SSU p;
    *(int *)((char *)this + 0x18) = 0x7f;
    SetName(str_SpellSummonUndead);
    unsigned short k = *(unsigned *)_d8 >> 16;
    if (k == 0)
        k = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15(0, 1) ? 0xcb : 0xce;
    { IV_SSU t; p.AssignFromPoint(SX(m_f4).obj()->GetPosition(&t)); }
    if (k == 0xcb) {
        IV_SSU t(&p); Q_SSU c;
        SX(m_110) = Object_CreateByType(0xcb, &t, SX(m_f0).obj()->GetRotation(&c), 0x400);
        SX(m_110).obj()->GetAppearance();
    } else {
        IV_SSU t(&p); Q_SSU c;
        SX(m_110) = Object_CreateByType(k, &t, SX(m_f0).obj()->GetRotation(&c), 0x400);
    }
    SX(m_110).obj()->AddFlags(0x1002);
    Obj2_SSU *e = SX(m_110).obj()->GetActorControl();
    if (e)
        e->me8->vf054(*(SlotI_SSU *)&m_110);
    SX(m_110).SetProperty(0x20, 0xff);
    Ent_SSU *q = SX(m_110).obj()->GetActorControl()->me8;
    q->vf0e8(&p.x, q->vf0cc(), 0);
    int n = g_Npc_SSU->GetAI(SX(m_110).obj()->w0a);
    g_Npc_SSU->FreezeNpc(n, 1, 1);
}

extern "C" const char str_SpellSummonUndead[];
// 64A950 SpellSummonUndead::SpellSummonUndead: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellSummonUndead::SpellSummonUndead()
{
    *(int *)((char *)this + 0x18) = 0x7f;
    SetName(str_SpellSummonUndead);
}

// 64A9E0 SpellSummonUndead::~SpellSummonUndead: Destructor: releases the object references and other members, then runs the base destructor.
SpellSummonUndead::~SpellSummonUndead() {}

// 64AA70 SpellSummonUndead::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellSummonUndead::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    m_110.Save((int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}

// 64AB10 SpellSummonUndead::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellSummonUndead::Load(int *s)
{
    int *p = s;
    int v;
    Spell::Load(p);
    g_saver->Read(&v, 4, 1, (int)p);
    if (v != 1)
        return 0;
    m_110.Load((int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    g_saver->Read(&s, 4, 1, (int)p);
    return 1;
}

// 64ABB0 SpellSummonUndead::OnCastAnimEvent: Slot 054: tells the caster and goes to the last stage.
void SpellSummonUndead::OnCastAnimEvent(int, int)
{
    NotifyCaster_5F2710();
    m_e8 = 4;
}

// 64ABD0 SpellSummonUndead::OnCastAnimEnd: Slot 058: the same if the animation ended without its event.
void SpellSummonUndead::OnCastAnimEnd(int *)
{
    if (m_104 != 0) {
        NotifyCaster_5F2710();
        m_e8 = 4;
    }
}
