#include "movement/ItemTurner.h"
extern "C" const char str_ItemTurner_a[] = "ItemTurner";
extern "C" const char str_ItemTurner_b[] = "ItemTurner";
Rec12_ItemTurner *g_Recs;
StreamSaver_ItemTurner *g_saver;
Trig_ItemTurner *g_trig_IT;
unsigned g_tick_IT;
void StreamSaver_ItemTurner::Write(void *, int, int, int) {}
void StreamSaver_ItemTurner::Read(void *, int, int, int) {}
Hv3_ItemTurner &Hv3_ItemTurner::operator=(const Hv3_ItemTurner &) { return *this; }
E0_ItemTurner::E0_ItemTurner() {}
E0_ItemTurner *Obj_ItemTurner::GetRotation(void *) { return 0; }
void Trig_ItemTurner::Trigger_RunScript(Obj_ItemTurner *, int, int) {}
Base_ItemTurner::Base_ItemTurner() {}
Base_ItemTurner::~Base_ItemTurner() {}
void Base_ItemTurner::SetName(const char *) {}
void Base_ItemTurner::SetRunMask(int) {}
void Base_ItemTurner::Run() {}
int Base_ItemTurner::Save(int) { return 0; }
int Base_ItemTurner::Load(int) { return 0; }
int Base_ItemTurner::vf010() { return 0; }
void Base_ItemTurner::Terminate() {}
int Base_ItemTurner::vf018() { return 0; }
int Base_ItemTurner::vf01C() { return 0; }
int Base_ItemTurner::vf020() { return 0; }
int Base_ItemTurner::vf024() { return 0; }
int Base_ItemTurner::vf028() { return 0; }
void Base_ItemTurner::Finish() {}
int Base_ItemTurner::vf030() { return 0; }
int Base_ItemTurner::vf034() { return 0; }
int Base_ItemTurner::vf038() { return 0; }
void Base_ItemTurner::AddObject(int) {}
int Base_ItemTurner::vf040() { return 0; }
int Base_ItemTurner::vf044() { return 0; }
int Base_ItemTurner::vf048() { return 0; }
int Base_ItemTurner::vf04C() { return 0; }
void Base_ItemTurner::SetCurrentMap() {}
ItemTurner::~ItemTurner() {}
G_IT g_gA, g_gB, g_gC;
E0_ItemTurner::E0_ItemTurner(const G_IT *, float) {}
void E0_ItemTurner::Normalize() {}
Hv3_ItemTurner::Hv3_ItemTurner(const Hv3_ItemTurner &) {}
int ElemSlot::chk(E0_ItemTurner *, int) { return 0; }
E0_ItemTurner __fastcall Quaternion_Multiply(E0_ItemTurner *a, E0_ItemTurner *) { return *a; }
