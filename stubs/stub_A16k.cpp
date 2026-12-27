#include "magic/SpellInferno_645D20.h"
Rec12_645D20 *g_Recs_645D20;
NpcMgr_645D20 *g_NpcMgr_645D20;
Avatar_645D20 *g_avatar_645D20;
P3_645D20 *Obj_645D20::GetPosition(P3_645D20 *) { return 0; }
int *ElemSlot_645D20::acquire(int) { return 0; }
extern "C" const char str_SAR_645D20[] = "SpellAcidRain";
extern "C" const char str_SF_645D20[] = "SpellFailure";
unsigned g_tick_645D20;
void ElemSlot_645D20::addref(int) {}
float Obj_645D20::GetDistanceToPoint(struct V3_645D20) { return 0; }
V3_645D20::V3_645D20(struct P3_645D20 *) {}
int Avatar_645D20::Avatar_GetObject() { return 0; }
int NpcMgr_645D20::GetEnemyObjects(int, int *, int) { return 0; }
void ElemSlot_645D20::AssertValid() {}
void ElemSlot_645D20::Release(int) {}
void Process_645D20::SetName(char const *) {}
char Spell_645D20::PlayCastAnimation() { return 0; }
void Spell_645D20::NotifyCaster_5F2710() {}
void Spell_645D20::ReleaseCastAnimation() {}
Fire_645D20::Fire_645D20(struct ElemSlot_645D20, struct ElemSlot_645D20, void *) {}
ElemSlot_645D20::ElemSlot_645D20(struct ElemSlot_645D20 const &) {}
// linkfix: unresolved, placeholder
struct Obj_645D20 * __fastcall Effect_SpawnSpellObjectToObject(void *,int,struct ElemSlot_645D20,struct ElemSlot_645D20,int,int,int,int) { return *(struct Obj_645D20 * *)0; }
int __fastcall Random_Range_645D20(int,int) { return *(int *)0; }
int __fastcall Random_Below_5DDDC0_10(int) { return *(int *)0; }
struct Obj2_645D20 * __fastcall Effect_SpawnSpellOnObject(void *,int,struct ElemSlot_645D20,int,int,int,int) { return *(struct Obj2_645D20 * *)0; }
