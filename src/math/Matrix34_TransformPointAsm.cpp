// asm-functions: 004E1FD0
#define S_MAT
#include "io/CachePool.h"
// 4E1FD0 Matrix34::TransformPointAsm: Transforms a point; the same in hand-written assembly.
void Mat_4E1EC0::xform2(const Vec3_4E1EC0 *v, Vec3_4E1EC0 *o) {
    __asm {
        mov ebx, this
        mov ecx, v
        fld dword ptr [ebx+4]
        fmul dword ptr [ecx+4]
        fld dword ptr [ebx+8]
        fmul dword ptr [ecx+8]
        fld dword ptr [ebx]
        fmul dword ptr [ecx]
        faddp st(1),st
        faddp st(1),st
        fadd dword ptr [ebx+0xc]
        mov edx, o
        fstp dword ptr [edx]
        fld dword ptr [ebx+0x14]
        fmul dword ptr [ecx+4]
        fld dword ptr [ebx+0x18]
        fmul dword ptr [ecx+8]
        fld dword ptr [ebx+0x10]
        fmul dword ptr [ecx]
        faddp st(1),st
        faddp st(1),st
        fadd dword ptr [ebx+0x1c]
        fstp dword ptr [edx+4]
        fld dword ptr [ebx+0x24]
        fmul dword ptr [ecx+4]
        fld dword ptr [ebx+0x28]
        fmul dword ptr [ecx+8]
        fld dword ptr [ebx+0x20]
        fmul dword ptr [ecx]
        faddp st(1),st
        faddp st(1),st
        fadd dword ptr [ebx+0x2c]
        fstp dword ptr [edx+8]
    }
}
