#include "ai/AI_Spider_4A6790.h"
Vec3_4A6790::Vec3_4A6790(const Vec3_4A6790 &o) { x = o.x; y = o.y; z = o.z; }
Vec3_4A6790 &Vec3_4A6790::operator=(const Vec3_4A6790 &o) { x = o.x; y = o.y; z = o.z; return *this; }
Vec3_4A6790 Vec3_4A6790::operator-(const Vec3_4A6790 &o) { Vec3_4A6790 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
Vec3_4A6790 Vec3_4A6790::Plus(const Vec3_4A6790 &o) { Vec3_4A6790 r; r.x = x + o.x; r.y = y + o.y; r.z = z + o.z; return r; }
Vec3_4A6790 Vec3_4A6790::Times(float f) { Vec3_4A6790 r; r.x = x * f; r.y = y * f; r.z = z * f; return r; }
struct Sub_4A6790 { Sub_4A6790(); ~Sub_4A6790(); char _[0x20]; };
Sub_4A6790::Sub_4A6790() {}
Sub_4A6790::~Sub_4A6790() {}
NpcMgr_4A6790 *g_Npc;
Rec12_4A6790 *g_Recs;
EvGlob_4A6790 *g_Ev850228;
StreamSaver_4A6790 *g_saver;
Vec3_4A6790 Obj_C43_4A6790::GetPosition() { return Vec3_4A6790(); }
Obj_C43_4A6790 *Ev0c_4A6790::Find() { return 0; }
float g_half_4A6790 = 0.5f;
float Vec3_4A6790::Dot(struct Vec3_4A6790 const &) { return 0; }
int * ElemSlot_4A6790::acquire(int) { return 0; }
void ElemSlot_4A6790::Release(int) {}
void NpcMgr_4A6790::NaturalAttackHit(void *, int) {}
void AIBase_4A7820::PlaySound_43FD30_2(int) {}
void AIBase_4A7820::StartAttack_43DC80() {}
void Vec3_4A6790::Add(struct Vec3_4A6790 const &) {}
void Vec3_4A6790::Scale(float) {}
void Hmtx_4A6790::Rotate(int, float) {}
void Hmtx_4A6790::SetIdentity() {}
Hmtx_4A6790::Hmtx_4A6790() {}
int AIBase_4A7820::Save_43C440(int) { return 0; }
void StreamSaver_4A6790::Write(void *, int, int, int) {}
void Vec3_4A6790::nz() {}
float Vec3_4A6790::GetLength() { return 0; }
void Vec3_4A6790::AssignFromPoint(struct Vec3_4A6790 const &) {}
void ElemSlot_4A6790::AssertValid() {}
// linkfix: unresolved, placeholder
void __fastcall Pathfinder_MoveNpcTo(int,int,struct Vec3_4A6790,int) {}
Vec3_4A6790::Vec3_4A6790(float,float,float) {}
int __fastcall Random_Range_4A6790(int,int) { return *(int *)0; }
