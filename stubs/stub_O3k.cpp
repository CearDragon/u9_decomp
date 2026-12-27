#include "world/MapChanger_54A310.h"
#include "world/MapChanger_54A310_2.h"
#include "render/Camera_55DF40.h"
extern const char g_str_54A310[] = "MapChanger";
Fx_54A310 *__fastcall Effect_SpawnObjectToObject(int, int, ElemSlot, ElemSlot, float, float, float, float, float, float, float, float, float, float, float, float) { return 0; }
V3_55DF40::V3_55DF40(const V3_55DF40 &) {}
V3_55DF40::V3_55DF40(float, float, float) {}
V3_55DF40::V3_55DF40(int, int, int) {}
V3_55DF40 &V3_55DF40::operator=(const V3_55DF40 &) { return *this; }
V3_55DF40 V3_55DF40::operator-() { return *this; }
V3_55DF40 V3_55DF40::operator+(const V3_55DF40 &) { return *this; }
V3_55DF40 V3_55DF40::operator-(const V3_55DF40 &) { return *this; }
V3_55DF40 V3_55DF40::operator*(float) { return *this; }
V3_55DF40 V3_55DF40::operator/(float) { return *this; }
V3_55DF40 V3_55DF40::cross(const V3_55DF40 &) { return *this; }
V3_55DF40 V3_55DF40::RotatedBy(const Quat_55DF40 &) { return *this; }
V3_55DF40 *Pl_55DF40::GetWorldCenter() { return 0; }
V3_55DF40 *Pl_55DF40::GetPosition() { return 0; }
Quat_55DF40 *Pl_55DF40::GetRotation() { return 0; }
Quat_55DF40::Quat_55DF40() {}
V3_55DF40 g_arr_55DF40[16];
V3_55DF40 g_circ_55DF40[16];
V3_55DF40 g_zero_55DF40;
struct NpcMgr_561630; NpcMgr_561630 *g_NpcMgr_561630;
#include "render/CameraMove_546610.h"
struct V3p_547D60 { float x, y, z; V3_546610 operator+(const V3_546610 &); };
V3_546610 V3p_547D60::operator+(const V3_546610 &) { return *(V3_546610 *)0; }
float __fastcall Angle_FromRpm_4E1BB0(unsigned, float) { return 0; }
float Big_546610::CastSphere(V3_546610 *, V3_546610 *, V3_546610 *, float, int) { return 0; }
void V3_546610::Normalize() {}
int Tgt_546610::GetDistance() { return 0; }
float __stdcall Math_EaseInOut_5845A0(float, float) { return 0; }
Big_546610 *E_546610::GetCollisionBody() { return 0; }
struct NpcMgr_560FD0; NpcMgr_560FD0 *g_NpcMgr_560FD0;
float V3_55DF40::Dot(const V3_55DF40 &) { return 0; }
float V3_55DF40::GetLength() { return 0; }
int Cont_55DF40::Load() { return 0; }
struct Map_560680 { float GetWaveHeight(float, float); float GetWaterHeight(float, float); };
float Map_560680::GetWaveHeight(float, float) { return 0; }
float Map_560680::GetWaterHeight(float, float) { return 0; }
struct Light_560680 { void GetGroundLight(float *, float *, float *); };
void Light_560680::GetGroundLight(float *, float *, float *) {}
Light_560680 g_Light_560680;
struct World_560680; World_560680 *g_World_560680;
float g_noise_560680[64 * 64], g_shB_560680, g_shG_560680, g_shR_560680;
struct Tri_560680; struct Vert_560680;
struct Geo_560680 { Tri_560680 *GetFaces(); Vert_560680 *GetPoints(); };
Tri_560680 *Geo_560680::GetFaces() { return 0; }
Vert_560680 *Geo_560680::GetPoints() { return 0; }
struct Tri_5619A0;
struct Mesh_5619A0 { Tri_5619A0 *GetFaces(); V3_55DF40 *GetPoints(); };
Tri_5619A0 *Mesh_5619A0::GetFaces() { return 0; }
V3_55DF40 *Mesh_5619A0::GetPoints() { return 0; }
#include "process/Process_576360.h"
Sp60_576360::Sp60_576360() {}
Sp60_576360::~Sp60_576360() {}
Sp18_576360::Sp18_576360() {}
Sp18_576360::~Sp18_576360() {}
Rec7c_576360 *Hdr_576360::GetFaces() { return 0; }
Rec7c_576360 *Hdr_576360::GetMarkerFaces() { return 0; }
void *Hdr_576360::GetMaterialGroups() { return 0; }
int Res_576360::Load() { return 0; }
void Mtx_55DF40::TransformPointTo(const V3_55DF40 *, V3_55DF40 *) {}
void Mtx_55DF40::SetPosition(const V3_55DF40 &) {}
void Mtx_55DF40::setneg(const V3_55DF40 &) {}
void Rot_55DF40::to(Mtx_55DF40 *) {}
void Rot_55DF40::toinv(Mtx_55DF40 *) {}
void V3_55DF40::operator*=(float) {}
V3_55DF40 V3_55DF40::rotz(float) { return *this; }
void Fix_54A310::AddReference(int) {}
void Adp_54A310::StopMoving(int) {}
void Sr_54A310::inc() {}
void SN_54A310::Init(int) {}
void SN_54A310::SetName(const char *) {}
#include "mesh/MeshInstance_5762F0.h"
void Anim_5762F0::BuildArrays() {}
#if U9_VER >= 118
DatD_5762F0::~DatD_5762F0() {}
#endif
