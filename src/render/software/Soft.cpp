#if U9_VER < 119   // symbol-number padding
typedef int zv118_0;
#endif
#if U9_VER < 118   // the same: 60 names
#define P4_(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3;
#define P20_(a) P4_(a##0) P4_(a##1) P4_(a##2) P4_(a##3) P4_(a##4)
P20_(zv107_0) P20_(zv107_1) P20_(zv107_2)
#undef P20_
#undef P4_
#endif
#include "render/software/SoftTile_5182F0.h"
#include "render/software/SoftTile_5182F0_5.h"
#include "render/software/SoftTile_5182F0_4.h"

// asm-functions: 005182F0
extern int g_ad0f2c, g_ad0f30, g_ad0f34, g_ad0f38, g_ad0f3c, g_ad0f40, g_78f558, g_78f55c;
void __fastcall SoftTile_CopyRectDoubled(int y, int h, int x, int w);
// 5182F0 SoftTile_CopyToScreen: Copies the finished 16 x 16 tile buffer to the screen, cut at the clip edges, and goes to the next tile.
void __stdcall SoftTile_CopyToScreen()
{
    if (g_99328c >= g_ad0f2c && g_99328c <= g_78f558 && g_993298 >= g_ad0f30 && g_993298 <= g_78f55c) {
        g_78f550();
    } else {
        if (g_78f550 == (RastFn_518B20)F519850) {
            int y = 0;
            int h = 0;
            if (g_993298 == g_ad0f30 - 1 && g_ad0f3c > 0) { y = 16 - g_ad0f3c; h = g_ad0f3c; }
            else if (g_993298 == g_78f55c + 1 && g_ad0f40 > 0) h = g_ad0f40;
            else if (g_993298 >= g_ad0f30 && g_993298 <= g_78f55c) h = 16;
            if (h) {
                if (g_99328c >= g_ad0f2c && g_99328c <= g_78f558) { int r = y, n = h; Blk_d16_5182F0(y, n, r); }
                else if (g_99328c == g_ad0f2c - 1 && g_ad0f34 > 0) BlkPart_d16_5182F0(16 - g_ad0f34, y, g_ad0f34, h);
                else if (g_99328c == g_78f558 + 1 && g_ad0f38 > 0) BlkPart_d16_5182F0(0, y, g_ad0f38, h);
            }
        } else if (g_78f550 == (RastFn_518B20)F519900) {
            int y = 0;
            int h = 0;
            if (g_993298 == g_ad0f30 - 1 && g_ad0f3c > 0) { y = 16 - g_ad0f3c; h = g_ad0f3c; }
            else if (g_993298 == g_78f55c + 1 && g_ad0f40 > 0) h = g_ad0f40;
            else if (g_993298 >= g_ad0f30 && g_993298 <= g_78f55c) h = 16;
            if (h) {
                if (g_99328c >= g_ad0f2c && g_99328c <= g_78f558) { int r = y, n = h; Blk_d8_5182F0(r, n); }
                else if (g_99328c == g_ad0f2c - 1 && g_ad0f34 > 0) BlkPart_d8_5182F0(16 - g_ad0f34, y, g_ad0f34, h);
                else if (g_99328c == g_78f558 + 1 && g_ad0f38 > 0) BlkPart_d8_5182F0(0, y, g_ad0f38, h);
            }
        } else if (g_78f550 == (RastFn_518B20)F51b7f0 || g_78f550 == (RastFn_518B20)F51b8a0) {
            int y = 0;
            int h = 0;
            if (g_993298 == g_ad0f30 - 1 && g_ad0f3c > 0) { y = 16 - g_ad0f3c; h = g_ad0f3c; }
            else if (g_993298 == g_78f55c + 1 && g_ad0f40 > 0) h = g_ad0f40;
            else if (g_993298 >= g_ad0f30 && g_993298 <= g_78f55c) h = 16;
            if (h) {
                if (g_99328c >= g_ad0f2c && g_99328c <= g_78f558) {
                    if (g_78f568 == 1) { int r = y, n = h; Blk_d8x2_5182F0(r, n); }
                    else { int r = y, n = h; Blk_d16x2_5182F0(r, n); }
                }
                else if (g_99328c == g_ad0f2c - 1 && g_ad0f34 > 0) SoftTile_CopyRectDoubled(y, h, 16 - g_ad0f34, g_ad0f34);
                else if (g_99328c == g_78f558 + 1 && g_ad0f38 > 0) SoftTile_CopyRectDoubled(y, h, 0, g_ad0f38);
            }
        }
        g_ad0f58 += g_993288 * 16;
        if (g_78f550 == (RastFn_518B20)F51b7f0 || g_78f550 == (RastFn_518B20)F51b8a0)
            g_ad0f58 += g_993288 * 16;
        if (g_993298 == g_ad0f30 - 1 && g_99328c <= g_78f558) {
            for (int i = 0; i < 256; i++) g_1336440[i] = g_78f56c;
        }
    }
    g_99327c += 16;
    if (g_99327c >= g_993284) g_99327c = 0;
    if (g_993290) {
        int off = g_993278 * g_993284 * 4;
        if (((int)(g_ad0f58 - (unsigned)g_9932a0 - off) >> 2) >= g_993284 * 16)
            g_ad0f58 = (unsigned)g_9932a0 + off;
    }
    g_993298++;
}

