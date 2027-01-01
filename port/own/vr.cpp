/* vr.cpp: the game in the headset. Only if the name of the program contains "vr" (u9_vr.exe): then the picture goes through our OpenGL renderer (u9glide.dll), which talks to the headset (../vr/vr.c).
   own_XXXXXX stands in the place of the game's function at XXXXXX of 1.19f, own_old_XXXXXX is that function itself. Data are at their old addresses.
   Where the player looks, the game looks: the view of the Avatar (yaw, pitch) is the turning of the mouse plus that of the head. The crosshair, the way he walks and what he takes follow from it. */
#include "../vr/vr.h"
typedef unsigned u32;
extern "C" {
__declspec(dllimport) void *__stdcall LoadLibraryA(const char *);
__declspec(dllimport) void *__stdcall GetProcAddress(void *, const char *);
__declspec(dllimport) void *__stdcall GetModuleHandleA(const char *);
__declspec(dllimport) u32 __stdcall GetModuleFileNameA(void *, char *, u32);
__declspec(dllimport) u32 __stdcall GetFileAttributesA(const char *);
double __cdecl sin(double); double __cdecl cos(double);
}
struct V3 { float x, y, z; };
struct Camera {                                                       // the parts that are used here; offsets are those of the game's class
    void **vt; void **dev; float sx; float sz; char _10[0xa4 - 0x10];          // sx, sz: points for a slope of 1
    float cx, cz; char _ac[0xc4 - 0xac]; V3 pos; float rot[4]; V3 target; int distance, mode; char _f4[0x100 - 0xf4];
    char *sprites; char _104[0x13c - 0x104]; char menu; char _13d[3]; float yaw, pitch, roll; int dirty; char _150[0x15c - 0x150]; float fov; char _160[0x220 - 0x160]; int corners;
};
struct View { char _0[0x10]; Camera *cam; char _14[8]; void *script; V3 head; char _2c[0x44 - 0x2c]; float yaw, dyaw, pitch, dpitch; };
struct Game { char _0[0xbc]; Camera *cam; View *view; int c4; void *cursor; };
#define GAME (*(Game **)0x850228)
#define SAILING (*(int *)((*(char **)0x131F668) + 0x20))
template <class T> static T at(u32 a) { return (T)a; }
#define DEV(c, slot, ...) (*(void (__thiscall **)(void *, __VA_ARGS__))((char *)*(c)->dev + slot))
typedef int (__stdcall *Vr)(int, void *);
static Vr vr; static int wanted, stereo, seen; static VrFrame frame;
static float turn, lastyaw, unit = 115;                               // turn: the yaw without the head. unit: lengths of the game in a metre: the eyes of the Avatar are 193 above the ground, those of a man 1.68 m
static char glide_name[] = "u9glide.dll";

extern "C" void __cdecl vr_start()                                    // before the first constructor: one of them loads the renderer
{
    char p[300]; u32 n = GetModuleFileNameA(0, p, 299), i; p[n < 299 ? n : 299] = 0;
    for (i = 0; p[i]; i++) if (p[i] == '\\') n = i + 1;
    for (i = n; p[i]; i++) if ((p[i] | 32) == 'v' && (p[i+1] | 32) == 'r') wanted = 1;
    if (wanted && GetFileAttributesA(glide_name) != 0xffffffff) for (i = 0; i < sizeof glide_name; i++) at<char *>(0x79C8A8)[i] = glide_name[i];
}

/* 55E780 Camera::CreateRenderer: the headset needs the OpenGL renderer */
extern "C" void __fastcall own_old_55E780(Camera *, int, int, int, int, int, int, void *, int, int, int, int);
extern "C" void __fastcall own_55E780(Camera *c, int e, int kind, int a2, int a3, int w, int h, void *a6, int a7, int a8, int a9, int depth)
{
    if (wanted) {
        void *lib = GetModuleHandleA(at<const char *>(0x79C8A8)); if (lib) vr = (Vr)GetProcAddress(lib, "_u9vr@8");
        if (vr) { kind = 3; vr(VR_START, 0); }
    }
    own_old_55E780(c, e, kind, a2, a3, w, h, a6, a7, a8, a9, depth);
}

static void mul(const float *a, const float *b, float *o)             // first b, then a
{
    o[0] = a[0]*b[0] - a[1]*b[1] - a[2]*b[2] - a[3]*b[3]; o[1] = a[0]*b[1] + a[1]*b[0] + a[2]*b[3] - a[3]*b[2];
    o[2] = a[0]*b[2] - a[1]*b[3] + a[2]*b[0] + a[3]*b[1]; o[3] = a[0]*b[3] + a[1]*b[2] - a[2]*b[1] + a[3]*b[0];
}
static V3 rotate(const float *q, const float *v)
{
    float p[4] = { 0, v[0], v[1], v[2] }, c[4] = { q[0], -q[1], -q[2], -q[3] }, t[4], r[4]; mul(q, p, t); mul(t, c, r); V3 o = { r[1], r[2], r[3] }; return o;
}
static void yawed(float a, float *q) { q[0] = (float)cos(a / 2); q[1] = q[2] = 0; q[3] = (float)sin(a / 2); }
static float wrap(float a) { while (a > 3.1415927f) a -= 6.2831855f; while (a < -3.1415927f) a += 6.2831855f; return a; }
static float atan2_(float y, float x) { float r; __asm { fld y } __asm { fld x } __asm { fpatan } __asm { fstp r } return r; }

