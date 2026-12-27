/* 0x5DDDC0: rand()%n. Hand-written __asm in the original (xor edx,edx; test ecx,ecx; div cx). */
unsigned __stdcall Random_Next();
static __inline unsigned mod16_N1h(unsigned n) {
    unsigned r;
    __asm {
        call Random_Next
        and eax, 0ffffh
        mov ecx, n
        xor edx, edx
        test ecx, ecx
        je done
        div cx
    done:
        mov r, edx
    }
    return r;
}
// 5DDDC0 Random_Below: Returns a fast random number from 0 to n-1.
unsigned __fastcall Random_Below(unsigned n) {
    return mod16_N1h(n);
}
