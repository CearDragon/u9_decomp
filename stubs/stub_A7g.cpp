#include "world/Object_40F810.h"
Base_410C80::~Base_410C80() {}
Node_410C80::~Node_410C80() {}
Pool_410C80::~Pool_410C80() {}
Game_40F850 *g_Game_40F850;
Hit_40F850 *World_40F850::FindBodiesOnSegment(V3_40F810 *, V3_40F810 *, int, int) { return 0; }
P_40FBB0 *Obj_40FBB0::GetPosition(P_40FBB0 *p) { return p; }
F3_40FBB0 *Obj_40FBB0::GetBodyCenter(F3_40FBB0 *p) { return p; }
Anim_410A60 *Obj_410A60::GetAnimCon() { return 0; }
Req_410A60::Req_410A60() {}
Tbl_410090 g_Tbl_77FFA8;
Tbl_410090 g_Tbl_780000;
HObj_410AE0 *Obj_410AE0::GetAppearance() { return 0; }
P_40FBB0 *Obj_410AE0::GetPosition(P_40FBB0 *p) { return p; }
P_40FBB0 *P_40FBB0::Set(const float *) { return this; }
void V3_40F810::Vector3(struct V3_40F810 const &) {}
int  __fastcall Object_FindNearestByLink(struct P_40FBB0,int,int,int,int,int,unsigned int) { return 0; }
int  __fastcall Object_FindNearestOfTypeByLink(struct P_40FBB0,int,int,int,int,int,int,unsigned int) { return 0; }
void Anim_410A60::SetIdleAnimation(int) {}
char Anim_410A60::TransitionToAnimation(struct Req_410A60 *) { return 0; }
void Slot_4101C0::Release(int) {}
int Tbl_410090::Anim_SelectByHeight(struct Slot_4101C0, struct Vec_4101C0) { return 0; }
Slot_4101C0::Slot_4101C0(struct Slot_4101C0 const &) {}
Vec_4101C0::Vec_4101C0(struct Vec_4101C0 const &) {}
float * HObj_410AE0::GetWorldCenter() { return 0; }
float * L1_410AE0::GetCornerPosition(float *) { return 0; }
void  __fastcall MarkerPolygon_FindFirstInObject(struct L1_410AE0 *,struct Obj_410AE0 *,int,int) {}
void HObj_410AE0::UpdatePose(int, int) {}
