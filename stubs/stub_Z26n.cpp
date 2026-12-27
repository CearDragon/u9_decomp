#include "movement/AbsItemMover.h"
extern "C" const char str_AIM_a[] = "AbsItemMover";
extern "C" const char str_AIM_b[] = "AbsItemMover";
Wtc_AIM *g_wtc_AIM; int g_850220_AIM; int g_74ea90_AIM;
Base_AIM::Base_AIM() {}
Base_AIM::~Base_AIM() {}
void Base_AIM::SetName(const char *) {}
void Base_AIM::SetRunMask(int) {}
void Base_AIM::Run() {}
int Base_AIM::Save(int) { return 0; }
int Base_AIM::Load(int) { return 0; }
void Base_AIM::vf014() {}
void Base_AIM::vf02C() {}
void Base_AIM::AddObject(int) {}
void Base_AIM::SetCurrentMap() {}
int Base_AIM::vf010() { return 0; }
int Base_AIM::vf018() { return 0; }
int Base_AIM::vf01C() { return 0; }
int Base_AIM::vf020() { return 0; }
int Base_AIM::vf024() { return 0; }
int Base_AIM::vf028() { return 0; }
int Base_AIM::vf030() { return 0; }
int Base_AIM::vf034() { return 0; }
int Base_AIM::vf038() { return 0; }
int Base_AIM::vf040() { return 0; }
int Base_AIM::vf044() { return 0; }
int Base_AIM::vf048() { return 0; }
int Base_AIM::vf04C() { return 0; }
AbsItemMover::~AbsItemMover() {}
void ElemSlot::tele(Pt_AIM *, int) {}
int ElemSlot::MoveOrPushTo(Pt_AIM *, int, int) { return 0; }
void Wtc_AIM::Trigger_RunScript(Obj_AIM *, int, int) {}
Pt_AIM Obj_AIM::GetPosition() { Pt_AIM p = {0, 0, 0}; return p; }
