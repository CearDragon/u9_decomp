#include "magic/SpellSummonDeamon.h"
extern "C" const char str_SpellSummonDeamon[] = "SpellSummonDeamon";
Rec12_SSD *g_Recs;
NpcMgr_SSD *g_Npc;
Mgr_SSD *g_MgrX;
ElemSlot __fastcall Object_CreateByType(int, IV_SSD *, V3_SSD *, int) { return ElemSlot(); }
Obj_SSD * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int) { return 0; }
Obj_SSD * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int) { return 0; }
void SpellX::PlayCastAnimation_5F3250() {}
int  __cdecl Poof_NewEffectKey_50B980_3() { return 0; }
void Mgr_SSD::CastSpell(struct ElemSlot, int, struct ElemSlot, int, int, int) {}
void NpcMgr_SSD::FreezeNpc(int, int, int) {}
void ElemSlot::GetProperty(int) {}
int NpcMgr_SSD::GetAI(int) { return 0; }
