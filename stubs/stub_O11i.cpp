#include "usecode/Usecode_632270.h"
// ---- O11i 659CF0 659F40 65A6E0 (65A490 65AA10)
#include "usecode/Usecode_659CF0.h"
Rec12_O11i659CF0 *g_Recs_O11i659CF0;
Cat_O11i659CF0 g_cat_O11i659CF0;
Av_O11i659CF0 *g_avatar_O11i659CF0;
Obj6_O11i659CF0 *g_Obj6_O11i659CF0;
P3_O11i659CF0 *Obj_O11i659CF0::GetPosition(P3_O11i659CF0 *) { return 0; }
Vec3_O11i659CF0 *Vec3_O11i659CF0::Vector3(const P3_O11i659CF0 &) { return 0; }
Vec3_O11i659CF0::Vec3_O11i659CF0(const P3_O11i659CF0 &) {}
Obj_O11i659CF0 *ES_O11i659CF0::Get() { return 0; }
Misc_O11i659CF0 *__fastcall MiscText_Get(int, const char *) { return 0; }
Obj_O11i659CF0 *__fastcall Effect_SpawnSpellObjectToObject(void *, int, ES_O11i659CF0, ES_O11i659CF0, int, int, int, int) { return 0; }
void ES_O11i659CF0::Release(int) {}
int ES_O11i659CF0::acquire(int) { return 0; }
void ES_O11i659CF0::AssertValid() {}
void ES_O11i659CF0::snd(int, int) {}
int ES_O11i659CF0::getprop(int) { return 0; }
ES_O11i659CF0::ES_O11i659CF0(const ES_O11i659CF0 &) {}
void EI_O11i659CF0::release(int) {}
void EI_O11i659CF0::AddReference(int) {}
void Cat_O11i659CF0::RemoveLightOfObject(ES_O11i659CF0, int) {}
void Cat_O11i659CF0::AttachLight(Col_O11i659CF0 *, ES_O11i659CF0, int) {}
Col_O11i659CF0::Col_O11i659CF0(unsigned char, unsigned char, unsigned char, Vec3_O11i659CF0, float, float, int) {}
void Col_O11i659CF0::SetFlickerRate(float) {}
void Col_O11i659CF0::SetFlickerDepth(float) {}
void Col_O11i659CF0::SetFlickerKind(int) {}
Vec3_O11i659CF0::Vec3_O11i659CF0(const Vec3_O11i659CF0 &) {}
Vec3_O11i659CF0::Vec3_O11i659CF0(const Vec3_O11i659CF0 *) {}
Big_O11i65EC00::Big_O11i65EC00(ES_O11i659CF0, EI_O11i659CF0) {}
char Obj6_O11i659CF0::Get_6159D0(int) { return 0; }
Misc_O11i659CF0::~Misc_O11i659CF0() {}
char *Misc_O11i659CF0::Get() { return 0; }
Sub_O11i659CF0::Sub_O11i659CF0(Obj_O11i659CF0 *, const char *, const char *, int, int, int) {}
float Obj_O11i659CF0::GetDistanceToPoint(Vec3_O11i659CF0) { return 0; }
void *__fastcall Npc_GetObject_4F1DE0_2(int) { return 0; }
void Act_O11i659CF0::Usecode_DamageLight() {}
int Av_O11i659CF0::Avatar_GetObject() { return 0; }
// ---- O11i 632270
extern "C" const char str_Open[] = "Open";
extern "C" const char str_Opens[] = "opensportcullis";
// ---- O11i 63B590
#include "usecode/Door.h"
Rec12_O11i63B590 *g_Recs_O11i63B590;
Tbl_O11i63B590 g_Tbl_O11i63B590[13];
P3_O11i63B590 Obj_O11i63B590::GetPosition() { static P3_O11i63B590 p; return p; }
Int_O11i63B590 *Obj_O11i63B590::GetAppearance() { return 0; }
float *Int_O11i63B590::GetScale() { return 0; }
P3_O11i63B590 *Node_O11i63B590::GetPosition(P3_O11i63B590 *) { return 0; }
P3_O11i63B590::P3_O11i63B590(const V3_O11i63B590 *) {}
V3_O11i63B590::V3_O11i63B590(int, int, int) {}
V3_O11i63B590 &V3_O11i63B590::operator=(const V3_O11i63B590 &) { return *this; }
V3_O11i63B590 V3_O11i63B590::Plus(V3_O11i63B590 &) { static V3_O11i63B590 p; return p; }
V3_O11i63B590 V3_O11i63B590::RotatedByZ(float) { static V3_O11i63B590 p; return p; }
V3_O11i63B590 V3_O11i63B590::Times(float) { static V3_O11i63B590 p; return p; }
void V3_O11i63B590::Vector3(const P3_O11i63B590 &) {}
void V3_O11i63B590::nz() {}
float V3_O11i63B590::Dot(const V3_O11i63B590 &) { return 0; }
void Slot_O11i63B590::Release(int) {}
int *Slot_O11i63B590::acquire(int) { return 0; }
void Slot_O11i63B590::AddReference(int) {}
void Slot_O11i63B590::AssertValid() {}
Node_O11i63B590 *Iter_O11i63B590::FirstOfTypeNear(const P3_O11i63B590 &, int, int, int) { return 0; }
Node_O11i63B590 *Iter_O11i63B590::NextOfTypeNear() { return 0; }
float __stdcall Door_GetClosedAngle(Slot_O11i63B590) { return 0; }
void V3_632270::Add(struct V3_632270 const *) {}
void V3_632270::Vector3(struct P3s_632270 const &) {}
struct P3s_632270 * Obj_632270::GetPosition(void *) { return 0; }
void V3_632270::RotatedBy(struct V3_632270 *, struct Quat_632270 *) {}
struct Quat_632270 * Obj_632270::GetRotation(void *) { return 0; }
void V3_632270::Scale(float) {}
V3_632270::V3_632270(int, int, int) {}
// linkfix: unresolved, placeholder
struct V3_632270 & V3_632270::operator=(struct V3_632270 const &) { return *this; }
