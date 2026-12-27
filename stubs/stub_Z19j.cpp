#include "activity/ActivityWalkToMarker.h"
extern "C" const char str_WTM[] = "ActivityWalkToMarker";
Rec12_WTM *g_Recs;
int g_tick_WTM;
ActivityWalkToMarker::~ActivityWalkToMarker() {}
Base_WTM::Base_WTM(int) {}
Base_WTM::~Base_WTM() {}
void Base_WTM::SetName_5DDC40(const char *) {}
void Slot_WTM::Release(int) {}
int Slot_WTM::acquire(Obj_WTM *) { return 0; }
void Slot_WTM::AssertValid() {}
void Obj_WTM::AddFlags(int) {}
Obj_WTM * __fastcall Object_FindNearestOfTypeFrom(Obj_WTM *, int, int, int, int, Obj_WTM *) { return 0; }
void ActivityWalkToMarker::vf004() {}
void ActivityWalkToMarker::vf008() {}
void ActivityWalkToMarker::vf00C() {}
void ActivityWalkToMarker::vf010() {}
void ActivityWalkToMarker::vf014() {}
void ActivityWalkToMarker::vf018() {}
void ActivityWalkToMarker::vf01C() {}
void ActivityWalkToMarker::vf020() {}
void ActivityWalkToMarker::vf024() {}
void ActivityWalkToMarker::vf028() {}
void ActivityWalkToMarker::vf02C() {}
void ActivityWalkToMarker::vf030() {}
void ActivityWalkToMarker::vf034() {}
void ActivityWalkToMarker::vf038() {}
void ActivityWalkToMarker::vf03C() {}
void ActivityWalkToMarker::vf040() {}
void ActivityWalkToMarker::vf044() {}
void ActivityWalkToMarker::vf048() {}
void ActivityWalkToMarker::vf04C() {}
void ActivityWalkToMarker::vf050() {}
void ActivityWalkToMarker::vf058() {}
void ActivityWalkToMarker::vf060(int) {}
void ActivityWalkToMarker::vf064() {}
void ActivityWalkToMarker::vf068() {}
void ActivityWalkToMarker::vf06C() {}
void ActivityWalkToMarker::vf070() {}
Vec3_WTM *Obj_WTM::GetPosition(Vec3_WTM *) { return 0; }
Flt_WTM *Obj_WTM::GetRotation(float *) { return 0; }
Vec3_WTM::Vec3_WTM(const Vec3_WTM &) throw() {}
float Flt_WTM::GetYaw() { return 0; }
void Base_WTM::WalkTo(int, int, float, int) {}
