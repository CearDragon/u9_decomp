// local types of 448880, 448E50
#pragma once
struct P3_445 { int x, y; short z; P3_445(const Vec3_4475A0 &); };
struct Rot_445 { int w[4]; Rot_445(); };
ElemSlot_4475A0 __fastcall Object_CreateByType_437330(int, P3_445 *, Rot_445 *, int);
void __fastcall Effect_SpawnOnObject_60C300(int, int, ElemSlot_4475A0, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
static inline void asg_445(ElemSlot_4475A0 &a, const ElemSlot_4475A0 &o) { a.Release(a.v); a.v = o.v; a.AddReference(a.v); }
