#include "usecode/NewFloatingLanthorn.h"
NewFloatingLanthorn::~NewFloatingLanthorn() {}
char s_NFL1[] = "NewFloatingLanthorn";
char s_NFL2[] = "NewFloatingLanthorn";
M_NFL::M_NFL() {}
M_NFL::~M_NFL() {}
void Obj_NFL::AddFlags(int) {}
void Obj_NFL::MaskFlags(int) {}
unsigned short Obj_NFL::GetLinkNumber() { return 0; }
V3_NFL Obj_NFL::GetPosition() { V3_NFL v; v.x = v.y = v.z = 0; return v; }
void V3_NFL::AssignFromPoint(const V3_NFL &) {}
int M_NFL::Build(ElemSlot, int) { return 0; }
float g_NFL_m1;
extern unsigned g_tick;
void V3_NFL::set(const V3_NFL &) {}
void V3_NFL::set3(float, float, float) {}
V3_NFL V3_NFL::operator-(const V3_NFL &) { V3_NFL v; v.x = v.y = v.z = 0; return v; }
V3_NFL V3_NFL::add(const V3_NFL &) { V3_NFL v; v.x = v.y = v.z = 0; return v; }
void V3_NFL::subeq(const V3_NFL &) {}
float V3_NFL::len() { return 0; }
W_NFL::W_NFL(const V3_NFL &) {}
void P3_NFL::init(const float *) {}
X_NFL::X_NFL() {}
V3_NFL *Obj_NFL::GetRotation(V3_NFL *) { return 0; }
void M_NFL::GetPose(V3_NFL *, V3_NFL *) {}
int M_NFL::Advance(int) { return 0; }
void M_NFL::UndoAdvance() {}
int ElemSlot::MoveOrPushToRotated(P3_NFL *, V3_NFL *, float, int, int) { return 0; }
void ElemSlot::MoveOrPushTo(P3_NFL *, float, int) {}
void M_NFL::Save(int) {}
void M_NFL::Load(int) {}
