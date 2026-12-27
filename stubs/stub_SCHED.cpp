// 50C560 (O8a, SCHED): placeholders
#include "effects/Effect_50C560.h"
void Fx_O8a::SetCenterAlpha(unsigned char) {}
void Fx_O8a::SetCornerAlpha(unsigned char) {}
void Fx_O8a::SetCenterColor(unsigned int) {}
void Fx_O8a::SetCornerColor(unsigned int) {}
void FxTab_O8a::SaveScreenshot() {}
void Quake_O8a::StartJolt(int, float, int) {}
void Col_O8a::SetWrap(float) {}
void Col_O8a::SetRadius(float) {}
void Cat_O8a::MarkLitModelsDirty(struct Col_O8a *, int, int) {}
void Col_O8a::SetColor(unsigned char, unsigned char, unsigned char) {}
void Anim_O8a::TransitionToAnimation(struct Req_O8a *) {}
void Slot_O8a::SetProperty(unsigned char, int) {}
void Obj_O8a::MaskFlags(int) {}
void Obj_O8a::AddFlags(int) {}
void Inner_O8a::SetAlpha(int) {}
int Inner_O8a::GetAlpha() { return 0; }
void Node_O8a::SetAlpha(int, int) {}
void Cat_O8a::Light_MarkModelDirty(struct Inner_O8a *, unsigned char) {}
void Node_O8a::SetScale(struct V3_O8a const &) {}
struct V3_O8a const & Node_O8a::GetWorldPosition() { return *(struct V3_O8a const *)0; }
void Inner_O8a::UpdateMatrices() {}
struct Node_O8a * Inner_O8a::FindElement(int, int, int) { return 0; }
struct Inner_O8a * Obj_O8a::GetAppearance() { return 0; }
V3_O8a::V3_O8a(struct P3_O8a const &) {}
P3_O8a::P3_O8a(struct V3_O8a const &) {}
void Slot_O8a::MoveInstance(struct V3_O8a const &, struct Quat_O8a const &, int) {}
Slot_O8a::Slot_O8a(struct Slot_O8a const &) {}
void Slot_O8a::SetRotation(struct Quat_O8a const &) {}
void Obj_O8a::SetScale(struct V3_O8a const &, int) {}
void Slot_O8a::AssertValid() {}
void Quat_O8a::SetAxisAngle_Copy2(struct V3_O8a const &, float) {}
Quat_O8a::Quat_O8a() {}
void Slot_O8a::release(int) {}
struct V3_O8a & V3_O8a::operator=(struct P3_O8a const &) { return *this; }
struct V3_O8a & V3_O8a::operator=(struct V3_O8a const &) { return *this; }
Rec_O8a *g_Recs_O8a;
Game_O8a *g_993268_O8a;
Mgr_O8a *g_850228_O8a;
Cat_O8a g_8515f0_O8a;
V3_O8a V3_O8a::operator+(const V3_O8a &) const { V3_O8a r; r.x = 0; return r; }
V3_O8a V3_O8a::operator-(const V3_O8a &) const { V3_O8a r; r.x = 1; return r; }
V3_O8a __fastcall Collision_CastSphere(const V3_O8a &, const V3_O8a &, float, int) { V3_O8a r; r.x = 2; return r; }
Quat_O8a __fastcall Quat_FromDirection(const V3_O8a &) { Quat_O8a r; r.w = 3; return r; }
Quat_O8a __fastcall Quaternion_Multiply(const Quat_O8a &, const Quat_O8a &) { Quat_O8a r; r.w = 4; return r; }
Loc_O8a __fastcall MarkerPolygon_FindFirst(Inner_O8a *, int, int) { Loc_O8a r; r.m0 = 5; return r; }
V3_O8a Loc_O8a::GetCornerPosition() { V3_O8a r; r.x = 6; return r; }
P3_O8a Obj_O8a::GetPosition() { P3_O8a r; r.x = 7; return r; }
// linkfix: unresolved, placeholder
V3_O8a::V3_O8a(struct V3_O8a const &) {}
void __fastcall CreateAnimationController(struct Inner_O8a *) {}
void __fastcall Damage_Area(struct V3_O8a,int,int,int,struct Slot_O8a,int,int) {}
int __fastcall Map_GetGroundHeight_4B21F0(int,int) { return *(int *)0; }
int __fastcall Map_GetCellHeight(int,int) { return *(int *)0; }
V3_O8a::V3_O8a(float,float,float) {}
