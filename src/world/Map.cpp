#include "world/Map_4DEEC0.h"
#include "world/Map_7494F0.h"
#include "world/Map_4E01A0.h"

/* Area_4DEEC0: fun_004deec0, fun_004df180, fun_004df210, fun_004df3e0, fun_004df800, fun_004df810, fun_004e12f0, fun_004e1530 (A3l_sonnet) */
#pragma intrinsic(strcpy, sin, memset)
extern "C" char *strcpy(char *, const char *);
extern "C" double sin(double);
extern "C" void *memset(void *, int, unsigned);
// ---- 4DEEC0
// 4DEEC0 WinMain: Entry of the game: one instance only, name of the exe must contain U9, then starts the application inside an error trap.
int __stdcall WinMain_4DEEC0(int a, int b, int c, int d)
{
    char drv[4];
    char path[260];
    char fname[256];
    char ext[256];
    char dir[256];
    int r;
    if (g_FindWindowA_74030C(s_class_78AD34, 0)) {
        g_MessageBoxA_7403F8(0, s_msg_78AD44, 0, 0x40);
        return 0;
    }
    g_ini_98F330.Load_4FB650();
    if (g_buf_13335AC == 0)
        g_buf_13335AC = new char[0x400];
    ProcessTable_Clear_5DD4A0();
    strcpy(path, g_GetCommandLineA_740120());
    f713900(path);
    f713ad0(path, drv, dir, fname, ext);
    if (f711510(fname, s_cmp_78AD84) != 0) {
        r = 1;
        sprintf(g_ver_91AAC8, s_fmt_78AD6C, r, U9_VER - 100);
    } else {
        r = 0;
        sprintf(g_ver_91AAC8, s_fmt_78AD78, 1, U9_VER - 100);
    }
    if (g_flag_9912C8) {
        try {
            if (r)
                d = Game_Main_553960(a, b, c, d);
            else
                d = f556140_4DEEC0(a, b, c, d);
        } catch (...) {
            Debug_ShowCrashMessage();
            if (g_flag_991314)
                f713a80_4DEEC0(0, 0);
            f713400(-1);
        }
    } else {
        if (r)
            d = Game_Main_553960(a, b, c, d);
        else
            d = f556140_4DEEC0(a, b, c, d);
    }
    if (g_buf_13335AC) {
        delete g_buf_13335AC;
        g_buf_13335AC = 0;
    }
    return d;
}
// ---- 4DF180
// 4DF180 Map_InitAll: Clears the table of maps, computes the wave table and loads map 0, which holds the templates.
void Map_InitAll()
{
    memset(g_maps_91AAD8, 0, 1024);
    if (g_ae7cac_4DF180 == 0)
        g_91F0E0 = Map_GetManager_4DF250_3(0);
    int i = 0;
    float *p = &g_sintab_91AFE0[0][0];
    do {
        int j = 0;
        do {
            *p = ((float)sin(i * 0.09817477315664291) + (float)sin(j * 0.09817477315664291)) * 0.5f;
            j++;
            p++;
        } while (j < 64);
        i++;
    } while ((int)p < (int)g_after_91EFE0);
}
// ---- 4DF210
// 4DF210 Map_UnloadAll: Deletes all loaded maps.
void Map_UnloadAll()
{
    Map_4DF3E0 **pp = g_maps_91AAD8;
    do {
        Map_4DF3E0 *p = *pp;
        if (p) {
            delete p;
            *pp = 0;
        }
        pp++;
    } while ((int)pp < (int)&g_cell_91AED8);
    g_91F0E0 = 0;
}
// ---- 4DF3E0
// 4DF3E0 Map::~Map: Destructor: closes the files and frees the cells and the objects.
Map_4DF3E0::~Map_4DF3E0()
{
    if (m_c) { delete m_c; m_c = 0; }
    if (m_10) { delete m_10; m_10 = 0; }
    delete tab;
    tab = 0;
    if (m_d0) { delete m_d0; m_d0 = 0; }
    m_18 = 0;
}
// ---- 4DF800
// 4DF800 not named: Virtual function without content.
void f4df800() {}
// ---- 4DF810
// 4DF810 Map_HasSavedObjects: Tells whether a file nonfixed.N exists for a map number.
int __fastcall Map_HasSavedObjects(int n)
{
    if (g_flag_850220) {
        char a[128];
        char b[256];
        sprintf(a, s_nonfixed_78ADB0, n);
        strcpy(b, Path_Build(&g_res_84F4E0, g_savegame_786848, a, 0));
        void *f = f711870(b, s_mode_78ADBC);
        if (f) {
            f711600(f);
            return 1;
        }
    }
    return 0;
}
// ---- 4E02A0
// ---- 4E0820
// ---- 4E0970
void zpadA_4E0970(){}
typedef int zd0;
typedef int zd1;
typedef int zd2;
typedef int zd3;
typedef int zd4;
typedef int zd5;
typedef int zd6;
typedef int zd7;
typedef int zd8;
typedef int zd9;
typedef int zd10;
typedef int zd11;
// ---- 4E0BC0
void zpadA_4E0BC0(){}
typedef int zd0;
typedef int zd1;
typedef int zd2;
typedef int zd3;
// ---- 4E12F0
// 4E12F0 Map::GetWaterType: Returns the kind of the liquid at a point (0 to 3), which selects its texture.
int Map_4DF3E0::GetWaterType(float x, float y)
{
    Ent_4E12F0 *e = e0;
    int ix = (int)(x * 0.0078125f);
    int iy = (int)(y * 0.0078125f);
    if (e == 0) {
        Grid_4E12F0 *g = g_grid_AD127C;
        if (g) {
            unsigned sx = ix >> 3;
            unsigned sy = iy >> 3;
            if (sx < g->w && sy < g->h) {
                Rec40_4E12F0 *r = &g->recs[sy * g->w + sx];
                if (r) e = (Ent_4E12F0 *)r->w[g->idx];
            }
        }
    }
    if (e) return (e->f1c >> 4) & 3;
    return 0;
}
// ---- 4E1530
// 4E1530 MemoryMappedFile::TruncateThunk: Adjusts the object pointer and calls Truncate.
char Str_4DF3E0::vf050(int)
{
    return 0;
}
int Str_4DF3E0::own000(int, int, int, Str_4DF3E0 *) { return 0; }
Str_4DF3E0 *zuse() { return new Str_4DF3E0; }

