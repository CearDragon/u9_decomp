#include "activity/ActivitySitInChair.h"
Rec12_SitInChair *g_Recs_SitInChair;
int g_tick_SitInChair;
Base_SitInChair::~Base_SitInChair() {}
void Base_SitInChair::vf014base() {}
int Base_SitInChair::PlayAnimation(int, int, int, int) { return 0; }
void Slot_SitInChair::AssertValid() {}
void Slot_SitInChair::snd(int, int) {}
void Slot_SitInChair::MoveTo(P3i_SitInChair *, int) {}
void Obj_SitInChair::MaskFlags(int) {}
P3i_SitInChair::P3i_SitInChair(const float *) {}
extern "C" const char str_SitInChair[] = "x";
void Obj_SitInChair::AddFlags(int) {}
Inner_SitInChair *Obj_SitInChair::GetAppearance() { return 0; }
Vec3_SitInChair Obj_SitInChair::GetPosition() { Vec3_SitInChair v; return v; }
void Inner_SitInChair::UpdatePose(int, int) {}
void Slot_SitInChair::Release(int) {}
int Slot_SitInChair::acquire(Obj_SitInChair *) { return 0; }
Slot_SitInChair::Slot_SitInChair(const Slot_SitInChair &) throw() {}
void L1_SitInChair::GetCornerPosition(void *) {}
void __fastcall MarkerPolygon_FindFirstInObject(L1_SitInChair *, Obj_SitInChair *, int, int) {}
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22(int) { return 0; }
Obj_SitInChair * __fastcall Object_FindRandomOfTypes(Slot_SitInChair, const char *, int, int, int, int) { return 0; }
void Base_SitInChair::WalkTo(int, int, float, int) {}
V3c_SitInChair::V3c_SitInChair(const V3c_SitInChair &) throw() {}
V3c_SitInChair &V3c_SitInChair::operator=(const V3c_SitInChair &) { return *this; }
V3c_SitInChair V3c_SitInChair::operator-(const V3c_SitInChair &) { V3c_SitInChair v; return v; }
V3c_SitInChair V3c_SitInChair::Plus(V3c_SitInChair &) { V3c_SitInChair v; return v; }
void V3c_SitInChair::nz() {}
void V3c_SitInChair::Scale(float) {}
void V3c_SitInChair::m38a0(V3c_SitInChair *) {}
void V3c_SitInChair::m39b0(float) {}
void __fastcall RestoreIdleAnimation_402060_4(void *) {}
