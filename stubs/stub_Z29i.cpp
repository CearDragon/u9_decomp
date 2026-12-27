#include "magic/SpellFreeze.h"
Rec12_SFz *g_Recs;
Rec16_SFz *g_Recs16;
void SpellX_SFz::NotifyCaster_5F2710() {}
char SpellX_SFz::PlayCastAnimation_5F3250() { return 0; }
Obj_SFz * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int) { return 0; }
void Rec16_SFz::Usecode_SendEvent(int, Obj_SFz *, int, int, int) {}
NpcMgr_SFz *g_Npc_SFz;
void Npc_SFz::TakeEnvironmentDamage(int, const V3_SFz &, int, int, int) {}
Npc_SFz *NpcMgr_SFz::GetAI_4F7260(int) { return 0; }
void NpcMgr_SFz::FreezeNpc(Npc_SFz *, int, int) {}
V3_SFz Obj_SFz::GetPosition() { V3_SFz v; return v; }
Npc_SFz *Obj_SFz::GetNpcRecord() { return 0; }
void SpellX_SFz::ReleaseCastAnimation() {}
int SpellX_SFz::RollDamage() { return 0; }