// 4DF350 Map::Map: Constructor: names of the files for a map number, default water height 1200 and waves 6.5.
Map_7494F0::Map_7494F0() {
    m_ec = 0; m_4 = 0; m_24 = 0; m_d0 = 0; m_1c = 0; m_28 = 0;
    m_b8 = 0; m_bc = 0; m_c0 = 0; m_18 = 0; m_14 = 0; m_c = 0; m_10 = 0;
    m_20 = -1; m_8 = 0xff; m_b4 = 0x4b0; m_e0 = 6.5f;
    OpenFiles();
    m_e8 = 0; m_e4 = 0;
}

extern "C" { int sprintf(char *, const char *, ...); unsigned strlen(const char *); char *strcpy(char *, const char *); }
#pragma intrinsic(strlen, strcpy)
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
#include "world/Map_4DF570.h"
// 4DF570 Map::OpenFiles: Opens terrain.N and the texture file of the map, or makes the names for the saved copies.
int Map_7494F0::OpenFiles()
{
    char buf[0x80];
    if (m_20 != -1) {
        if (!m_c) {
            sprintf(buf, s_terrain_4DF570, m_20);
            strcpy(g_path1_4DF570, Path_Build(&g_res_4DF570, g_static_4DF570, buf, 0));
            if (g_prov_4DF570->m8)
                sprintf(buf, s_tex16_4DF570, m_20);
            else
                sprintf(buf, s_tex8_4DF570, m_20);
            sprintf(g_path2_4DF570, Path_Build(&g_res_4DF570, g_static_4DF570, buf, 0));
            *(F_4DF570 **)&m_c = new F_4DF570(0, -1);
            ((F_4DF570 *)m_c)->vf000(g_path1_4DF570, g_prov_4DF570->Game_IsEditorRunning() ? 0xC0000000 : 0x80000000, 0, 4, 0x80);
            if (!((F_4DF570 *)m_c)->vf00C())
                return 0;
            int n = ((F_4DF570 *)m_c)->m_18; m_18 = n;
        }
        if (!m_10 && (g_flag_4DF570 == 1 || g_flag_4DF570 == 3)) {
            Strm_4DF570 *s = new Strm_4DF570;
            m_10 = (int)s;
            if (!s->vf004(g_path2_4DF570, 0x80000000, -1, 1)) {
                delete (Strm_4DF570 *)m_10;
                m_10 = 0;
            }
        }
    }
    return 1;
}

// 4DF8B0 not named: Virtual function that returns 0; purpose unknown.
int Map_7494F0::vf010_004DF8B0(int) { return 0; }

// 4DF8C0 not named: Virtual function that returns 1; purpose unknown.
int Map_7494F0::vf014_004DF8C0(int) { return 1; }

