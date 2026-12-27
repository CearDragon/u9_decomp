#include "movement/Ship_61EC60.h"
Rec12_O4c *g_Recs_O4c;
Ctl_O4c *g_Ctl_O4c;
Av_O4c *g_Av_O4c;
int g_i1333e80_O4c;
int g_i1333e84_O4c;
Tgt_O4c *g_Tgt_O4c;
Sel_O4c *g_Sel_O4c;
Lst_O4c *g_Lst_O4c;
V3_O4c::V3_O4c(const V3_O4c &) {}
V3_O4c::V3_O4c(const P3_O4c &) {}
V3_O4c V3_O4c::operator+(const V3_O4c &) { return *this; }
V3_O4c Loc_O4c::GetCornerPosition() { return *(V3_O4c *)0; }
Quat_O4c Loc_O4c::GetRotation() { return *(Quat_O4c *)0; }
P3_O4c Obj_O4c::GetPosition() { return *(P3_O4c *)0; }
Quat_O4c Obj_O4c::GetRotation() { return *(Quat_O4c *)0; }
ElemSlot __fastcall Object_CreateAt(unsigned short, const P3_O4c &, int) { return *(ElemSlot *)0; }
UiM_O4c *g_UiM_O4c;
Wld_O4c *g_Wld_O4c;
unsigned g_Tick_O4c;
Shk_O4c *g_Shk_O4c;
Snd_O4c *g_Snd_O4c;
int g_iae7c58_O4c;
int g_iae7c5c_O4c;
int g_i794490_O4c;
int g_i1333e6c_O4c;
int g_i1333e74_O4c;
float g_f79448c_O4c;
float g_f1333e68_O4c;
float g_f1333e70_O4c;
float g_f1333e78_O4c;
float g_f1333e7c_O4c;
Base_O4c::~Base_O4c() {}
void Obj_O4c::setf(int) {}
void Obj_O4c::clrf(int) {}
void Ctl_O4c::LeaveShipMode() {}
void Ctl_O4c::SetControlledObject(struct ElemSlot, struct Body_O4c *) {}
struct Body_O4c * Obj_O4c::GetActorControl() { return 0; }
void ElemSlot::MoveInstance(struct V3_O4c *, struct Quat_O4c *, int) {}
int Av_O4c::Avatar_GetObject() { return 0; }
float V3_O4c::GetLength() { return 0; }
void V3_O4c::Subtract(struct V3_O4c const &) {}
void Mat_O4c::TransformPointTo(struct V3_O4c const *, struct V3_O4c *) {}
void Quat_O4c::ToMatrixTransposed(struct Mat_O4c *) {}
void Quat_O4c::MultiplyBy(struct Quat_O4c const &) {}
Quat_O4c::Quat_O4c(int, float) {}
Mat_O4c::Mat_O4c() {}
void V3_O4c::Scale(float) {}
void C_O4c::StartTurn() {}
void Lst_O4c::AddImageAtObject(int, struct ElemSlot, struct V3_O4c const &, int, int) {}
int Lst_O4c::CreateTrail(int, int, int) { return 0; }
void Proj_O4c::SetDoneCallback(int, int, int) {}
void Proj_O4c::SetStepCallback(int, int, int) {}
struct Proj_O4c *  __fastcall ItemMover_StartMove(struct ElemSlot,struct P3_O4c const &,int,float) { return 0; }
void V3_O4c::Add(struct V3_O4c const &) {}
struct Inner_O4c * Obj_O4c::inner() { return 0; }
P3_O4c::P3_O4c(struct V3_O4c const &) {}
void  __fastcall MarkerPolygon_FindFirstInObject(struct Loc_O4c *,struct Obj_O4c *,int,int) {}
struct V3_O4c * Inner_O4c::GetPosition() { return 0; }
void Quat_O4c::mat2(struct Mat_O4c *) {}
struct Quat_O4c * Inner_O4c::GetRotation() { return 0; }
struct Part_O4c * Base_O4c::FindRider(struct ElemSlot, struct Part_O4c * *) { return 0; }
void  __stdcall MovingSupport_AddRider_4EA210(struct ElemSlot,struct ElemSlot) {}
float Quat_O4c::GetYaw() { return 0; }
void C_O4c::MoveRiders() {}
int Wld_O4c::IsChunkLoadedAt(struct V3_O4c) { return 0; }
void Ent_O4c::UpdateTouches() {}
void Ent_O4c::UpdateFromModel() {}
void Inner_O4c::SetCylinderPosition(struct V3_O4c *) {}
int C_O4c::IsWaterAt(struct V3_O4c *) { return 0; }
void C_O4c::UpdateDocking() {}
void V3_O4c::Set(float, float, float) {}
void Ent_O4c::ResetAtObject() {}
int AvC_O4c::GetMode() { return 0; }
struct Ent_O4c * ElemSlot::ent() { return 0; }
void Dlg_O4c::ShowElement(int, int) {}
struct Ui_O4c * UiM_O4c::GetRoot() { return 0; }
void Ctl_O4c::EnterShipMode() {}
// linkfix: unresolved, placeholder
struct V3_O4c & V3_O4c::operator=(struct V3_O4c const &) { return *this; }
Quat_O4c::Quat_O4c() {}
V3_O4c::V3_O4c(int,int,int) {}
V3_O4c::V3_O4c(float,float,float) {}
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18_4B3AC0_19(float) { return *(float *)0; }
struct V3_O4c & V3_O4c::operator=(struct P3_O4c const &) { return *this; }
void __fastcall Creature_TeleportTo(struct Obj_O4c *,struct P3_O4c const *,int,float) {}
