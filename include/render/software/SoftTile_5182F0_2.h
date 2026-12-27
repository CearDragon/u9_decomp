// asm-functions: 0051B1E0
#pragma once
/* back-buffer blocks (g_9932a0, 16 or 32 bits per index) -> 8-bit screen */
extern unsigned short g_83ddb8[0x4000];
inline void BlitBuf16_5182F0(void *p, int x, int y, int w, int h)
{
    __asm {
        push esi
        push edi
        mov esi, p
        mov edi, g_ad0f58
        add edi, g_ad0f44
        mov eax, y
        mul g_993288
        add edi, eax
        mov eax, x
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 1
        mov edx, g_993288
        sub edx, eax
    row:
        mov bh, byte ptr w
    pixel:
        mov ax, [esi]
        and eax, 3fffh
        mov al, byte ptr g_83ddb8[eax]
        mov [edi], al
        inc edi
        add esi, 2
        dec bh
        jne pixel
        add esi, ecx
        add edi, edx
        dec bl
        jne row
        pop edi
        pop esi
    }
}
inline void BlitBuf32_5182F0(void *p, int x, int y, int w, int h)
{
    __asm {
        push esi
        push edi
        mov esi, p
        mov edi, g_ad0f58
        add edi, g_ad0f44
        mov eax, y
        mul g_993288
        add edi, eax
        mov eax, x
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 2
        mov edx, g_993288
        sub edx, eax
    row:
        mov bh, byte ptr w
    pixel:
        mov eax, [esi]
        and eax, 3fffh
        mov al, byte ptr g_83ddb8[eax]
        mov [edi], al
        inc edi
        add esi, 4
        dec bh
        jne pixel
        add esi, ecx
        add edi, edx
        dec bl
        jne row
        pop edi
        pop esi
    }
}
