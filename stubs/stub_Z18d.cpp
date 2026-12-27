#include "movement/ItemMover_54A740.h"
extern "C" const char str_ItemMover_a[] = "ItemMover";
extern "C" const char str_ItemMover_b[] = "ItemMover";
extern "C" const char str_ItemMover_c[] = "";
Wtc_ItemMover *g_wtc_ItemMover;
Pt_ItemMover Obj_ItemMover::GetPosition() { Pt_ItemMover p = {0,0,0}; return p; }
Base_ItemMover::Base_ItemMover() {}
Base_ItemMover::~Base_ItemMover() {}
void Base_ItemMover::SetName(const char *) {}
void Base_ItemMover::SetRunMask(int) {}
void Base_ItemMover::Run() {}
int Base_ItemMover::Save(int) { return 0; }
int Base_ItemMover::Load(int) { return 0; }
int Base_ItemMover::vf010() { return 0; }
void Base_ItemMover::Terminate() {}
int Base_ItemMover::vf018() { return 0; }
int Base_ItemMover::vf01C() { return 0; }
int Base_ItemMover::vf020() { return 0; }
int Base_ItemMover::vf024() { return 0; }
int Base_ItemMover::vf028() { return 0; }
void Base_ItemMover::vf02C() {}
int Base_ItemMover::vf030() { return 0; }
int Base_ItemMover::vf034() { return 0; }
int Base_ItemMover::vf038() { return 0; }
void Base_ItemMover::AddObject(int) {}
int Base_ItemMover::vf040() { return 0; }
int Base_ItemMover::vf044() { return 0; }
int Base_ItemMover::vf048() { return 0; }
int Base_ItemMover::vf04C() { return 0; }
void Base_ItemMover::SetCurrentMap() {}
ItemMover::~ItemMover() {}
#include "movement/ItemMover_54AAB0.h"
Av_ItemMover *g_Av_ItemMover;
int g_850220_ItemMover;
Pt_ItemMover *Obj2_ItemMover::GetRotation(Pt_ItemMover *p) { return p; }
int Obj2_ItemMover::CanBePlacedAt(const Pt_ItemMover *, const Pt_ItemMover *) { return 0; }
void X_ItemMover::UnlinkObject(Obj2_ItemMover *) {}
void Trig_ItemMover::Trigger_RunScript(Obj2_ItemMover *, int, int) {}
