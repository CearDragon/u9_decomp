#include "physics/Triangle_5630B0.h"
// ---- 56CB10
V3_56CB10::V3_56CB10(const V3_56CB10 &) {}
V3_56CB10 V3_56CB10::operator-(const V3_56CB10 &) { return *this; }
float V3_56CB10::Dot(const V3_56CB10 &) { return 0; }
void Actor_56CB10::AddTouch(unsigned, unsigned, unsigned) {}
int Ob_56CB10::IsSolidItem() { return 0; }
void Xf_56CB10::TransformPointTo(V3_56CB10 *, V3_56CB10 *) {}
int __fastcall Triangle_Intersects(int, int, int, int, int) { return 0; }
int Rec_56CB10::TestFaceAgainstShape(Body_56CB10 *, int) { return 0; }
int Rec_56CB10::TestFaceAgainstMesh(Body_56CB10 *, int) { return 0; }
Rec12_56CB10 *g_Recs_56CB10; int g_wth_56CB10, g_cnt_56CB10, g_cnt2_56CB10;
#include "world/Space_53D740.h"
// ---- 53D740
V3_O21b::V3_O21b(float, float, float) {}
V3_O21b::V3_O21b(const V3_O21b &) {}
V3_O21b &V3_O21b::operator=(const V3_O21b &) { return *this; }
V3_O21b V3_O21b::operator+(const V3_O21b &) const { return *this; }
V3_O21b V3_O21b::operator-(const V3_O21b &) const { return *this; }
V3_O21b V3_O21b::operator*(float) const { return *this; }
V3_O21b &V3_O21b::operator-=(const V3_O21b &) { return *this; }
void V3_O21b::Normalize() {}
float V3_O21b::Dot(const V3_O21b &) const { return 0; }
float V3_O21b::GetLength() const { return 0; }
float Plane_O21b::dist(const V3_O21b &) { return 0; }
char *Res_O21b::Load() { return 0; }
void Mtx_O21b::TransformPointTo(const V3_O21b &, V3_O21b *) {}
bool List_O21b::Reset() { return 0; }
Thing_O21b *List_O21b::GetCurrent() { return 0; }
Thing_O21b *List_O21b::Next() { return 0; }
V3_O21b &Act_O21b::GetWorldCenter() { return *(V3_O21b *)this; }
V3_O21b Body_O21b::GetPosition() { return *(V3_O21b *)this; }
int Item_O21b::GetProperty(int) { return 0; }
void Item_O21b::SetProperty(int, int) {}
Own_O21b *Reg_O21b::FindSlot(Item_O21b *) { return 0; }
void __fastcall MessageGump_Show_41F450_5(const char *) {}
Rec16_O21b *g_Recs16_O21b; Reg_O21b *g_Reg_O21b;
char g_msg_O21b[56], g_fmt8_O21b[52], g_fmt9_O21b[52];
