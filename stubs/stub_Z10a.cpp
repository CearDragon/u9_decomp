#include "magic/SpellDay.h"
Mid_SpellDay::~Mid_SpellDay() {}
void Mid_SpellDay::Run() {} int Mid_SpellDay::vf008(int *) { return 0; } int Mid_SpellDay::Load(int *) { return 0; }
void Mid_SpellDay::PostLoad() {} void Mid_SpellDay::vf014() {} void Mid_SpellDay::Sleep() {}
void Mid_SpellDay::Suspend() {} void Mid_SpellDay::Resume() {} void Mid_SpellDay::WaitFor() {} void Mid_SpellDay::MakeWait() {}
void Mid_SpellDay::Finish() {} void Mid_SpellDay::CanRun() {} void Mid_SpellDay::CheckObjects() {} void Mid_SpellDay::SetMap() {}
void Mid_SpellDay::AddObject() {} void Mid_SpellDay::ClearMap() {} void Mid_SpellDay::RemoveObject() {} void Mid_SpellDay::IsOnMap() {}
void Mid_SpellDay::HasObject() {} void Mid_SpellDay::SetCurrentMap() {} void Mid_SpellDay::OnCastAnimEvent() {} void Mid_SpellDay::OnCastAnimEnd() {}
void Mid_SpellDay::vf05C(int) {} void Mid_SpellDay::vf060(int) {}
char Mid_SpellDay::DrainMana() { return 0; }
void Mid_SpellDay::PlayCastAnimation_5F3250() {} void Mid_SpellDay::NotifyCaster() {} void Mid_SpellDay::Terminate() {}
void Mid_SpellDay::SetStage(int) {} void Mid_SpellDay::SetPhase(int) {}
void Mid_SpellDay::SetEffect(ElemInl_SpellDay) {}
void ElemInl_SpellDay::AddReference(int) {}
ElemSlot Mid_SpellDay::GetEffect() { return ElemSlot(); }
Mid_SpellDay *Mgr_SpellDay::GetNextDuplicate(void *) { return 0; }
Obj_SpellDay * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int) { return 0; }
Mgr_SpellDay *g_MgrX_SD;
unsigned g_tick_SD;
Rec12_SpellDay *g_Recs;
SpellDay::~SpellDay() {}
extern "C" const char str_SpellDay[] = "SpellDay";
ElemTmp_SpellDay *Mid_SpellDay::GetEffect(ElemTmp_SpellDay *t) { return t; }
