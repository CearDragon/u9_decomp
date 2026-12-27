int g_43F3D0_tab;
int g_785690[4];
int g_7856a0[4];
int g_785388[4];
int g_785680[4];
#include "ai/AI_Base_43D700.h"
Rec12_43D700 *g_Recs;
Vec3_43D700 g_131f6a8;
Sc_43D700 g_84e560;
Vec3_43D700::Vec3_43D700(const Vec3_43D700 &o) { x = o.x; y = o.y; z = o.z; }
float Vec3_43D700::GetLength() { return 0; }
void Vec3_43D700::Vector3(struct Vec3_43D700 const &) {}
void AI_Base_43D700::SpawnScatteredDebris(struct Pt3_43D700, int, int, int, int, float, struct Tgt_43D700 *) {}
Obj_43EC70::Obj_43EC70(int, struct Vec3_43D700, int, int, int, int, int, int, int, int, int, int, int, int) {}
void Vec3_43D700::Add(struct Vec3_43D700 const &) {}
void Vec3_43D700::Scale(float) {}
void Hmtx_43D700::Rotate(int, float) {}
void Hmtx_43D700::SetIdentity() {}
Hmtx_43D700::Hmtx_43D700() {}
void Vec3_43D700::Subtract(struct Vec3_43D700 const &) {}
ElemSlot_43D700::ElemSlot_43D700(struct ElemSlot_43D700 const &) {}
void Ob14_43D700::AddFlags(int) {}
void Ob14_43D700::SetScale(struct Vec3_43D700 const &, int) {}
struct Vec3_43D700  Sc_43D700::Times(float) { return *(struct Vec3_43D700 *)0; }
void ElemSlot_43D700::AssertValid() {}
void ElemSlot_43D700::AddReference(int) {}
void ElemSlot_43D700::Release(int) {}
struct ElemSlot_43D700  AI_Base_43D700::SpawnBloodDecal(struct Point3i_43D700, int, int) { return *(struct ElemSlot_43D700 *)0; }
Point3i_43D700::Point3i_43D700(float const *) {}
int Vec3_43D700::EqualsRounded(struct Vec3_43D700 const &) { return 0; }
// linkfix: unresolved, placeholder
int __fastcall Random_Range_5E88A0_5(int,int) { return *(int *)0; }
int __fastcall Random_Below_5DDDC0_6(int) { return *(int *)0; }
struct Vec3_43D700 & Vec3_43D700::operator=(struct Vec3_43D700 const &) { return *this; }
void __fastcall BeeLine_Create(int,int,int,int,int,int,int,int,int) {}
Vec3_43D700::Vec3_43D700(int,int,int) {}
Vec3_43D700::Vec3_43D700(struct Vec3_43D700 const *) {}
void __fastcall FadeInItem_Start(struct ElemSlot_43D700,struct Tgt_43D700 *,int) {}
