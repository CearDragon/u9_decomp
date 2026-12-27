#include "light/LightManager_4D8D10.h"
Vec3_4D8D10 Vec3_4D8D10::operator-(const Vec3_4D8D10 &) { return Vec3_4D8D10(); }
#include "light/LightManager_4D6A00.h"
struct Hm_4D7850 { char _m[0x30]; Hm_4D7850(); void TransformPointTo(Vec3_4D6A00 *, Vec3_4D6A00 *); };
Vec3_4D6A00::Vec3_4D6A00(const Vec3_4D6A00 &) {}
Vec3_4D6A00::Vec3_4D6A00(const Pt_4D6A00 &) {}
void Vec3_4D6A00::Add(const Vec3_4D6A00 &) {}
Vec3_4D6A00 &Vec3_4D6A00::operator=(const Vec3_4D6A00 &) { return *this; }
void Hm_4D7850::TransformPointTo(Vec3_4D6A00 *, Vec3_4D6A00 *) {}
Hm_4D7850::Hm_4D7850() {}
void Mx_4D6A00::ToMatrixTransposed(void *) {}
void Npc_4D6A00::GetRotation(Mx_4D6A00 *) {}
void Ref_4D6A00::AssertValid() {}
int Col_4D6A00::UpdateFlicker(int) { return 0; }
void Snd_4D6A00::SortLights() {}
void Col_4D6A00::setv0c(Vec3_4D6A00) {}
void Col_4D6A00::GetBaseColor(unsigned char *, unsigned char *, unsigned char *) {}
Vec3_4D6A00::Vec3_4D6A00(int, int, int) {}
int Vec3_4D6A00::EqualsRounded(const Vec3_4D6A00 &) { return 0; }
Npc_4D6A00 *Slot_4D6A00::obj() { return 0; }
void Ref_4D6A00::AddReference(int) {}
struct Vc_5044F0 { float x, y, z; Vc_5044F0(const Vc_5044F0 &); };
struct Prm_5044F0 { const Vc_5044F0 &GetCylinderPosition(); void setPos(const Vc_5044F0 &); };
struct Ent_5044F0 { void UpdateFromModel(); float FindGround(float *, Vc_5044F0 *, int); };
Vc_5044F0::Vc_5044F0(const Vc_5044F0 &) {}
const Vc_5044F0 &Prm_5044F0::GetCylinderPosition() { return *(Vc_5044F0 *)this; }
void Prm_5044F0::setPos(const Vc_5044F0 &) {}
void Ent_5044F0::UpdateFromModel() {}
float Ent_5044F0::FindGround(float *, Vc_5044F0 *, int) { return 0; }
struct I8_5085C0 { unsigned __int64 v; };
struct Tx_5085C0 { I8_5085C0 AllocateMemoryBitmap(); void SetMemoryBitmap(unsigned __int64, void *); int GetMemoryBitmap(int); };
I8_5085C0 Tx_5085C0::AllocateMemoryBitmap() { I8_5085C0 r; r.v = 0; return r; }
void Tx_5085C0::SetMemoryBitmap(unsigned __int64, void *) {}
int Tx_5085C0::GetMemoryBitmap(int) { return 0; }
struct Tex_5085C0;
Tex_5085C0 *g_flx_5085C0;
int g_tx_5085C0, g_ty_5085C0;
float Vec3_4D8D10::GetLengthSquared() { return 0; }
float Obj28_4D8D10::get_f28() { return 0; }
int Obj28_4D8D10::IsDirectional() { return 0; }
#include "light/LightManager_4D8190.h"
V3_4D8190::V3_4D8190(const V3_4D8190 &) {}
V3_4D8190 V3_4D8190::operator-(const V3_4D8190 &) { return *this; }
float V3_4D8190::GetLength() { return 0; }
void Light_4D8190::getcol(unsigned char *, unsigned char *, unsigned char *) {}
V3_4D8190 Light_4D8190::GetPosition() { return V3_4D8190(); }
float Light_4D8190::radius() { return 0; }
int Light_4D8190::kind() { return 0; }
Node_4D8190 *List_4D8190::First() { return 0; }
Node_4D8190 *List_4D8190::Next() { return 0; }
int Res_4D8190::Load() { return 0; }
int Mesh_4D8190::get_field1c() { return 0; }
V3_4D8190 *Obj_4D8190::GetWorldPosition() { return 0; }
float g_78a984_4D8190;
#include "math/Quaternion_5012B0.h"
float V3_5012B0::Dot(const V3_5012B0 &) { return 0; }
V3_5012B0 V3_5012B0::cross(const V3a_5012B0 &) { return *this; }
#define Rec12 Rec12_749128
#define g_Recs g_Recs_749128
#include "ai/AI_MagicDart_749128.h"
#undef Rec12
#undef g_Recs
void AI_MagicDart::vf180() {}
AI_MagicDart::~AI_MagicDart() {}
void AIBase::vf028(int, int, int, int, int, int) {}
void AIBase::OnAnimEvent(int, int) {}
void AIBase::OnAnimEnd(int) {}
int AIBase::Load(int) { return 0; }
void AIBase::SetState(int) {}
