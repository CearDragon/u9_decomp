#include "actor/AvatarView_434390.h"
Rec_434390 *g_Recs_434390;
Reg_434390 *g_Reg_434390;
NpcMgr_434390 *g_Npc_434390;
Glob_434390 *g_Glob_434390;
Av_434390 *g_Av_434390;
Hit_434390 *g_hit_434390;
int g_hit4_434390;
int g_hit8_434390;
float g_78f578_434390, g_78f57c_434390;
V3_434390::V3_434390(const V3_434390 &) {}
V3_434390::V3_434390(int, int, int) {}
V3_434390 &V3_434390::operator=(const V3_434390 &) { return *this; }
V3_434390 V3_434390::operator+(const V3_434390 &) { return *this; }
V3_434390 V3_434390::operator-(const V3_434390 &) { return *this; }
V3_434390 V3_434390::operator*(float) { return *this; }
int V3_434390::operator==(const V3_434390 &) { return 0; }
float V3_434390::Dot(const V3_434390 &) { return 0; }
float V3_434390::GetLength() { return 0; }
Q_434390::Q_434390(const V3_434390 &, float) {}
Q_434390 __fastcall Quaternion_Multiply(const Q_434390 &a, const Q_434390 &) { return a; }
void Body_434390::SetRotation(const Q_434390 &) {}
void Body_434390::SetPosition(const V3_434390 &) {}
V3_434390 *Body_434390::GetPosition() { return 0; }
void Body_434390::SetScale(const V3_434390 &) {}
Mid_434390 *Obj_434390::GetActorControl() { return 0; }
int Obj_434390::IsUsable() { return 0; }
char Obj_434390::IsMovable() { return 0; }
void Es_434390::Release(int) {}
int Es_434390::acquire(void *) { return 0; }
void Es_434390::AddReference(int) {}
void Es_434390::AssertValid() {}
float Spr_434390::CastSphereDistance(V3_434390 *, V3_434390 *, float, unsigned) { return 0; }
Spr_434390 *Hold_434390::GetOrCreateBody(int) { return 0; }
Hold_434390 *Reg_434390::GetSlot(Obj_434390 *) { return 0; }
void *NpcMgr_434390::GetLockedTarget() { return 0; }
int Cur_434390::GetMode() { return 0; }
/* 434390 */
int g_787310_434390, g_84f8d4_434390, g_8515c0_434390, g_83d3b8_434390, g_83d3bc_434390;
unsigned g_83d39c_434390, g_83d3a0_434390;
float g_noise_434390[64 * 64];
Root_434390 *g_Root_434390;
Spc_434390 *g_Spc_434390;
Gfx_434390 g_Gfx_434390;
Uw_434390 *g_Uw_434390;
V3_434390::V3_434390(float, float, float) {}
void V3_434390::Vector3(const P3_434390 &) {}
void V3_434390::operator+=(const V3_434390 &) {}
void V3_434390::operator*=(float) {}
void V3_434390::nz() {}
Q_434390::Q_434390() {}
void Q_434390::SetFromEuler(float, int, float) {}
void Q_434390::ToMatrixTransposed_Copy2(M_434390 *) {}
M_434390::M_434390() {}
void M_434390::TransformPointTo(V3_434390 *, V3_434390 *) {}
int Obj_434390::IsSolidItem() { return 0; }
P3_434390 Obj_434390::GetPosition() { P3_434390 p; return p; }
float Map_434390::GetWaterHeight(float, float) { return 0; }
float Map_434390::GetWaveHeight(float, float) { return 0; }
V3_434390 Map_434390::WrapPosition(const V3_434390 &a) { return a; }
V3_434390 Map_434390::GetShortestVector(const V3_434390 &a, const V3_434390 &) { return a; }
void Root_434390::Update_572D60(Cam_434390 *, Map_434390 *, int, int) {}
void Spc_434390::UpdateVisibility(Cam_434390 *) {}
void Gfx_434390::UpdateFog() {}
void Gfx_434390::UpdateSunlight() {}
Uw_434390::Uw_434390() {}
void Uw_434390::Stop_5B08E0() {}
void Cam_434390::SetYaw(float) {}
void Cam_434390::SetPitch(float) {}
void Cam_434390::UpdateMatrices() {}
void Cur_434390::SetDisabled(int) {}
int Cur_434390::IsDisabled() { return 0; }
float __stdcall Angle_Normalize_4B3AC0_4(float x) { return x; }
void __stdcall Ship_ApplySailingView_622B10() {}
void __stdcall Ship_RestoreNormalView_622B60() {}
