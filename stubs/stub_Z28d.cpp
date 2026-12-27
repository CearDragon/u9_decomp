#include "activity/ActivitySleepInBed.h"
Rec12_SleepInBed *g_Recs_SleepInBed;
int g_tick_SleepInBed;
extern "C" const char str_SleepInBed[] = "x";
Base_SleepInBed::~Base_SleepInBed() {}
void Base_SleepInBed::vf014base() {}
int Base_SleepInBed::PlayAnimation(int, int, int, int) { return 0; }
void Base_SleepInBed::WalkTo(int, int, float, int) {}
void Slot_SleepInBed::AssertValid() {}
void Slot_SleepInBed::snd(int, int) {}
Obj_SleepInBed *Slot_SleepInBed::GetCollisionBody() { return 0; }
void Slot_SleepInBed::MoveTo(P3i_SleepInBed *, int) {}
void Slot_SleepInBed::Release(int) {}
int Slot_SleepInBed::acquire(Obj_SleepInBed *) { return 0; }
Slot_SleepInBed::Slot_SleepInBed(const Slot_SleepInBed &) throw() {}
void Obj_SleepInBed::MaskFlags(int) {}
void Obj_SleepInBed::AddFlags(int) {}
void Obj_SleepInBed::RestoreBounds() {}
Inner_SleepInBed *Obj_SleepInBed::GetAppearance() { return 0; }
Vec3_SleepInBed Obj_SleepInBed::GetPosition() { Vec3_SleepInBed v; return v; }
void Inner_SleepInBed::UpdatePose(int, int) {}
P3i_SleepInBed::P3i_SleepInBed(const float *) {}
void L1_SleepInBed::GetCornerPosition(void *) {}
void __fastcall MarkerPolygon_FindFirstInObject(L1_SleepInBed *, Obj_SleepInBed *, int, int) {}
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21(int) { return 0; }
Obj_SleepInBed * __fastcall Object_FindRandomOfTypes(Slot_SleepInBed, const char *, int, int, int, int) { return 0; }
V3c_SleepInBed::V3c_SleepInBed(const V3c_SleepInBed &) throw() {}
V3c_SleepInBed &V3c_SleepInBed::operator=(const V3c_SleepInBed &) { return *this; }
V3c_SleepInBed V3c_SleepInBed::operator-(const V3c_SleepInBed &) { V3c_SleepInBed v; return v; }
V3c_SleepInBed V3c_SleepInBed::Plus(V3c_SleepInBed &) { V3c_SleepInBed v; return v; }
void V3c_SleepInBed::nz() {}
void V3c_SleepInBed::Scale(float) {}
void V3c_SleepInBed::m38a0(V3c_SleepInBed *) {}
void V3c_SleepInBed::m39b0(float) {}
void Slot_SleepInBed::AddReference(int) {}
void Obj_SleepInBed::ExpandBounds(int, int) {}
int Link_SleepInBed::GetWorldCenter() { return 0; }
extern "C" int tbl_SleepInBed[] = { 1, 0 };
