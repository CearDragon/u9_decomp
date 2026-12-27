// asm-functions: 005E57D0
#include "render/Sprite.h"
// 005E57D0: is point p on an opaque pixel of the frame drawn at `at`? (hand-written assembly in the original)
// 5E57D0 Sprite::HitTest: Returns 1 if a point lies on a drawn pixel of a run-length coded sprite.
int Frame_5E57D0::HitTest(Pt_5E57D0 at, Pt_5E57D0 p) {
    Frame_5E57D0 *me = this;
    int w, x, y, fl, r;
    __asm {
        pushf
        lea esi, p
        lea edi, at
        mov eax, [esi]
        sub eax, [edi]
        mov [esi], eax
        mov eax, [esi+4]
        sub eax, [edi+4]
        mov [esi+4], eax
        mov esi, me
        mov eax, [esi]
        mov fl, eax
        mov eax, [esi+10h]
        add eax, p.y
        jl miss
        cmp eax, [esi+8]
        jge miss
        mov y, eax
        mov eax, [esi+0Ch]
        add eax, p.x
        jl miss
        cmp eax, [esi+4]
        jge miss
        mov x, eax
        mov eax, [esi+4]
        mov w, eax
        mov ebx, y
        shl ebx, 2
        add ebx, 14h
        add ebx, esi
        mov esi, [ebx]
        add esi, ebx
        xor ecx, ecx
    next:
        xor eax, eax
        lodsb
        add ecx, eax
        cmp ecx, x
        jg miss
        cmp ecx, w
        jge miss
        lodsb
        mov ebx, eax
        test fl, 1
        je plain
        shr ebx, 1
        jnc plain
        mov edx, 1
        jmp skip
    plain:
        mov edx, ebx
    skip:
        add ecx, ebx
        cmp ecx, x
        jg found
        add esi, edx
        jmp next
    miss:
        mov r, 0
        jmp done
    found:
        mov r, 1
    done:
        popf
    }
    return r;
}
