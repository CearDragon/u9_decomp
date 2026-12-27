// asm-functions: 0051B940
#pragma once
/* 16x16 block blitters of the software rasterizer: palette index -> pixel */
extern unsigned g_1336440[256];       /* 16 x 16 block buffer */
extern unsigned short g_83ddb8[0x4000];     /* pixel table, also read as bytes */
inline void Blit8x2_5182F0(int x, int y, int w, int h)
{
    __asm {
        push esi
        push edi
        mov eax, y
        shl eax, 6
        add eax, offset g_1336440
        mov esi, eax
        mov eax, x
        lea esi, [esi + eax*4]
        mov edi, g_ad0f58
        add edi, g_ad0f44
        add edi, eax
        mov eax, y
        mul g_993288
        add edi, eax
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 2
        mov edx, g_993288
        add edx, edx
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
inline void Blit16x2_5182F0(int x, int y, int w, int h)
{
    __asm {
        push esi
        push edi
        mov eax, y
        shl eax, 6
        add eax, offset g_1336440
        mov esi, eax
        mov eax, x
        lea esi, [esi + eax*4]
        mov edi, g_ad0f58
        add edi, g_ad0f44
        add edi, eax
        add edi, eax
        mov eax, y
        mul g_993288
        add edi, eax
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 2
        mov edx, g_993288
        add edx, edx
        sub edx, eax
        sub edx, eax
    row:
        mov bh, byte ptr w
    pixel:
        mov eax, [esi]
        and eax, 3fffh
        mov ax, g_83ddb8[eax*2]
        mov [edi], ax
        add edi, 2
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
