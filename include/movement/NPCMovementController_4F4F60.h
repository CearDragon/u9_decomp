#pragma once
#include "movement/NPCMovementController_4A4280.h"
// 4F4F60 / 4F5180 (vf148 / vf14C): the NPC takes a drawn item (0x227 / 0x222) and steps to it
struct P3_4F4F60 { int x, y; short z, w; };
struct V3_4F4F60 {
    float x, y, z;
    V3_4F4F60() {}
    V3_4F4F60(float, float, float);                                          // 5B35B0
    V3_4F4F60(const V3_4F4F60 &);                                            // 5B3560
    V3_4F4F60 operator*(float) const;                                        // 5B3900
    V3_4F4F60 &operator+=(const V3_4F4F60 &);                                // 5B38A0
};
struct Q_4F4F60 { float w, x, y, z; float GetYaw() const; };                    // 500800
struct Mat_4F4F60 { union { float m[12]; }; Mat_4F4F60(); void ident(); void Rotate(int, float); };   // 4E1D50 4E1D80 4E20B0
struct Bone_4F4F60 { void UpdatePose(int, int); const V3_4F4F60 &GetScale(); };
struct Obj_4F4F60 {
    char _0[0x14]; unsigned char b14;
    P3_4F4F60 GetPosition();                                                         // 4BE730
    void AddFlags(int);
    Bone_4F4F60 *GetAppearance();
    Q_4F4F60 GetRotation();                                                          // 4BECE0
};
struct Node_4F4F60 { int a[4]; Node_4F4F60(); Node_4F4F60(const Node_4F4F60 &); Q_4F4F60 GetRotation(); V3_4F4F60 GetCornerPosition(); };
Obj_4F4F60 *__fastcall Object_FindNearestOfType_40F930(int, int, P3_4F4F60, int, int, int, int);
Node_4F4F60 __fastcall MarkerPolygon_FindFirstInObject_4AEBD0(Obj_4F4F60 *, int, int);
float __stdcall Angle_Normalize_4B3AC0_7(float);
struct Vf_4F4F60 { 
#define V_(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); virtual void n##5(); virtual void n##6(); virtual void n##7();
    V_(a) V_(b) V_(c) V_(d) V_(e) V_(f) V_(g) virtual void h0(); virtual void step(const V3_4F4F60 &, float, int, int);
#undef V_
};
struct Sub_4F5180 { char _0[0xdc]; float fdc; V3_4F4F60 *GetWorldCenter(); };
struct Drag_4F5180 { char _0[0x50]; Sub_4F5180 *m50; void ExpandBounds(V3_4F4F60 *, float); };
