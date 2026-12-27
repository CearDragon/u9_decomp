#include "render/software/SoftTile_5181F0.h"
#include "render/software/SoftTile_5182F0.h"
#include "render/software/SoftTile_5182F0_2.h"
#include "render/software/SoftTile_5182F0_3.h"

/* D2e: 51AFB0, unused: clear one 16 x 16 block of the back buffer and step to the next (assembly helper inside C++) */
// 64 typedefs: the operand order of the sums with g_ad0f58 needs 60 or more
typedef int tp0_D2e, tp1_D2e, tp2_D2e, tp3_D2e, tp4_D2e, tp5_D2e, tp6_D2e, tp7_D2e, tp8_D2e, tp9_D2e, tp10_D2e, tp11_D2e, tp12_D2e, tp13_D2e, tp14_D2e, tp15_D2e;
typedef int tp16_D2e, tp17_D2e, tp18_D2e, tp19_D2e, tp20_D2e, tp21_D2e, tp22_D2e, tp23_D2e, tp24_D2e, tp25_D2e, tp26_D2e, tp27_D2e, tp28_D2e, tp29_D2e, tp30_D2e, tp31_D2e;
typedef int tp32_D2e, tp33_D2e, tp34_D2e, tp35_D2e, tp36_D2e, tp37_D2e, tp38_D2e, tp39_D2e, tp40_D2e, tp41_D2e, tp42_D2e, tp43_D2e, tp44_D2e, tp45_D2e, tp46_D2e, tp47_D2e;
typedef int tp48_D2e, tp49_D2e, tp50_D2e, tp51_D2e, tp52_D2e, tp53_D2e, tp54_D2e, tp55_D2e, tp56_D2e, tp57_D2e, tp58_D2e, tp59_D2e, tp60_D2e, tp61_D2e, tp62_D2e, tp63_D2e;
static inline void ClearBlock_D2e()
{
    __asm {
        push edi
        push esi
        push ebx
        mov edi, g_ad0f58_D2e
        add edi, g_ad0f44_D2e
        xor eax, eax
        xor ebx, ebx
        xor ecx, ecx
        xor esi, esi
    L1:
        add esi, 8
        test esi, 24
        mov [edi + esi - 8], ebx
        mov [edi + esi - 4], ecx
        jne L1
        mov eax, g_993288_D2e
        cmp esi, 512
        lea edi, [edi + eax - 32]
        jl L1
        add edi, 512
        sub edi, g_ad0f44_D2e
        mov g_ad0f58_D2e, edi
        pop ebx
        pop esi
        pop edi
    }
}
// 51AFB0 SoftTile_ClearScreenTile: Unused. Clears one 16 x 16 tile of the screen and goes to the next one.
void __stdcall SoftTile_ClearScreenTile()
{
    if (g_99328c_D2e >= g_ad0f2c_D2e && g_99328c_D2e <= g_78f558_D2e && g_993298_D2e >= g_ad0f30_D2e && g_993298_D2e <= g_78f55c_D2e)
        ClearBlock_D2e();
    else
        g_ad0f58_D2e += g_993288_D2e * 16;
    g_99327c_D2e += 16;
    if (g_99327c_D2e >= g_993284_D2e) g_99327c_D2e = 0;
    if (g_993290_D2e != 0) {
        int off = g_993278_D2e * g_993284_D2e * 4;
        if (((int)(g_ad0f58_D2e - (unsigned)g_9932a0_D2e - off) >> 2) >= g_993284_D2e * 16)
            g_ad0f58_D2e = (unsigned)g_9932a0_D2e + off;
    }
    g_993298_D2e++;
}

// asm-functions: 0051B1E0
// 51B1E0 SoftTile_CopyBackgroundRect8: Copies a part of a background tile to an 8 bit screen.
void __fastcall SoftTile_CopyBackgroundRect8(int y, int h, int x, int w)
{
    void *p = (int *)g_9932a0 + g_993278 * g_993284 + (y + g_99327c) * 16 + x;
    if (g_ad0f50) {
        p = (short *)g_9932a0 + (g_993278 * g_993284 + (y + g_99327c * 2) * 8) * 2 + x;
        BlitBuf16_5182F0(p, x, y, w, h);
    } else {
        BlitBuf32_5182F0(p, x, y, w, h);
    }
}

// asm-functions: 0051B940
// 51B940 SoftTile_CopyRectDoubled: Copies a part of the tile buffer to every second line of the screen.
void __fastcall SoftTile_CopyRectDoubled(int y, int h, int x, int w)
{
    if (g_78f568 == 1) {
        Blit8x2_5182F0(x, y, w, h);
    } else {
        Blit16x2_5182F0(x, y, w, h);
    }
}
