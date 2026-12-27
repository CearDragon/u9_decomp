// asm-functions: 0051A110
#pragma once
/* Blocks of the software rasterizer's back buffer (16 or 32 bits per palette index) drawn to the screen (8 or 16 bits per pixel).
   Names: Full = 16 pixels wide, Part = w pixels wide; s16/s32 = source index size, d8/d16 = screen depth, x2 = every second line.
   Hand-written assembly in the original; generated from the disassembly by gen2.py.
   The last three (left column of the first half) hold their __asm directly: one level of inlining less. */
extern unsigned short g_83ddb8[0x4000];
extern unsigned g_1336440[256];
extern int g_133697c;
inline void Full_s16_d8_51A110(void *p, int y, int h)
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
        mov ecx, h
        mov edx, g_993288
        sub edx, 16
    L1:
        mov ch, 8
    L2:
        mov eax, [esi]
        add edi, 2
        mov ebx, eax
        shr eax, 16
        mov ah, byte ptr g_83ddb8[eax]
        and ebx, 03fffh
        add esi, 4
        mov al, byte ptr g_83ddb8[ebx]
        dec ch
        mov word ptr [edi - 2], ax
        jne L2
        add edi, edx
        dec cl
        jne L1
        pop edi
        pop esi
    }
}
inline void Full_s32_d8_51A110(void *p, int y, int h)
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
        mov ecx, h
        mov edx, g_993288
        sub edx, 16
    L1:
        mov ch, 8
    L2:
        mov eax, [esi]
        add edi, 2
        mov ebx, [esi + 4]
        and eax, 03fffh
        mov ah, byte ptr g_83ddb8[eax]
        and ebx, 03fffh
        add esi, 8
        mov al, byte ptr g_83ddb8[ebx]
        dec ch
        mov word ptr [edi - 2], ax
        jne L2
        add edi, edx
        dec cl
        jne L1
        pop edi
        pop esi
    }
}
inline void Full_s16_d16_51A110(void *p, int y, int h)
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
        test edi, 2
        jne L3
        mov ecx, h
        mov edx, g_993288
        sub edx, 32
    L1:
        mov ch, 8
    L2:
        mov eax, [esi]
        add edi, 4
        mov ebx, eax
        shr eax, 16
        mov ax, g_83ddb8[eax*2]
        and ebx, 03fffh
        shl eax, 16
        add esi, 4
        mov ax, g_83ddb8[ebx*2]
        dec ch
        mov [edi - 4], eax
        jne L2
        add edi, edx
        dec cl
        jne L1
        jmp L6
    L3:
        mov ecx, h
        mov edx, g_993288
        sub edx, 32
    L4:
        mov ax, word ptr [esi]
        add edi, 2
        and eax, 03fffh
        add esi, 2
        mov ax, g_83ddb8[eax*2]
        mov ch, 7
        mov word ptr [edi - 2], ax
    L5:
        mov eax, [esi]
        add edi, 4
        mov ebx, eax
        shr eax, 16
        mov ax, g_83ddb8[eax*2]
        and ebx, 03fffh
        shl eax, 16
        add esi, 4
        mov ax, g_83ddb8[ebx*2]
        dec ch
        mov [edi - 4], eax
        jne L5
        mov ax, word ptr [esi]
        add edi, 2
        and eax, 03fffh
        add esi, 2
        mov ax, g_83ddb8[eax*2]
        mov word ptr [edi - 2], ax
        add edi, edx
        dec cl
        jne L4
    L6:
        pop edi
        pop esi
    }
}
inline void Full_s32_d16_51A110(void *p, int y, int h)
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
        mov ecx, h
        mov edx, g_993288
        sub edx, 32
    L1:
        mov ch, 8
    L2:
        mov ebx, [esi]
        mov eax, [esi + 4]
        and eax, 03fffh
        add edi, 4
        mov ax, g_83ddb8[eax*2]
        and ebx, 03fffh
        shl eax, 16
        add esi, 8
        mov ax, g_83ddb8[ebx*2]
        dec ch
        mov [edi - 4], eax
        jne L2
        add edi, edx
        dec cl
        jne L1
        pop edi
        pop esi
    }
}
inline void Part_s16_d16_51A110(void *p, int x, int y, int w, int h)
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
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 1
        mov edx, g_993288
        sub edx, eax
        sub edx, eax
    L1:
        mov bh, byte ptr w
    L2:
        mov ax, word ptr [esi]
        and eax, 03fffh
        mov ax, g_83ddb8[eax*2]
        mov word ptr [edi], ax
        add edi, 2
        add esi, 2
        dec bh
        jne L2
        add esi, ecx
        add edi, edx
        dec bl
        jne L1
        pop edi
        pop esi
    }
}
inline void Part_s32_d16_51A110(void *p, int x, int y, int w, int h)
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
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 2
        mov edx, g_993288
        sub edx, eax
        sub edx, eax
    L1:
        mov bh, byte ptr w
    L2:
        mov eax, [esi]
        and eax, 03fffh
        mov ax, g_83ddb8[eax*2]
        mov word ptr [edi], ax
        add edi, 2
        add esi, 4
        dec bh
        jne L2
        add esi, ecx
        add edi, edx
        dec bl
        jne L1
        pop edi
        pop esi
    }
}
inline void Full_s16_d8x2_51A110(void *p, int y, int h)
{
    __asm {
        push esi
        push edi
        mov esi, p
        mov edi, g_ad0f58
        add edi, g_ad0f44
        mov ecx, h
        mov eax, g_993288
        mul y
        add edi, eax
        add edi, eax
        mov edx, g_993288
        add edx, edx
        sub edx, 16
    L1:
        mov ch, 8
    L2:
        mov eax, [esi]
        add edi, 2
        mov ebx, eax
        shr eax, 16
        mov ah, byte ptr g_83ddb8[eax]
        and ebx, 03fffh
        add esi, 4
        mov al, byte ptr g_83ddb8[ebx]
        dec ch
        mov word ptr [edi - 2], ax
        jne L2
        add edi, edx
        dec cl
        jne L1
        pop edi
        pop esi
    }
}
inline void Full_s32_d8x2_51A110(void *p, int y, int h)
{
    __asm {
        push esi
        push edi
        mov esi, p
        mov edi, g_ad0f58
        add edi, g_ad0f44
        mov ecx, h
        mov eax, g_993288
        mul y
        add edi, eax
        add edi, eax
        mov edx, g_993288
        add edx, edx
        sub edx, 16
    L1:
        mov ch, 8
    L2:
        mov eax, [esi]
        add edi, 2
        mov ebx, [esi + 4]
        and eax, 03fffh
        mov ah, byte ptr g_83ddb8[eax]
        and ebx, 03fffh
        add esi, 8
        mov al, byte ptr g_83ddb8[ebx]
        dec ch
        mov word ptr [edi - 2], ax
        jne L2
        add edi, edx
        dec cl
        jne L1
        pop edi
        pop esi
    }
}
inline void Full_s16_d16x2_51A110(void *p, int y, int h)
{
    __asm {
        push esi
        push edi
        mov esi, p
        mov edi, g_ad0f58
        add edi, g_ad0f44
        mov ecx, h
        mov eax, g_993288
        mul y
        add edi, eax
        add edi, eax
        mov edx, g_993288
        add edx, edx
        sub edx, 32
    L1:
        mov ch, 8
    L2:
        mov eax, [esi]
        add edi, 4
        mov ebx, eax
        shr eax, 16
        mov ax, g_83ddb8[eax*2]
        and ebx, 03fffh
        shl eax, 16
        add esi, 4
        mov ax, g_83ddb8[ebx*2]
        dec ch
        mov [edi - 4], eax
        jne L2
        add edi, edx
        dec cl
        jne L1
        pop edi
        pop esi
    }
}
inline void Full_s32_d16x2_51A110(void *p, int y, int h)
{
    __asm {
        push esi
        push edi
        mov esi, p
        mov edi, g_ad0f58
        add edi, g_ad0f44
        mov ecx, h
        mov eax, g_993288
        mul y
        add edi, eax
        add edi, eax
        mov edx, g_993288
        add edx, edx
        sub edx, 32
    L1:
        mov ch, 8
    L2:
        mov eax, [esi + 4]
        add edi, 4
        mov ebx, [esi]
        and eax, 03fffh
        mov ax, g_83ddb8[eax*2]
        and ebx, 03fffh
        shl eax, 16
        add esi, 8
        mov ax, g_83ddb8[ebx*2]
        dec ch
        mov [edi - 4], eax
        jne L2
        add edi, edx
        dec cl
        jne L1
        pop edi
        pop esi
    }
}
inline void Part_s16_d8x2_51A110(void *p, int x, int y, int w, int h)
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
        add edi, eax
        mov eax, x
        add edi, eax
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 1
        mov edx, g_993288
        add edx, edx
        sub edx, eax
    L1:
        mov bh, byte ptr w
    L2:
        mov ax, word ptr [esi]
        and eax, 03fffh
        mov al, byte ptr g_83ddb8[eax]
        mov word ptr [edi], ax
        inc edi
        add esi, 2
        dec bh
        jne L2
        add esi, ecx
        add edi, edx
        dec bl
        jne L1
        pop edi
        pop esi
    }
}
inline void Part_s32_d8x2_51A110(void *p, int x, int y, int w, int h)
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
        add edi, eax
        mov eax, x
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 2
        mov edx, g_993288
        add edx, edx
        sub edx, eax
    L1:
        mov bh, byte ptr w
    L2:
        mov eax, [esi]
        and eax, 03fffh
        mov al, byte ptr g_83ddb8[eax]
        mov byte ptr [edi], al
        inc edi
        add esi, 4
        dec bh
        jne L2
        add esi, ecx
        add edi, edx
        dec bl
        jne L1
        pop edi
        pop esi
    }
}
inline void Part_s16_d16x2_51A110(void *p, int x, int y, int w, int h)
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
        add edi, eax
        mov eax, x
        add edi, eax
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 1
        mov edx, g_993288
        add edx, edx
        sub edx, eax
        sub edx, eax
    L1:
        mov bh, byte ptr w
    L2:
        mov ax, word ptr [esi]
        and eax, 03fffh
        mov ax, g_83ddb8[eax*2]
        mov word ptr [edi], ax
        add edi, 2
        add esi, 2
        dec bh
        jne L2
        add esi, ecx
        add edi, edx
        dec bl
        jne L1
        pop edi
        pop esi
    }
}
inline void Part_s32_d16x2_51A110(void *p, int x, int y, int w, int h)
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
        add edi, eax
        mov eax, x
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
    L1:
        mov bh, byte ptr w
    L2:
        mov eax, [esi]
        and eax, 03fffh
        mov ax, g_83ddb8[eax*2]
        mov word ptr [edi], ax
        add edi, 2
        add esi, 4
        dec bh
        jne L2
        add esi, ecx
        add edi, edx
        dec bl
        jne L1
        pop edi
        pop esi
    }
}
// w pixels of a block from column x on, 8 bits per pixel (same body as SoftTile_CopyBackgroundRect8, which the right column calls)
inline void Col8_51A110(int y, int h, int x, int w)
{
    void *p = (int *)g_9932a0 + g_993278 * g_993284 + (y + g_99327c) * 16 + x;
    if (g_ad0f50) {
        p = (short *)g_9932a0 + (g_993278 * g_993284 + (y + g_99327c * 2) * 8) * 2 + x;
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
    L_Part_s16_d8_1:
        mov bh, byte ptr w
    L_Part_s16_d8_2:
        mov ax, word ptr [esi]
        and eax, 03fffh
        mov al, byte ptr g_83ddb8[eax]
        mov byte ptr [edi], al
        inc edi
        add esi, 2
        dec bh
        jne L_Part_s16_d8_2
        add esi, ecx
        add edi, edx
        dec bl
        jne L_Part_s16_d8_1
        pop edi
        pop esi
    }
    } else {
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
    L_Part_s32_d8_1:
        mov bh, byte ptr w
    L_Part_s32_d8_2:
        mov eax, [esi]
        and eax, 03fffh
        mov al, byte ptr g_83ddb8[eax]
        mov byte ptr [edi], al
        inc edi
        add esi, 4
        dec bh
        jne L_Part_s32_d8_2
        add esi, ecx
        add edi, edx
        dec bl
        jne L_Part_s32_d8_1
        pop edi
        pop esi
    }
    }
}
// the same, 16 bits per pixel
inline void Col16_51A110(int y, int h, int x, int w)
{
    void *p = (int *)g_9932a0 + g_993278 * g_993284 + (y + g_99327c) * 16 + x;
    if (g_ad0f50) {
        p = (short *)g_9932a0 + (g_993278 * g_993284 + (y + g_99327c * 2) * 8) * 2 + x;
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
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 1
        mov edx, g_993288
        sub edx, eax
        sub edx, eax
    L_Part_s16_d16_1:
        mov bh, byte ptr w
    L_Part_s16_d16_2:
        mov ax, word ptr [esi]
        and eax, 03fffh
        mov ax, g_83ddb8[eax*2]
        mov word ptr [edi], ax
        add edi, 2
        add esi, 2
        dec bh
        jne L_Part_s16_d16_2
        add esi, ecx
        add edi, edx
        dec bl
        jne L_Part_s16_d16_1
        pop edi
        pop esi
    }
    } else {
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
        add edi, eax
        mov eax, w
        mov bl, byte ptr h
        mov ecx, 16
        sub ecx, eax
        shl ecx, 2
        mov edx, g_993288
        sub edx, eax
        sub edx, eax
    L_Part_s32_d16_1:
        mov bh, byte ptr w
    L_Part_s32_d16_2:
        mov eax, [esi]
        and eax, 03fffh
        mov ax, g_83ddb8[eax*2]
        mov word ptr [edi], ax
        add edi, 2
        add esi, 4
        dec bh
        jne L_Part_s32_d16_2
        add esi, ecx
        add edi, edx
        dec bl
        jne L_Part_s32_d16_1
        pop edi
        pop esi
    }
    }
}
inline void Col_51A110(int y, int h, int x, int w)
{
    if (g_78f568 == 1) Col8_51A110(y, h, x, w);
    else Col16_51A110(y, h, x, w);
}
/* Block address and choice of the blitter: written out at every use, as macros (inline functions run out of the inline budget). */
#define SRC32_51A110 ((int *)g_9932a0 + g_993278 * g_993284 + (y + g_99327c) * 16)
#define SRC16_51A110 ((int *)g_9932a0 + g_993278 * g_993284 + (y + g_99327c * 2) * 8)
#define SRC16X_51A110 ((short *)g_9932a0 + (g_993278 * g_993284 + (y + g_99327c * 2) * 8) * 2 + x)
#define FULL_51A110(d) { void *p = SRC32_51A110; if (g_ad0f50) { p = SRC16_51A110; Full_s16_##d##_51A110(p, y, h); } else Full_s32_##d##_51A110(p, y, h); }
#define LEFT_51A110(d) { void *p = SRC32_51A110 + x; if (g_ad0f50) { p = SRC16X_51A110; Part_s16_##d##_51A110(p, x, y, w, h); } else Part_s32_##d##_51A110(p, x, y, w, h); }
#define RIGHT_51A110(d) { void *p = SRC32_51A110; if (g_ad0f50) { p = SRC16_51A110; Part_s16_##d##_51A110(p, 0, y, w, h); } else Part_s32_##d##_51A110(p, 0, y, w, h); }