extern "C" int sprintf(char *, const char *, ...);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
extern "C" void *f711870(const char *, const char *);
extern "C" int f711600(void *);
void *operator new(unsigned);
void operator delete(void *);
extern "C" void F556480_2(const char *, char *);
char *__fastcall Path_Build(Res_7494F0 *, const char *, char *, int);
int __fastcall Math_HighestBit_4920A0(int);
extern "C" Res_7494F0 g_84f4e0;
extern "C" struct Sw_7494F0 { int _p[2]; int m_8; } *g_84f818;
extern "C" int g_850220;
extern "C" Y_7494F0 *g_98f320;
extern "C" const char *g_786848;
extern "C" const char *g_78684c;
extern "C" PathBuf_7494F0 g_91aee0;
extern "C" char g_91efe0[];
extern "C" char s78ad88[], s78ad94[], s78ada4[], s78adb0[], s78adbc[], s78adc0[];

inline void names_4DF8D0(Map_7494F0 *o, char *buf, int n) { sprintf(buf, s78ad88, n); strcpy(g_91aee0.s, Path_Build(&g_84f4e0, g_78684c, buf, 0));
        if (g_84f818->m_8) sprintf(buf, s78ad94, o->m_20); else sprintf(buf, s78ada4, o->m_20);
        sprintf(g_91efe0, Path_Build(&g_84f4e0, g_78684c, buf, 0)); }
// 4DF8D0 Map::Load: Reads the header, block table and cells of the terrain, then the objects of the map.
int Map_7494F0::Load_4DF8D0(int)
{
    int id = m_20;
    int n = 0;
    char buf[128];
    char buf2[256];
    m_2c = 0;
    m_30 = 0;
    if (m_20 != -1) {
        names_4DF8D0(this, buf, m_20);
        if (!g_91aee0.exists())
            m_20 = -1;
    }
    if (!OpenFiles()) {
        m_20 = id;
        names_4DF8D0(this, buf, m_20);
        F556480_2(s78adc0, g_91aee0.s);
        return 0;
    }
    if (m_20 != -1) {
        n = m_c->io(&m_30, 4, 0);
        n += m_c->io(&m_2c, 4, n);
    }
    m_20 = id;
    delete m_c0;
    X_7494F0 *old = m_d0;
    m_c0 = 0;
    if (old) {
        delete old;
        m_d0 = 0;
    }
    if (m_30 == 0 || m_2c == 0)
        return 0;
    m_c4 = m_2c - 1;
    m_c8 = m_30 - 1;
    m_cc = Math_HighestBit_4920A0(m_30 >> 4);
    n += m_c->io(m_34, 0x80, n);
    n += m_c->io(&m_b4, 4, n);
    n += m_c->io(&m_e0, 4, n);
    n += m_c->io(&m_b8, 4, n);
    n += m_c->io(&m_bc, 4, n);
    int w = (m_2c >> 4) << m_cc;
    m_c0 = new unsigned short[w];
    n += m_c->io(m_c0, w * 2, n);
    m_4 = m_18 + n;
    m_d0 = new X_7494F0(this);
    m_d0->Load_4D1040();
    int cur = m_20;
    int e = g_850220;
    if (e) {
        sprintf(buf, s78adb0, cur);
        strcpy(buf2, Path_Build(&g_84f4e0, g_786848, buf, 0));
        void *f = f711870(buf2, s78adbc);
        if (f) {
            f711600(f);
            m_28 = 1;
            m_24 = 0;
            return 1;
        }
    }
    g_98f320->CreateMapNpcs(this);
    m_24 = 0;
    m_28 = 1;
    return 1;
}

/* D2b: unused members of the terrain map 4E01A0 .. 4E0FF0, position differences 4E1030 4E10B0 */
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)
#define AT(l, h) g_cell_D2b[(((h) & 15) << 4) + ((l) & 15)]
#define DIRTY(l, h) { Chunk_D2b *c = g_grid_D2b->GetChunk((l) >> 3, (h) >> 3); if (c) c->ReleaseCollision(); }
/* the parentheses inside the cast add two scheduler nodes: s * r is computed before c is stored */
// 4E01A0 Map::GetHeightAhead: Returns the ground height at a point some way ahead in a direction. Unused.
int Map_D2b::GetHeightAhead(Obj_D2b *o, int *x, int *y, int d)
{
    if (o) {
        float s = (float)sin(o->ang);
        float c = (float)cos(o->ang);
        float r = (float)d;
        float b = c * r;
        float a = ((float)((s * r)));
        *x += (int)a;
        *y -= (int)b;
    }
    return GetInterpolatedHeight(*x, *y);
}
