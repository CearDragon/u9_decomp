#pragma once
struct V3_O12c1D00 { float x, y, z; V3_O12c1D00() {} V3_O12c1D00(const V3_O12c1D00 &); V3_O12c1D00 &operator=(const V3_O12c1D00 &); V3_O12c1D00 operator-() const; };
struct Quat_O12c1D00 {
    float w; V3_O12c1D00 v;
    Quat_O12c1D00(const V3_O12c1D00 &axis, float angle);
};
Quat_O12c1D00 __fastcall Quaternion_Multiply(const Quat_O12c1D00 &, const Quat_O12c1D00 &);
extern V3_O12c1D00 g_axisZ_O12c1D00;     // 0x131F6D8
extern V3_O12c1D00 g_axisX_O12c1D00;     // 0x131F6E8
Quat_O12c1D00 __fastcall Quat_FromDirection(const V3_O12c1D00 &d);
extern "C" double __cdecl atan2(double, double);
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(atan2, sqrt)
