/* O6i stubs */
#include "movement/NewPathfinder_501B10_2.h"
Av_NPF *g_Av_NPF;
V3_NPF Own_NPF::GetPosition() { return V3_NPF(); }
P3i_NPF EntP_NPF::GetPosition() { P3i_NPF p; p.x = 0; return p; }
V3_NPF::V3_NPF(const V3_NPF &) {}
V3_NPF::V3_NPF(const P3i_NPF &) {}
V3_NPF::V3_NPF(float, float, float) {}
V3_NPF::V3_NPF(int, int, int) {}
V3_NPF &V3_NPF::operator=(const V3_NPF &) { return *this; }
V3_NPF V3_NPF::operator+(const V3_NPF &) const { return *this; }
V3_NPF V3_NPF::operator-(const V3_NPF &) const { return *this; }
V3_NPF V3_NPF::cross(const V3_NPF &) const { return *this; }
float V3_NPF::Dot(const V3_NPF &) const { return 0; }
float V3_NPF::len2d() const { return 0; }
#include "movement/NewPathfinder_501B10_3.h"
void V3_NPF::Normalize() {}
void V3_NPF::Scale(float) {}
int V3_NPF::EqualsRounded(const V3_NPF &) const { return 0; }
V3_NPF Own6_NPF::GetPosition() { return V3_NPF(); }
P3i_NPF Ent6_NPF::GetPosition() { P3i_NPF p; p.x = 0; return p; }
Obj6_NPF *Ent6_NPF::GetActorControl() { return 0; }
Own6_NPF *Hold_NPF::GetOrCreateBody(int) { return 0; }
Hold_NPF *Reg6_NPF::FindSlot(Ent6_NPF *) { return 0; }
Rec6_NPF *__fastcall GetNpcRecord_4BF6A0(Ent6_NPF *) { return 0; }
Kind_NPF *Kinds_NPF::GetAI(int) { return 0; }
float __fastcall Npc_GetYaw_4B3BD0_2(int) { return 0; }
Grid_NPF::Grid_NPF(V3_NPF, V3_NPF, Own6_NPF *, float, Sub6_NPF *) {}
EntTbl6_NPF *g_EntTbl6;
Reg6_NPF *g_Reg6;
Kinds_NPF *g_Kinds_NPF;
Rec13C_NPF *g_Npc6;
int g_Tbl6_NPF[8];
char g_NpfBuf[16];
char g_NpfFmt[20];
void Phys_NPF::SetCylinderPosition(const V3_NPF &) {}
const V3_NPF &Phys_NPF::GetCylinderPosition() { return *(V3_NPF *)this; }
const V3_NPF &Phys_NPF::GetPosition() { return *(V3_NPF *)this; }
void Own6_NPF::UpdateFromModel() {}
float Own6_NPF::FindGround(float *, V3_NPF *, int) { return 0; }
void Ent6_NPF::SetDebugTint() {}
void Ent6_NPF::ResetTint() {}
void Grid_NPF::TraceBack(Cell_NPF *) {}
int Grid_NPF::Search(int) { return 0; }
int Grid_NPF::GetNextWaypoint(V3_NPF *) { return 0; }
