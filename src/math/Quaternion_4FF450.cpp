#include "math/Quaternion_4FF450.h"
// ---- 501270
// 501270 Quaternion::Add: Adds another quaternion.
void Quat_4FF5A0::Add(const Quat_4FF5A0 &o) { w += o.w; v.Add(o.v); }

// ---- 4FF690
extern "C" double sin(double); extern "C" double cos(double); extern "C" double sqrt(double);
#pragma intrinsic(sin, cos, sqrt)
static const double kHalf = 0.5;
inline void Quat_4FF5A0::Normalize() {
    float n = w * w + v.Dot(v);
    n = 1.0f / (float)sqrt(n);
    w = w * n;
    v.Scale(n);
}
static inline void mk(Quat_4FF5A0 *q, const V3_4FF5A0 &ax, float ang) {
    double h = ang * 0.5; double s = sin(h);
    q->w = (float)cos(h); q->v.x = ax.x * s; q->v.y = ax.y * s; q->v.z = ax.z * s; q->Normalize();
}
// 4FF690 Quaternion::SetAxisLetterAngle: Sets the rotation around the axis named by a letter (x, y, z) by an angle.
Quat_4FF5A0 *Quat_4FF5A0::SetAxisLetterAngle(int k, float ang) {
    switch (k) {
    case 'X': case 'x': mk(this, V3_4FF5A0(1.0f, 0.0f, 0.0f), ang); return this;
    case 'Y': case 'y': mk(this, V3_4FF5A0(0.0f, 1.0f, 0.0f), ang); return this;
    case 'Z': case 'z': mk(this, V3_4FF5A0(0.0f, 0.0f, 1.0f), ang); return this;
    }
    return this;
}

// ---- 4FF5A0
struct QI_4FF5A0 {
    float w;
    V3_4FF5A0 v;
    QI_4FF5A0() { w = 1.0f; v.Set(0, 0, 0); }
};
QI_4FF5A0 g_QuatIdent_4FF5A0;

// ---- 4FF5E0
// 4FF5E0 Quaternion::Quaternion: Constructor from the scalar and the vector part.
Quat_4FF5A0::Quat_4FF5A0(float a, const V3_4FF5A0 &b) { w = a; v = b; }

// ---- 4FFFC0
Quat_4FF5A0 &Quat_4FF5A0::operator=(const Quat_4FF5A0 &o) { w = o.w; v = o.v; return *this; }

// ---- 500160
// 500160 Quaternion::Set: Sets the scalar and the vector part.
void Quat_4FF5A0::Set(float a, const V3_4FF5A0 &b) { w = a; v = b; }

// ---- 5006B0
// 5006B0 Quaternion::Conjugate: Reverses the rotation in place.
void Quat_4FF5A0::Conjugate() { v.x = -v.x; v.y = -v.y; v.z = -v.z; }

// ---- 5006D0
// 5006D0 Quaternion::GetConjugate: Returns the reversed rotation.
Quat_4FF5A0 Quat_4FF5A0::conj() { Quat_4FF5A0 t = *this; t.v.x = -t.v.x; t.v.y = -t.v.y; t.v.z = -t.v.z; return t; }

// ---- 500730
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
// 500730 Quaternion::GetLength: Returns the length of the four numbers.
float Quat_4FF5A0::GetLength() { return (float)sqrt(w * w + v.x * v.x + v.y * v.y + v.z * v.z); }

// ---- 500780
extern "C" double sin(double); extern "C" double cos(double);
#pragma intrinsic(sin, cos)

// 500780 Quaternion::SetYaw: Sets a turn around the vertical axis.
void Quat_4FF5A0::SetYaw(float a) { float h = a * 0.5f; v.y = 0; v.x = 0; w = (float)cos(h); v.z = (float)sin(h); }

// ---- 500820
extern "C" double f713dc0_4FF450(double);
int __fastcall Angle_WrapDegrees(int);
// 500820 Quaternion::GetEulerDegrees: Gives the three angles in degrees.
void Quat_4FF5A0::GetEulerDegrees(int *a, int *b, int *c) {
    float y, x, z;
    GetEuler(&x, &y, &z);
    z *= 57.2957764f; y *= 57.2957764f; x *= 57.2957764f;
    z -= (-0.5f); z = (float)f713dc0_4FF450(z);
    y -= (-0.5f); y = (float)f713dc0_4FF450(y);
    x -= (-0.5f); x = (float)f713dc0_4FF450(x);
    *c = Angle_WrapDegrees((int)z); *b = Angle_WrapDegrees((int)y); *a = Angle_WrapDegrees((int)x);
}

#include "math/Quaternion_4FF450_2.h"
// ---- 4FF450
#pragma intrinsic(strcpy)
// 4FF450 Options::ReadAll: Reads every option from the file; a missing one is written back with its default value.
void __fastcall ReadAll(const char *ini) {
    CfgItem_4FF450 **pp = &g_CfgTab_4FF450[0].it;
    do {
        char *sec = (char *)pp - 0x40;
        strcpy((*pp)->sec, sec);
        strcpy((*pp)->key, sec + 0x20);
        CfgItem_4FF450 *it = *pp;
        if (it->type == 1) {
            int save = it->val;
            it->val = g_GetPrivateProfileIntA(sec, sec + 0x20, -1, ini);
            if ((*pp)->val == -1) {
                (*pp)->val = save;
                (*pp)->vf000();
            }
        }
        if ((*pp)->type == 2) {
            char buf[0x64];
            g_GetPrivateProfileStringA(sec, sec + 0x20, s_undef1_4FF450, buf, 0x64, ini);
            if (f711c10_4FF450(buf, s_undef2_4FF450) == 0) {
                if (!g_WritePrivateProfileStringA(sec, sec + 0x20, (char *)&(*pp)->val, ini))
                    g_GetLastError();
            } else
                strcpy((char *)&(*pp)->val, buf);
        }
        pp = (CfgItem_4FF450 **)((char *)pp + 0x48);
    } while (pp < (CfgItem_4FF450 **)g_CfgEnd_4FF450);
}

