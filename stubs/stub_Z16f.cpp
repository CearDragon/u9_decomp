#include "movement/FloatingPlatformSupport.h"
int B_00754FF8::Save(int) { return 0; }
int B_00754FF8::Load(int) { return 0; }
#if U9_VER >= 118
void B_00754FF8::vf00C() {}
#endif
void B_00754FF8::vf010() {}
void B_00754FF8::vf014() {}
void B_00754FF8::vf018() {}
void B_00754FF8::Update() {}
void B_00754FF8::OnRiderAdded(ElemSlot, int) {}
void B_00754FF8::OnRiderRemoved(ElemSlot, int) {}
void B_00754FF8::vf028() {}
void B_00754FF8::vf02C() {}
int B_00754FF8::HandleMessage(int, int, int, int) { return 0; }
void B_00754FF8::UpdateRiderPosition(ElemSlot, int) {}
StreamSaver_00754FF8 *g_saver_00754FF8;
Rec12_00754FF8 *g_Recs;
float g_k9c_00754FF8, g_ka0_00754FF8;
float g_one_00754FF8;
unsigned g_tick_00754FF8;
void ElemSlot::MoveToRotated(P3_00754FF8 *, X_00754FF8 *, int) {}
Pi_00754FF8::Pi_00754FF8(const float *) {}
V3f_00754FF8::V3f_00754FF8(float, float, float) {}
V3f_00754FF8 &V3f_00754FF8::operator=(const V3f_00754FF8 &) { return *this; }
X_00754FF8::X_00754FF8() : v(0.0f, 0.0f, 0.0f) {}
void X_00754FF8::SetFromEuler(float, float, float) {}
X_00754FF8 __fastcall Quaternion_Multiply(const X_00754FF8 &, const X_00754FF8 &) { X_00754FF8 r; return r; }
struct XR_00754FF8 { float w; char v[12]; };
XR_00754FF8 *__fastcall f501470r_00754FF8(XR_00754FF8 *r, const X_00754FF8 &, const X_00754FF8 &) { return r; }
void P3_00754FF8::Set(int, int, int) {}
void StreamSaver_00754FF8::Write(void *, int, int, int) {}
void StreamSaver_00754FF8::Read(void *, int, int, int) {}
int L_00754FF8::CollectByLinkNear(void * *, int, struct P3_00754FF8 *, int, int) { return 0; }
struct P3_00754FF8 * C_4BEE30::GetPosition(struct P3_00754FF8 *) { return 0; }
