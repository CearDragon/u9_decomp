#include "light/Weather_5BC6F0.h"
Rec12_5BC6F0 *g_Recs_5BC6F0;
Snd_5BC6F0 *g_Snd_5BC6F0;
Cat_5BC6F0 g_cat_5BC6F0;
Pr_5BC6F0 *g_pr_5BC6F0;
Pos_5BC6F0 *Obj_5BC6F0::GetPosition(Pos_5BC6F0 *p) { return p; }
Mgr_5BC6F0 *g_Mgr_5BC6F0;
Mgr2_5BC6F0 *g_Mgr2_5BC6F0;
NpcRec_5BC6F0 *Mgr_5BC6F0::Avatar_GetObject() { return 0; }
NpcInner_5BC6F0 *NpcRec_5BC6F0::getb() { return 0; }
Vec3_5BC6F0 *NpcInner_5BC6F0::GetPosition() { return 0; }
Vec3_5BC6F0 Vec3_5BC6F0::operator-(const Vec3_5BC6F0 &o) { return o; }
Vec3_5BC6F0 *Vec3_5BC6F0::Plus(Vec3_5BC6F0 *o, Vec3_5BC6F0 &) { return o; }
Vec3_5BC6F0 *Vec3_5BC6F0::Times(Vec3_5BC6F0 *o, float) { return o; }
Vec3_5BC6F0::Vec3_5BC6F0(const Vec3_5BC6F0 &o) { x = o.x; y = o.y; z = o.z; }
Vec3_5BC6F0::Vec3_5BC6F0(float a, float b, float c) { x = a; y = b; z = c; }
Col_5BC6F0::Col_5BC6F0(unsigned char, unsigned char, unsigned char, Vec3_5BC6F0, float, float, int) {}
void Slot_5BC6F0::AddReference(int) {}
void Slot_5BC6F0::Release(int) {}
int Slot_5BC6F0::getprop(int) { return 0; }
float Dv_5BC6F0::GetLengthSquared() { return 0; }
void Dv_5BC6F0::AssignFromPoint(struct Pos_5BC6F0 const &) {}
void Slot_5BC6F0::AssertValid() {}
int Snd_5BC6F0::f240(int) { return 0; }
int MSub_5BC6F0::FindSpace(struct Vec3_5BC6F0 *) { return 0; }
void Vec3_5BC6F0::Assign(struct Vec3_5BC6F0 const *) {}
float Vec3_5BC6F0::Dot(struct Vec3_5BC6F0 const &) { return 0; }
float Vec3_5BC6F0::GetLength() { return 0; }
void Cat_5BC6F0::MarkAllDirty(int, int) {}
void Cat_5BC6F0::AddLight(struct Col_5BC6F0 *, int) {}
void Vec3_5BC6F0::m38a0(struct Vec3_5BC6F0 const &) {}
// linkfix: unresolved, placeholder
int __fastcall Effect_SpawnPointToPoint(int,int,struct Vec3_5BC6F0,struct Vec3_5BC6F0,float,float,float,float,float,float,float,float,float,float,float,float) { return *(int *)0; }
