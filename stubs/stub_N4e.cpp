#include "actor/NpcRecord_4F32A0.h"
struct NpcMgr_4BC860; NpcMgr_4BC860 *g_NpcMgr_4BC860;
struct SpellMgr_4BC860; SpellMgr_4BC860 *g_SpellMgr_4BC860;
int g_7a76f0_4BC860;
struct Slot_4BC860 { int v; Slot_4BC860(); Slot_4BC860(const Slot_4BC860 &); void Release(int); int *acquire(int); };
Slot_4BC860::Slot_4BC860(const Slot_4BC860 &o) : v(o.v) {}
void Slot_4BC860::Release(int) {}
int *Slot_4BC860::acquire(int) { return 0; }
struct Vec3;
struct NpcMgr_4BC860 { int GetEnemyObjects(int, int *, int); };
int NpcMgr_4BC860::GetEnemyObjects(int, int *, int) { return 0; }
struct SpellMgr_4BC860 { void CastSpell(Slot_4BC860, int, Slot_4BC860, int, int, int); };
void SpellMgr_4BC860::CastSpell(Slot_4BC860, int, Slot_4BC860, int, int, int) {}
Slot_4BC860 __fastcall Object_CreateAt(int, Vec3 *, int) { Slot_4BC860 s(*(Slot_4BC860 *)0); return s; }
void Sub_4F3700::PlaySound_5AF190(int) {}
void Spell_4F3700::Flash(int) {}
void Sub_4F3700::SignalManaDecrease() {}
