#include "magic/SpellLightHeal.h"
SpellLightHeal::~SpellLightHeal() {}
extern "C" const char str_SLH[] = "";
void HNpc_SLH::AddHP(int) {}
HNpc_SLH *Obj_SLH::GetNpcRecord() { return 0; }
Rec12_SpellLightHeal *g_Recs;
Obj_SLH * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int) { return 0; }
