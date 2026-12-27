// Region_5AFE40 (N2g)
#pragma once
extern "C" double sqrt(double);
extern "C" double atan2(double, double);
#pragma intrinsic(sqrt, atan2)
struct V3_5B4340 { float x, y, z; };
float __fastcall GetTilt(V3_5B4340 *);
