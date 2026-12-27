#ifndef AREA_589F50_H
#define AREA_589F50_H
#include "ver.h"
// ---- ctor class chain: DirectXRasterizer (existing base, declared only) -> DirectX6Rasterizer_58C100
struct Z4_58C100 { int a, b, c, d; void clr() { a = 0; b = 0; c = 0; d = 0; } };
struct C593350 { void Fn(); };
struct Vc_58C100 {                      // 0xC04 byte pool element, vtable 0x74FB64
    Vc_58C100();                        // 0x58C2B0
    ~Vc_58C100();                       // 0x58C2A0
    virtual void v0();
    Vc_58C100 *next;
    char d[0xbfc];
};
class Rasterizer_74F840_589F50 {
public:
    virtual ~Rasterizer_74F840_589F50();
    char _4[0x5c - 4];
    char m5c;
    char _5d[3];
    int m60, m64;
    char m68;
    char _69[0x49d34 - 0x69 - STATS_BASE];
    void SetChromakeyFiltering(char c);
};
#if U9_VER < 118 && !defined(C74F840_H)  // DirectX6Rasterizer came from Rasterizer at once (not where that class is declared too)
#define DirectXRasterizer Rasterizer_74F840
#endif
class DirectXRasterizer : public Rasterizer_74F840_589F50 {
public:
    DirectXRasterizer();                   // 0x58AFE0
    virtual ~DirectXRasterizer();          // 0x58B020
};
class DirectX6Rasterizer_58C100 : public DirectXRasterizer {
public:
    DirectX6Rasterizer_58C100(int a);
    virtual ~DirectX6Rasterizer_58C100();
    int m49d34;
    Z4_58C100 z49d38;
    Z4_58C100 z49d48;
    char _49d58[0x49d78 - 0x49d58];
    char m49d78;
#if U9_VER >= 107
    char _49d79[0x49dc4 - 0x49d79];
    int tab49dc4[200000];
    Vc_58C100 pool[1000];               // 0x10d2c4
    Vc_58C100 *m3fc264;
    int m3fc268;
    char _3fc26c[0x3fc3f0 - 0x3fc26c];
#elif U9_VER >= 105     // 1.05: vertices of 32 bytes for the queued polygons
    int solid_105[360000];              // 45000: opaque, 2D and overbright polygons
    int translucent_105[200000];        // 25000: translucent polygons
    int unused_105[160000];             // 20000: only cleared
    char fan_105[0x180];                // 12: polygons drawn at once
#else       // 1.03: 45000 vertices for all queued polygons, 20000 that are only cleared
    int solid_105[360000];
    int unused_105[160000];
    char fan_105[0x180];
#endif
    int m3fc3f0, m3fc3f4;
    int m3fc3f8, m3fc3fc, m3fc400, m3fc404, m3fc408, m3fc40c, m3fc410, m3fc414;
    int t3fc418[63];
    int t3fc514[63];
    char _3fc610[0x3fc658 - 0x3fc610];
    int m3fc658, m3fc65c;
    char m3fc660, m3fc661, m3fc662;
#if U9_VER >= 105
    char _3fc663[0x3fc6e4 - 0x3fc663 - (STAGE1_BASE - DX6_BASE)];
    char m3fc6e4;
    char _3fc6e5[3];
    int m3fc6e8, m3fc6ec, m3fc6f0, m3fc6f4;
#endif
};
extern DirectX6Rasterizer_58C100 *g_FA70_58C100;
struct StrNode_58C060 { StrNode_58C060 *next; char *str; };
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" int __cdecl strlen(const char *);
void *__cdecl operator new(unsigned int);
extern char g_fmt_58C060[];
#endif
