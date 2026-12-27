#include "actor/AvatarDeathProcess.h"

// 4185C0 AvatarDeathProcess::AvatarDeathProcess: Constructor of the process that waits after the death of the Avatar.
AvatarDeathProcess::AvatarDeathProcess()
{
#if U9_VER >= 107    // 1.05 keeps no pointer to the process
    g_ADP = this;
#endif
    SetName(str_AvatarDeathProcess);
    m18 = 0;
    SetRunMask(-1);
    if (g_Del_ADP) {
        g_Del_ADP->v14();
        g_Del_ADP = 0;
    }
    g_Glob_ADP->flag = 1;
    Rr_ADP *r = g_Mgr_ADP->GetRoot();
    r->CloseContainerGumps();
    r->SetNameLabels(0);
    r->sub->SetState(2);
    r->sub->ShowEquipment(0);
    r->sub->ShowElement(2, 0);
    m_d8 = 10000;
}

// 4186D0 AvatarDeathProcess::Run: After 10 s opens the menu window and ends.
void AvatarDeathProcess::Run()
{
    if (m_d8 != 0) {
        m_d8 -= g_tick_ADP;
        if (m_d8 <= 0) {
            m_d8 = 0;
#if U9_VER >= 107
            g_ADP = 0;
#endif
            Rr_ADP *r = g_Mgr_ADP->GetRoot();
            r->sub->GetElement(8)->OpenJournal();
            vf02C();
        }
    }
}

#if U9_VER < 107
// 418660 (1.05) AvatarDeathProcess::vf014: Does nothing: the process cannot be ended from outside.
void AvatarDeathProcess::vf014() {}
#endif
