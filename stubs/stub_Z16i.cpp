#include "magic/SpellFog.h"
Av_SpellFog *g_Av_SpellFog;
NpcMgr_SpellFog *g_Npc_SpellFog;
Fx_SpellFog g_Fx_SpellFog;
Vec3_SpellFog g_Vec_SpellFog;
float g_Flt_SpellFog;
Obj_SpellFog * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int) { return 0; }
Vec3_SpellFog &Vec3_SpellFog::operator=(const Vec3_SpellFog &) { return *this; }
void Fx_SpellFog::MoveStorm(struct Vec3_SpellFog, float, float, int) {}
Vec3_SpellFog::Vec3_SpellFog(struct Vec3_SpellFog const &) {}
void NpcMgr_SpellFog::AllowCombatForAll() {}
void NpcMgr_SpellFog::MakeAllLeaveCombat() {}
void Spell::PlayCastAnimation_5F3250() {}
char Spell::DrainMana() { return 0; }
