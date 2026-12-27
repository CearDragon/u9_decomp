/* cls_stubs_O2h.cpp lines that need cls/SpellDeath.h (split_stubs.py: the run's headers clash in one TU) */
#include "magic/SpellDeath.h"
struct HRec_SD *  __fastcall Effect_SpawnSpellObjectToObject(void *,int,struct ElemSlot,struct ElemSlot,int,int,int,int) { return 0; }
void NpcMgr_SD::FreezeNpc(int, int, int) {}
int NpcMgr_SD::GetAI(int) { return 0; }
void HNpc_SD::dmg(int, struct P3_SD *, int, int, int) {}
struct P3_SD  HRec_SD::GetPosition() { return *(struct P3_SD *)0; }
void ElemSlot::SyncModelAndBody() {}
void HRec_SD::SetScale(struct V3_SD const &, int) {}
V3_SD::V3_SD(float, float, float) {}
