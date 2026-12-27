// vc5flags: /Oa
/* Pk_O3b: fun_005cff50, fun_005d00f0, fun_005d0270, fun_005d0610 (O3b_sonnet) */
#include "ui/WorldMapGump_7539B0.h"
/* Pk_S11f: fun_005d0270 (S11f_sonnet) */
// 5D0270 WorldMapGump::~WorldMapGump: Destructor: frees the pictures, gives pointer and sounds back.
WorldMapGump::~WorldMapGump() {
    for (int i = 0; i < 2; i++)
        operator delete(f90[i]);
    operator delete(f98);
    g_13259C8 = 0;
    *g_Av_007539B0->pd4 = f7c;
    g_Snd_007539B0->SetPaused(0);
}

struct Sw_5CFF50 { void ReleaseSurface(); };
// 5CFF50 WorldMapGump::WorldMapGump: Constructor: full-screen map of the present place; takes the pointer away and stops the player.
// 5D00F0 WorldMapGump::WorldMapGump: Constructor for a map or picture chosen by its table number; also pauses the sounds. Entries without a map number are plain pictures.
WorldMapGump::WorldMapGump(int p, Obj_007539B0 *o) : Base_00753EE0(Cfg_00753EE0(0x100000, ~0x100000, 0), p, -2), m9c(0) {
    f6c = 0; f70 = 0; f74 = 0; f78 = 0; f80 = 1; f84 = 0;
    f8c = o;
    f88 = (Ent_007539B0 *)g_tab_007539B0;
    for (int i = 0; g_tab_007539B0[i]; i += 10)
        if (g_tab_007539B0[i] == f8c->f20) { f88 = (Ent_007539B0 *)&g_tab_007539B0[i]; break; }
    for (int j = 0; j < 2; j++) f90[j] = g_ActiveBitmapFlx_0084F7F4->LoadFrame(g_tex_007539B0[j], 0);
    f98 = g_ActiveBitmapFlx_0084F7F4->LoadFrame(f88->tex, 0);
    f34 = 640; f30 = 0; f2c = 0; f38 = 480;
    m9c.a = 0;
    AddWantedKeys(this, -1);
    TakeFullScreen();
    int *q = g_Av_007539B0->pd4;
    f7c = *q;
    *q = 0;
    ((Sw_5CFF50 *)q)->ReleaseSurface();
    g_13259C8 = 1;
    g_Glob_007539B0->StopMoving(0);
}
WorldMapGump::WorldMapGump(int p, int n, Obj_007539B0 *o) : Base_00753EE0(Cfg_00753EE0(0x100000, ~0x100000, 0), p, -2), m9c(0) {
    f6c = 0; f70 = 0; f74 = 0;
    f80 = 0;
    f8c = o;
    f88 = &((Ent_007539B0 *)g_tab_007539B0)[n];
    if (f88->id == -1) f78 = 1; else f78 = 0;
    for (int j = 0; j < 2; j++) f90[j] = g_ActiveBitmapFlx_0084F7F4->LoadFrame(g_tex_007539B0[j], 0);
    f98 = g_ActiveBitmapFlx_0084F7F4->LoadFrame(f88->tex, 0);
    f34 = 640; f30 = 0; f2c = 0; f38 = 480;
    m9c.a = 0;
    AddWantedKeys(this, -1);
    TakeFullScreen();
    int *q = g_Av_007539B0->pd4;
    f7c = *q;
    *q = 0;
    ((Sw_5CFF50 *)q)->ReleaseSurface();
    g_13259C8 = 1;
    g_Snd_007539B0->SetPaused(1);
}
struct Sw_5D0610 { void OnMouseMove(int, int, int, int); };
Obj_007539B0 *__fastcall Map_GetManager(int);
// 5D0610 WorldMapGump::OnMouse: A click closes the map; in the cheat mode it first takes the Avatar to that place.
int WorldMapGump::vf008(Msg8_007539B0 *m) {
    switch (m->code) {
    case 2:
    case 0x800:
        if (f74) {
            Ent_007539B0 *e = f88;
            Obj_007539B0 *o = Map_GetManager(e->id);
            f8c = o;
            if (o) {
                int x0 = e->x0, y0 = e->y0, w = e->x1 - x0, h = e->y1 - y0;
                float fx = m->x;
                float fy = m->y;
                fx -= 50.0f;
                fy -= 33.0f;
                fx *= (1.0f / 540.0f);
                fy *= (1.0f / 413.0f);
                fx *= w;
                fy *= h;
                float px = x0 + fx;
                float py = (o->f2c << 7) - (y0 + fy);
                float pz = (unsigned)o->GetCellHeight((int)(px * 0.0078125f), (int)(py * 0.0078125f)) + 1.0f;
                V3_007539B0 v(px, py, pz);
                X_007539B0 x;
                g_Av_007539B0->ChangeMap(o, 0, 0, &v, &x, 0);
            }
        }
        if (f84 == 1) v4C();
        return 1;
    case 4:
    case 0x1000:
        f84 = 1;
        return 1;
    case 0x10000:
        f84 = 0;
        if (*g_Av_007539B0->pd4)
            ((Sw_5D0610 *)g_Av_007539B0->pd4)->OnMouseMove(g_Av_007539B0->fb4, g_Av_007539B0->f4, m->x, m->y);
        return 1;
    default:
        return 0;
    }
}
