#include "sound/SfxFile_52F5A0.h"

/* 0x0052F920, 185 B: HOwner ctor with an embedded MFC-style hash map (Sonnet worker W40). HMapQ dtor 0x52FE10 is a stub. */
void __cdecl FUN_007108e0(void *);

struct HAssoc { HAssoc *next; };
struct HMapQ {
    HAssoc **table;
    unsigned size;
    int count;
    HAssoc *freeList;
    HAssoc *blocks;
    int blockSize;
    HMapQ() { table = 0; size = 17; count = 0; freeList = 0; blocks = 0; blockSize = 10; }
    ~HMapQ();
    void RemoveAll() {
        if (table != 0) {
            for (unsigned n = 0; n < size; n++)
                for (HAssoc *a = table[n]; a != 0; a = a->next) {}
        }
        FUN_007108e0(table);
        table = 0; count = 0; freeList = 0;
        HAssoc *b = blocks;
        while (b != 0) { HAssoc *n = b->next; FUN_007108e0(b); b = n; }
        blocks = 0;
    }
};

struct HOwner {
    int f0;
    HMapQ map;
    int f1c;
    char f20;
    int f24, f28, f2c;
    HOwner();
};

// 52F920 SfxFile::SfxFile: Constructor: no file, empty cache.
HOwner::HOwner()
{
    f0 = 0;
    map.RemoveAll();
    f1c = 0; f20 = 0; f24 = 0; f28 = 0; f2c = -1;
}

#if U9_VER >= 118
#define MIN_52FA80(a, b) ((a) > (b) ? (b) : (a))
#define MAX_52FA80(a, b) ((a) < (b) ? (b) : (a))
// 52FA80 SfxFile::Open: Reads the cache options (2 to 6 MB, 0 to 30 s) and opens sfx.flx; returns true if it worked.
bool Sfx_52F9E0::Open(char w)
{
    Clear();
    if (g_flag_52F5A0) {
int ga = g_990410_52F5A0; bool a = ga ? true : false; useMap = a; int gb = g_99045c_52F5A0; bool b = gb ? true : false; usePool = b;int k = g_9904a8_52F5A0; sz24 = k * 1024; sz24 -= (unsigned)sz24 % 4; sz24 = MAX_52FA80(MIN_52FA80((unsigned)sz24, 0x600000u), 0x200000u); used28 = 0; int g = g_9904f4_52F5A0; lim2c = g; lim2c = MAX_52FA80(MIN_52FA80(lim2c, 30000), 0);if (a && b) pool = new Pool_52FDC0(sz24);
    }
    char *name = Path_Build_5DFEC0_7(&g_res_52F5A0, g_sound_52F5A0, g_sfxflx_52F5A0, 0);
    strm = new Strm_52F5A0;
    return strm->vf004(name, w ? 0xC0000000 : 0x80000000, -1, 1) ? true : false;
}
#else
// symbol-number padding (65080 typedefs; 64960-65160 match, step 40): C2 orders [base+index] of the vtordisp store by symbol number
// mod 65536, as in TypeNames_Open.cpp. The original .cpp probably had this many declarations from its headers (not proven).
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zp1) ZA(zp2) ZA(zp3) ZA(zp4) ZA(zp5) ZA(zp6) ZB(zp7) ZB(zp8) ZB(zp9) ZB(zpa) ZB(zpb) ZD(zpc) ZD(zpd) ZD(zpe) ZD(zpf) ZD(zpg) ZD(zph) ZD(zpi) ZD(zpj)
// 52FA80 SfxFile::Open: 1.07 has no cache options; opens sfx.flx and returns what the file says.
char __fastcall Sfx_52F9E0::Open(char w)
{
    char *name = Path_Build_5DFEC0_7(&g_res_52F5A0, g_sound_52F5A0, g_sfxflx_52F5A0, 0);
    delete strm; strm = 0;
    strm = new Strm_52F5A0;
    return strm->vf004(name, w ? 0xC0000000 : 0x80000000, -1, 1);
}
#endif
