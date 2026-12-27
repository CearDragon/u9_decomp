extern "C" const char str_AutomaticDoorTimer_63CC10[] = "AutomaticDoorTimer";
#include "usecode/AutomaticDoorTimer_63B590.h"
Base_63D000::Base_63D000(int *) {}
Base_63D000::~Base_63D000() {}
C_63D000::~C_63D000() {}
void Base_63D000::vf004() {}
int Base_63D000::vf008(int *) { return 0; }
int Base_63D000::vf00C(int *) { return 0; }
void Base_63D000::vf010() {}
void Base_63D000::vf014() {}
int Base_63D000::vf018() { return 0; }
int Base_63D000::vf01C() { return 0; }
int Base_63D000::vf020() { return 0; }
void Base_63D000::vf024() {}
int Base_63D000::vf028() { return 0; }
void Base_63D000::vf02C() {}
int Base_63D000::vf030() { return 0; }
int Base_63D000::vf034() { return 0; }
int Base_63D000::vf038() { return 0; }
int Base_63D000::vf03C() { return 0; }
int Base_63D000::vf040() { return 0; }
int Base_63D000::vf044() { return 0; }
int Base_63D000::vf048() { return 0; }
int Base_63D000::vf04C() { return 0; }
int Base_63D000::vf050() { return 0; }
void Base_63D000::Init() {}
void C_63D000::vf004() {}
void C_63D000::Init() {}
Rec12_63B590 *g_Recs_63B590;
Mgr_63B590 *g_Mgr_63B590;
unsigned g_tick_63B590;
Rec16_63B590 *g_Recs16_63B590;
Slot_63B590 __fastcall Door_FindPartner(Slot_63B590 s) { return s; }
void Slot_63B590::Release(int) {}
int *Slot_63B590::acquire(int) { return 0; }
void Slot_63B590::AddReference(int) {}
void Slot_63B590::AssertValid() {}
P3_63B590 Obj_63B590::GetPosition() { P3_63B590 p; return p; }
Int_63B590 *Obj_63B590::GetAppearance() { return 0; }
float *Int_63B590::GetScale() { return 0; }
V3_63B590::V3_63B590(int, int, int) {}
void V3_63B590::set(const P3_63B590 &) {}
void V3_63B590::AssignFromPoint(const P3_63B590 &) {}
V3_63B590 &V3_63B590::operator=(const V3_63B590 &) { return *this; }
void V3_63B590::nz() {}
float V3_63B590::dot(const V3_63B590 &) { return 0; }
float V3_63B590::GetLength() { return 0; }
V3_63B590 V3_63B590::rot(float) { V3_63B590 v; return v; }
V3_63B590 V3_63B590::scale(float) { V3_63B590 v; return v; }
V3_63B590 V3_63B590::add(V3_63B590 &) { V3_63B590 v; return v; }
V3_63B590 V3_63B590::sub(V3_63B590 &) { V3_63B590 v; return v; }
P3_63B590::P3_63B590(const V3_63B590 *) {}
P3_63B590 &P3_63B590::operator=(const V3_63B590 *) { return *this; }
Obj_63B590 *Mgr_63B590::Avatar_GetObject() { return 0; }
void Rec16_63B590::Usecode_SendEvent(int, Obj_63B590 *, int, int, int) {}
float __stdcall Door_GetWidth(Slot_63B590) { return 0; }
float __stdcall Door_GetClosedAngle(Slot_63B590) { return 0; }
Node_63B590 *Iter_63B590::FirstOfTypeNear(const P3_63B590 &, int, unsigned short, int) { return 0; }
Node_63B590 *Iter_63B590::NextOfTypeNear() { return 0; }
P3_63B590 *Node_63B590::GetPosition(P3_63B590 *) { return 0; }
void Proc_63CC10::SetName(char const *) {}
