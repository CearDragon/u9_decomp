#include "magic/SpellTeleport_648B40.h"
#include "magic/SpellTimeStop.h"

// 648B40 SpellTimeStop::SetTypeAndName: Sets the process type number, the name and the run mask -1; copied into the constructors, not called itself.
void SpellTimeStop_648B40::SetTypeAndName()
{
    *(int *)((char *)this + 0x18) = 0x87;
    SetName(str_STS);
    Init(-1);
}
// 648BD0 SpellTimeStop::Save: Slot 008: writes nothing, because saving is forbidden while time stands still; returns 1.
int SpellTimeStop_648B40::Save(int *) { return 1; }
// 648BE0 SpellTimeStop::Load: Slot 00C: reads nothing; returns 1.
int SpellTimeStop_648B40::Load(int *) { return 1; }
// 64A4B0 SpellTimeStop::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void Stub_64A4B0::SaveForMapChange(int) {}
// 64A4C0 SpellTimeStop::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void Stub_64A4B0::RestoreAfterMapChange(int) {}
// 64A4F0 SpellTeleport::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void Stub_64A4B0::OnCastAnimEvent(int,int) {}
// 64A500 SpellTeleport::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void Stub_64A4B0::OnCastAnimEnd(int) {}
// 64A510 SpellTeleport::SaveForMapChange: Slot 05C: this spell is not carried over a map change, so nothing is saved.
void Stub_64A4B0::SaveForMapChange_64A510(int) {}
// 64A520 SpellTeleport::RestoreAfterMapChange: Slot 060: this spell is not carried over a map change, so nothing is restored.
void Stub_64A4B0::RestoreAfterMapChange_64A520(int) {}
// 64A560 SpellSummonDeamon::OnCastAnimEvent: Slot 054: this spell does nothing at an event of the cast animation.
void Stub_64A4B0::OnCastAnimEvent_64A560(int,int) {}
// 64A570 SpellSummonDeamon::OnCastAnimEnd: Slot 058: this spell does nothing at the end of the cast animation.
void Stub_64A4B0::OnCastAnimEnd_64A570(int) {}
// 648C40 SpellTimeStop::Run: Slot 004: lets only processes with run mask 0x40 go on, forbids saving, and ends when mana or time is used up.
void SpellTimeStop_648B40::Run()
{
    switch (m_e4) {
    case 1:
        switch (m_e8) {
        case 2:
            ProcessTable_SetRunMask(0x40);
            m_ec = 0;
            m_e8 = 3;
            if (g_Av_648B40 && g_Av_648B40->f_bc)
                g_Av_648B40->f_bc->f_104 = 0;
            g_saver_648B40->inc_count();
        case 3:
            m_ec += g_tick_648B40;
            if (m_d8 & 1) {
                if (m_ec >= m_114)
                    vf02C();
            } else if (!DrainMana())
                vf02C();
            break;
        }
        break;
    case 0:
        switch (m_e8) {
        case 2:
#if U9_VER >= 107
            if (PlayCastAnimation_5F3250()) {
                StartCameraOrbit(m_f0);
                Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
                m_e8 = 3;
                return;
            }
            NotifyCaster_5F2710();
            m_e4 = 1;
            m_e8 = 2;
#else    // 1.05 does not look whether the casting animation could be played
            PlayCastAnimation_5F3250();
            StartCameraOrbit(m_f0);
            Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
            m_e8 = 3;
#endif
        }
        break;
    }
}
// 649150 SpellTeleport::FindFreeTarget: Moves the target point back towards the camera until the Avatar fits there; returns 0 if it comes too near or out of the view; always 1 for others.
bool SpellTeleport_649350::FindFreeTarget()
{
    m_f0.AssertValid();
    if (g_Recs_648B40[m_f0.v].id->w0a == 0) {
    m_f0.AssertValid();
    float fa = g_Recs_648B40[m_f0.v].id->GetAppearance()->f_cc;
    m_f0.AssertValid();
    float fb = g_Recs_648B40[m_f0.v].id->GetAppearance()->f_c8;
    V3_648B40 A(g_Av_648B40->f_c0->f_dc);
    A.nz();
    V3_648B40 B;
    m_f4.AssertValid();
    B.AssignFromPoint(g_Recs_648B40[m_f4.v].id->GetPosition());
    for (;;) {
        if (g_Mgr_648B40->CanStandAt(B, fa, fb))
            return 1;
        m_f4.AssertValid();
        B.AssignFromPoint(g_Recs_648B40[m_f4.v].id->GetPosition());
        B.Subtract(A.Times(fa * 0.5f));
        V3_648B40 C = B - g_Av_648B40->f_c0->f_e8;
        C.nz();
        if (!(A.Dot(C) > 0.9f))
            return 0;
        P3i_648B40 p(&B.x);
        m_f4.tele(&p, 0);
    }
    }
    return 1;
}

// 648BF0 SpellTimeStop::OnCastAnimEvent: Slot 054: tells the caster that the spell is cast and starts the stop of time.
void SpellTimeStop::OnCastAnimEvent(int, int)
{
    NotifyCaster_5F2710();
    f_e4 = 1;
    f_e8 = 2;
}
// 648C10 SpellTimeStop::OnCastAnimEnd: Slot 058: the same if the animation ended without its event.
void SpellTimeStop::OnCastAnimEnd(int)
{
    if (f_104 != 0) {
        NotifyCaster_5F2710();
        f_e4 = 1;
        f_e8 = 2;
    }
}
// 648B70 SpellTimeStop::Terminate: Slot 014: gives the old run mask back to the scheduler, switches the stopped part of the game on again and allows saving; an equal spell that goes on takes over instead.
void SpellTimeStop::vf014()
{
    SpellLight *o = g_MgrX->GetNextDuplicate(this);
    if (o) {
        o->f_110 = f_110;
#ifdef U9_MODERN
        if (FIXED(FIX_TIME_STOP) && f_e4 == 1 && f_e8 == 3) ((C_522150 *)g_saver)->dec_count();      // UR-172: this one had forbidden saving too
#endif
        SpellX::vf014();
        return;
    }
    ProcessTable_SetRunMask(f_110);
    if (g_Av850228 && g_Av850228->f_bc)
        g_Av850228->f_bc->f_104 = 1;
    SpellX::vf014();
    ((C_522150 *)g_saver)->dec_count();
}
