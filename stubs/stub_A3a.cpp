#include "actor/PlayerControl_5B0930.h"
int g_flag787310;
Mgr_5B0A20 *g_Mgr;
NpcMgr_5B1160 *g_NpcMgr;
NpcRec_5B0E10 *g_NpcTable;
extern "C" { short (__stdcall *g_GetKeyState)(int); }
Hv3_5B0B60 &Hv3_5B0B60::operator=(const Hv3_5B0B60 &) { return *this; }
Tg_5B0D10 *__stdcall MovingSupport_FindByCarrier(Slot_5B0A20) { return 0; }
void Slot_5B0A20::AddReference(int) {}
void Slot_5B0A20::Release(int) {}
void Hanim_5B1160::Unlock_558FA0(unsigned int) {}
struct Npc_5B1160 * NpcMgr_5B1160::GetAI(int) { return 0; }
void Hv3_5B0B60::Set(float, float, float) {}
void Ctl_5B0980::EndSleeping() {}
void Ctl_5B0980::LieDown() {}
void Ctl_5B0980::RestInBed() {}
void Ctl_5B0980::EndSitting() {}
void Ctl_5B0980::SitDown() {}
void Ctl_5B0980::FinishUse() {}
void Ctl_5B0980::StartUseAnimation() {}
int NpcMgr_5B1160::IsAvatarWeaponDrawn() { return 0; }