// 518B20 SoftTile_BeginFrame: Starts a frame: takes the target buffer and pitch (or the internal buffer), and picks the copy routine.
void __fastcall SoftTile_BeginFrame(int p1, unsigned p2)
{
    g_99328c = 0;
    g_993298 = 0;
    g_993278 = g_ad0f24;
    g_99327c = g_ad0f28;
    if (p1 != 0) {
        g_ad0f54 = p1;
        g_ad0f58 = p1;
        g_993288 = p2;
        g_993290 = 0;
        SoftTile_SelectCopyRoutine();
        if (g_993290) { g_ad0f1c = 0x40; return; }
        g_ad0f1c = ((g_ad0f48 != 0) + 1) * g_78f568 * 16;
        return;
    }
    g_ad0f58 = (unsigned)g_9932a0;
    g_ad0f54 = (unsigned)g_9932a0;
    g_993288 = 0xa40;
    g_993290 = 1;
    g_99329c = (p2 / g_78f568) << 2;
    SoftTile_SelectCopyRoutine();
    if (g_993290) g_ad0f1c = 0x40;
    else g_ad0f1c = ((g_ad0f48 != 0) + 1) * g_78f568 * 16;
    g_ad0f54 = (unsigned)g_9932a0 + (g_993284 * g_ad0f24 + g_ad0f28 * 16) * 4;
    g_ad0f58 = g_ad0f54;
}

// 518C40 SoftTile_SelectCopyRoutine: Picks the copy routine for bytes per pixel, pixel doubling and background mode.
void __stdcall SoftTile_SelectCopyRoutine()
{
    RastFn_518B20 f;
    if (g_993290) {
        f = (RastFn_518B20)SoftTile_StoreToBackground;
    } else if (g_78f568 == 1) {
        if (g_ad0f4c) f = (RastFn_518B20)F51b740;
        else f = (RastFn_518B20)F519650;
    } else if (g_78f568 == 4) {
        f = (RastFn_518B20)F519700;
    } else {
#if U9_VER >= 105 && U9_VER < 107      // only in 1.05: g_ad0f48 is read first
        int d = g_ad0f48;
        f = g_78f510[g_ad0f4c + d * 4];
#else
        f = g_78f510[g_ad0f4c + g_ad0f48 * 4];
#endif
    }
    g_78f550 = f;
    if (g_ad0f20 != 0) {
        if (f == (RastFn_518B20)F519790) { g_78f550 = (RastFn_518B20)F519850; return; }
        if (f == (RastFn_518B20)F51b680) { g_78f550 = (RastFn_518B20)F51b7f0; return; }
        if (f == (RastFn_518B20)F519650) { g_78f550 = (RastFn_518B20)F519900; return; }
        if (f == (RastFn_518B20)F51b740) { g_78f550 = (RastFn_518B20)F51b8a0; }
    }
}
// 518F00 SoftTile_NextColumn: Goes to the top of the next column of tiles.
void __stdcall SoftTile_NextColumn()
{
    g_99328c++;
    g_993298 = 0;
    g_993278 += 16;
    if (g_993278 >= g_993280) g_993278 = 0;
    g_99327c = g_ad0f28;
    if (g_993290) g_ad0f54 += g_993284 << 6;
    else g_ad0f54 += g_ad0f1c;
    if (g_993290) {
        if (g_ad0f54 >= (unsigned)&g_9932a0[(g_99329c * g_993284 + g_ad0f28 * 16 * 4)])
            g_ad0f54 = (unsigned)&g_9932a0[g_ad0f28 * 64];
    }
    g_ad0f58 = g_ad0f54;
}

// asm-functions: 00518CF0
// 518CF0 SoftTile_LoadBackground: Fills the tile buffer with the background picture (16 or 32 bit) if one is used.
void __stdcall SoftTile_LoadBackground()
{
    if (g_ad0f20) {
        void *s = (int *)g_9932a0 + g_993278 * g_993284 + g_99327c * 16;
        void *d = g_1336440;
        if (g_ad0f50) LoadBlock16_5182F0(s, d);
        else LoadBlock32_5182F0(s, d);
    }
}

// asm-functions: 00519240
// 519240 SoftTile_StoreToBackground: Copies the tile buffer into the internal picture (16 or 32 bit).
void __stdcall SoftTile_StoreToBackground()
{
    if (g_ad0f50) StoreBlock16_5182F0();
    else StoreBlock32_5182F0();
}

// asm-functions: 00519490
// 519490 SoftTile_LoadBackground_Copy2: Unused. Copies the internal picture into the tile buffer without a test of the mode.
void __stdcall SoftTile_LoadBackground_Copy2()
{
    void *s = (int *)g_9932a0 + g_993278 * g_993284 + g_99327c * 16;
    void *d = g_1336440;
    if (g_ad0f50) LoadBlock16_5182F0(s, d);
    else LoadBlock32_5182F0(s, d);
}
