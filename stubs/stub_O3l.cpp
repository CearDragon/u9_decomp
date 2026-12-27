#include "world/Trigger_54F850_2.h"
Q_54F850::Q_54F850() {}
Q_54F850::Q_54F850(const Ax_54F850 *, float) {}
void Q_54F850::SetAxisAngle_Copy2(const Ax_54F850 *, float) {}
V3_54F850 &V3_54F850::operator=(const V3_54F850 &) { return *this; }
Q_54F850 __fastcall Quaternion_Multiply(const Q_54F850 &a, const Q_54F850 &) { return a; }
Q_54F850 Obj_54F850::GetRotation() { return *(Q_54F850 *)this; }
P3_54F850 Obj_54F850::GetPosition() { return *(P3_54F850 *)this; }
int Obj_54F850::CanBePlacedAt(P3_54F850 *, Q_54F850 *) { return 0; }
void Map_54F850::UnlinkObject(Obj_54F850 *) {}
Av_54F850 *g_Av_54F850;
Trig_54F850 *g_trig_54F850;
extern const Ax_54F850 g_axA_54F850 = { 0 };
extern const Ax_54F850 g_axB_54F850 = { 0 };
extern const Ax_54F850 g_axC_54F850 = { 0 };
