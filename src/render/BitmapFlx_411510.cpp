// symbol-number padding (65155 typedefs): decides the [base+index] order of one store in the second inlined FlxFile ctor of 41D0C0 (tested with this header: 65140-65175 match)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zp1) ZA(zp2) ZA(zp3) ZA(zp4) ZA(zp5) ZA(zp6) ZB(zp7) ZB(zp8) ZB(zp9) ZB(zpa) ZB(zpb) ZC(zpc)
ZD(zpd0) ZD(zpd1) ZD(zpd2) ZD(zpd3) ZD(zpd4)
typedef int zpe0, zpe1, zpe2, zpe3, zpe4;
#include "game/GameResources_495C40.h"
#pragma intrinsic(memset)
// 41D0C0 BitmapFlx::BitmapFlx: Constructor: opens the bitmap archive, empties its cache table and loads the table of picture headers.
BMgr::BMgr(const char *a, const char *b) {
    for (int i = 0; i < 1023; i++) tab[i] = 0;
    last = -1;
    f6bf70 = 0;
    loaded = 0;
#if U9_VER >= 107
    nFree = 0;
#endif
    FlxFile *s = &s0;
    if (g_p84f818_495C40->Game_IsEditorRunning()) {
        s->OpenArchive(a, 0xc0000000, -1, 1);
        if (!File_Exists(b))
            memset(recs, 0, sizeof(recs));
        else
            LoadHeaders(b);
    } else {
        s->OpenArchive(a, 0x80000000, -1, 1);
        LoadHeaders(b);
    }
}
// 0x403180 is the compiler's own complete-object destructor ??_DClass_007405D8: it is emitted by any function that
// constructs or destroys a FlxFile (here the exception cleanup of 0x411510)
// 411510 SAppearFlx::SAppearFlx: Constructor: opens static/sappear.flx, the appearances of objects, and makes its 0x78-byte read buffer.
SAppear_411510::SAppear_411510() {
    InitializeCriticalSection(&g_cs837ec8_495C40);
    FlxFile *s = &s0;
    if (s->OpenArchive(Path_Build_5DFEC0_3(&g_res_495C40, g_static_495C40, g_n_sappear_495C40, 0),
                 g_p84f818_495C40->Game_IsEditorRunning() ? 0xc0000000 : 0x80000000, -1, 1)) {
        g_84f804_411510 = this;
        g_837ee0_411510 = new char[0x78];
    } else {
        s->Close();
        g_84f804_411510 = 0;
        g_837ee0_411510 = 0;
    }
}