static int first_person() { Game *g = GAME; return g && g->cam && g->view && g->view->cam == g->cam && !g->view->script && !g->cam->menu && g->cam->mode == 1 && !SAILING; }
static int pointer() { return ((int (__fastcall *)(void *))0x51C0F0)(GAME->cursor) == 1; }

/* 434390 AvatarView_Update: gives the game the direction in which the player looks */
extern "C" void __fastcall own_old_434390(View *);
extern "C" void __fastcall own_434390(View *v)
{
    if (!seen || !vr) { own_old_434390(v); return; }
    Camera *c = v->cam;
    if (!v->script && !c->menu && c->mode == 2 && !SAILING) c->mode = 1;                   // what the key for the first person does
    if (!first_person()) { own_old_434390(v); stereo = 0; return; }
    if (!stereo) { turn = v->yaw; lastyaw = v->yaw; stereo = 1; }
    turn = wrap(turn + v->yaw - lastyaw);                                                  // the mouse, a place the game puts him, a target it holds
    float hy, hp; V3 f; { static const float ahead[3] = { 0, 1, 0 }; f = rotate(frame.headq, ahead); }
    hy = atan2_(-f.x, f.y); { float s = f.z > 0.999f ? 0.999f : f.z < -0.999f ? -0.999f : f.z, k = 1 - s * s, r; __asm { fld k } __asm { fsqrt } __asm { fstp r } hp = atan2_(s, r); }
    if (pointer()) { hy = frame.panel_yaw; hp = 0; }                                       // the free pointer moves on the panel: the view lies behind it
    v->yaw = wrap(turn + hy); v->pitch = hp; v->dyaw = v->dpitch = 0;
    c->yaw = v->yaw; c->pitch = hp; { float a[4], b[4] = { (float)cos(hp / 2), (float)sin(hp / 2), 0, 0 }; yawed(c->yaw, a); mul(a, b, c->rot); } c->roll = 0; c->dirty = 1; c->corners = 0;
    lastyaw = v->yaw; own_old_434390(v);
}

/* the parts of Camera::DrawFrame */
static void world(Camera *c)
{
    if (*at<int *>(0x850220)) { ((void (__fastcall *)(void *))0x5BB470)(at<void *>(0x13206D8)); ((void (__fastcall *)(void *))0x435EF0)(GAME->view); }
    ((void (__fastcall *)(Camera *))c->vt[3])(c); ((void (__fastcall *)(Camera *))c->vt[4])(c);
}
static void windows(Camera *c)
{
    void *l = *at<void **>(0x991938); if (l) for (int k = 0; k < 2; k++) ((void (__thiscall *)(void *, Camera *, int))0x508ED0)(l, c, k);
}
/* 561D90 Camera::DrawFrame */
extern "C" void __fastcall own_old_561D90(Camera *);
extern "C" void __fastcall own_561D90(Camera *c)
{
    if (!vr || !c->dev || !GAME || c != GAME->cam || !vr(VR_BEGIN, &frame)) { own_old_561D90(c); return; }
    seen = 1;
    if (!stereo || !first_person()) { own_old_561D90(c); vr(VR_END, 0); return; }
    V3 pos = c->pos, target = c->target; float rot[4], yaw = c->yaw, pitch = c->pitch, roll = c->roll, sx = c->sx, sz = c->sz, t[4]; int i, k; for (i = 0; i < 4; i++) rot[i] = c->rot[i];
    yawed(turn, t); DEV(c, 0x40)(c->dev);
    for (k = 0; k < 2; k++) {
        const VrEye *e = frame.eye + k; V3 d = rotate(t, e->pos);
        c->pos.x = pos.x + d.x * unit; c->pos.y = pos.y + d.y * unit; c->pos.z = pos.z + d.z * unit; mul(t, e->q, c->rot);
        c->sx = c->cx / e->tx; c->sz = c->cz / e->tz; ((void (__fastcall *)(Camera *))0x55EEA0)(c);                                    // UpdateFrustumPlanes
        c->dirty = 1; c->corners = 0; ((void (__fastcall *)(Camera *))0x55F910)(c); ((void (__fastcall *)(Camera *))0x55F240)(c);     // UpdateMatrices, UpdateFrustumCorners
        vr(VR_TARGET, (void *)k); world(c);
        for (i = 0; i < 0x9a0; i += 0x134) ((void (__thiscall *)(void *, void *))0x432810)(c->sprites + i, c->dev);                   // fades and colours over the whole picture
        DEV(c, 0x8c, int)(c->dev, 15);
    }
    c->pos = pos; c->target = target; for (i = 0; i < 4; i++) c->rot[i] = rot[i]; c->yaw = yaw; c->pitch = pitch; c->roll = roll; c->sx = sx; c->sz = sz;
    ((void (__fastcall *)(Camera *))0x55EEA0)(c); c->dirty = 1; c->corners = 0; ((void (__fastcall *)(Camera *))0x55F910)(c);
    vr(VR_TARGET, (void *)2); windows(c); DEV(c, 0x8c, int)(c->dev, 15); vr(VR_TARGET, (void *)-1); DEV(c, 0x44)(c->dev); vr(VR_END, (void *)1);
}
