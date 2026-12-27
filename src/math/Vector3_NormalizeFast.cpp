#include "math/Vector3_5B3440.h"
inline float ais(float v) {
    float r;
    __asm {
        sub esp, 4
        fld g_749590
        mov eax, v
        mov edx, g_749588
        sar eax, 1
        fmul v
        sub edx, eax
        mov [esp], edx
        fmul dword ptr [esp]
        fmul dword ptr [esp]
        mov eax, edx
        fsubr g_74958c
        fmul dword ptr [esp]
        add esp, 4
        fstp r
    }
    return r;
}
inline float dot(const V3_5B3610 &p, const V3_5B3610 &q) { return p.x * q.x + p.y * q.y + p.z * q.z; }
// *this, *this
// 5B36A0 Vector3::NormalizeFast: Makes the length 1 with the approximate root of the matrix code.
void V3_5B3610::NormalizeFast() { float d = dot(*this, *this); if (d != 0.0f) { float k = ais(d); x = (float)((double)x * k); y *= k; z *= k; } }
