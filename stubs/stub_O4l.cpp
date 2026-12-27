/* O4l stubs: scratch/656850.cpp needs none, the rest is for scratch/6569B0.cpp */
#include "magic/FireMissleProcess_6569B0.h"
Rec12_FMP *g_Recs_FMP;
extern "C" const char str_FMP_c[20] = "";
extern "C" const char str_FMP_d[16] = "Spell Pitch 1";
extern "C" const char str_FMP_e[16] = "Missile Sounds";
extern "C" const char str_FMP_f[12] = "Reserved 1";
extern "C" const char str_FMP_g[16] = "Missile Sounds";
extern "C" const char str_FMP_h[12] = "Reserved 0";
extern "C" const char str_FMP_i[16] = "Missile Sounds";
extern "C" const char str_FMP_j[12] = "Reserved 0";
extern "C" const char str_FMP_k[12] = "Missile1";
extern "C" const char str_FMP_l[12] = "Missile2";
P3_FMP::P3_FMP(const V3_FMP &) {}
P3_FMP *P3_FMP::SetFromFloats(const V3_FMP *) { return this; }
V3_FMP::V3_FMP(const V3_FMP &) {}
V3_FMP::V3_FMP(const P3_FMP &) {}
V3_FMP::V3_FMP(float, float, float) {}
V3_FMP::V3_FMP(int, int, int) {}
V3_FMP &V3_FMP::operator=(const V3_FMP &) { return *this; }
Mtx_FMP::Mtx_FMP() {}
void Mtx_FMP::TransformPointTo(const V3_FMP *, V3_FMP *) {}
Q_FMP::Q_FMP() {}
Q_FMP::Q_FMP(int, float) {}
void Q_FMP::MultiplyBy(const Q_FMP &) {}
void Q_FMP::ToMatrixTransposed_Copy2(Mtx_FMP *) {}
float Q_FMP::GetYaw() { return 0.0f; }
V3_FMP L1_FMP::GetCornerPosition() { return V3_FMP(); }
void In_FMP::UpdatePose(int, int) {}
P3_FMP Obj_FMP::GetPosition() { return P3_FMP(); }
Q_FMP Obj_FMP::GetRotation() { return Q_FMP(); }
In_FMP *Obj_FMP::GetAppearance() { return 0; }
void Obj_FMP::SetLinkNumber(unsigned short) {}
void Obj_FMP::Play(const char *, const char *, int) {}
void Obj_FMP::StopSound() {}
Obj_FMP *Av2_FMP::Avatar_GetObject() { return 0; }
void Proc_FMP::SetName(const char *) {}
ExplosionProcess::ExplosionProcess(Obj_FMP *) {}
Obj_FMP *ElemSlot::get() { return 0; }
Obj_FMP *__fastcall FireMissile_FindTarget(Obj_FMP *, int, int) { return 0; }
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43(int) { return 0; }
void __fastcall Damage_Area(int, V3_FMP, int, int, ElemSlot, int, int) {}
void __fastcall MarkerPolygon_FindFirstInObject(L1_FMP *, Obj_FMP *, int, int) {}
void __fastcall Object_DeleteFromMap(Obj_FMP *, int) {}
Q_FMP __fastcall Quat_FromDirection(const V3_FMP &) { return Q_FMP(); }
ElemSlot __fastcall FireMissile_CreateMissile(unsigned short, const P3_FMP &, const Q_FMP &, const P3_FMP &, int, int) { return ElemSlot(); }
ElemSlot __fastcall Object_CreateByType(unsigned short, const P3_FMP &, const Q_FMP &, int) { return ElemSlot(); }
Proc_FMP *__fastcall ItemMover_StartMove(ElemSlot, const P3_FMP &, int, float) { return 0; }
