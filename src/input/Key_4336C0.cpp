#include "input/KeyCommand_4336C0.h"
#include "input/KeyCommandList_4D1E80.h"
#include "input/KeyCommand_4D4050.h"
#include "input/KeyCommand_503F40.h"
#include "input/KeyCommand_5B1610.h"

// 4336C0 KeyCommand_ZoomReset: Key command: field of view 60 degrees and distance 400.
void __stdcall KeyCommand_ZoomReset(int,int,int,int,int,int fl,int,int)
{
    if ((fl & 0x20) && !(fl & 0x10000)) {
        g_Mgr_5478E0->hero->SetFieldOfView(60.0f);
        g_Mgr_5478E0->hero->fec = 400;
        g_Mgr_5478E0->sub->f58 = 400.0f;
        g_Mgr_5478E0->sub->f54 = 400.0f;
    }
}
// 433720 KeyCommand_ZoomOut: Key command: field of view 5 degrees larger while it is below 90.
void __stdcall KeyCommand_ZoomOut(int,int,int,int,int,int fl,int,int)
{
    if (fl & 0x20) {
        Hero_4336C0 *h = g_Mgr_5478E0->hero;
        float v = h->f15c;
        if (v < 90.0)
            h->SetFieldOfView(v - -5.0);
    }
}
// 433760 KeyCommand_CameraMode: Key command: switches between first and third person.
void __stdcall KeyCommand_CameraMode(int,int,int,int,int,int fl,int,int)
{
    if ((fl & 0x20) && !(fl & 0x10000)) {
        Hero_4336C0 *h = g_Mgr_5478E0->hero;
        switch (h->ff0) {
        case 2:
            h->SetMode(1);
            break;
        default:
            h->fec = 400;
            g_Mgr_5478E0->hero->SetFieldOfView(60.0f);
            g_Mgr_5478E0->hero->SetMode(2);
        }
        g_787310 = 1;
        g_Mgr_5478E0->cam->SetDisabled(0);
        *g_Mgr_5478E0->flag = 0;
    }
}
// 433800 KeyCommand_MomentaryCameraMode: Key command: first person while the key is down, third person when it is released.
void __stdcall KeyCommand_MomentaryCameraMode(int,int,int,int,int,int fl,int,int)
{
    int a = fl & 0x20;
    if (a && !(fl & 0x10000)) {
        g_Mgr_5478E0->hero->SetMode(1);
        g_787310 = 1;
        g_Mgr_5478E0->cam->SetDisabled(0);
        *g_Mgr_5478E0->flag = 0;
    }
    if (!a) {
        g_Mgr_5478E0->hero->fec = 400;
        g_Mgr_5478E0->hero->SetFieldOfView(60.0f);
        g_Mgr_5478E0->hero->SetMode(2);
        g_787310 = 1;
        g_Mgr_5478E0->cam->SetDisabled(a);
        *g_Mgr_5478E0->flag = a;
    }
}
// 4338D0 KeyCommand_TakeScreenshot: Key command: saves a screenshot when the key is released.
void __stdcall KeyCommand_TakeScreenshot(int,int,int,int,int,int fl,int,int)
{
    if (!(fl & 0x20))
        g_Mgr_5478E0->hero->SaveScreenshot();
}
// 4365E0 Key_ToggleScreenCenter: Key command: switches the option for the camera height while swimming.
void __stdcall Key_ToggleScreenCenter(int,int,int,int,int,int fl,int,int)
{
    if ((fl & 0x20) && !(fl & 0x10000))
        g_Mgr_5478E0->sub->f7c = (g_Mgr_5478E0->sub->f7c == 0);
}
// 436610 Key_MomentaryFirstPerson: Key command: first person view while the key is down, back to third person (distance 400, field of view 60) when released.
void __stdcall Key_MomentaryFirstPerson(int,int,int,int,int,int fl,int,int)
{
    if ((fl & 0x20) && !(fl & 0x10000)) {
        g_Mgr_5478E0->hero->SetMode(1);
        *g_Mgr_5478E0->flag = 0;
    } else if (!(fl & 0x20) && (fl & 0x10000)) {
        g_Mgr_5478E0->hero->fec = 400;
        g_Mgr_5478E0->hero->SetFieldOfView(60.0f);
        g_Mgr_5478E0->hero->SetMode(2);
        *g_Mgr_5478E0->flag = 0;
    }
}
// 437330 Object_CreateByType: Creates an object of a type number at a point with a rotation and flags; returns the reference.
Slot_4336C0 __fastcall Object_CreateByType(unsigned short id, Pt_4336C0 *p, IV_4336C0 *q, int f)
{
    return Item_CreateAt(id, g_Recs16_63B590[id].s6, p, q, f);
}
#define BYTE_IN(sh)  (d->p++, (unsigned)d->p[-1])
// 439B20 MicroTalk_Init: Reads the header of a MicroTalk stream and builds the gain table of 64 steps.
void __fastcall MicroTalk_Init(unsigned char *p, Dec_4336C0 *d)
{
    d->bits = *p;
    d->n = 8;
    d->p = p + 1;
    unsigned a = g_784f04 & d->bits;
    d->bits = d->bits >> 1;
    d->n = 7;
    d->bits = ((unsigned)*d->p << 7) | d->bits;
    d->n = 15;
#if U9_VER >= 107
    d->a = a;
    d->p++;
#else
    d->p++;
    d->a = a;
#endif
    unsigned b = g_784f10 & d->bits;
    d->n = 11;
    d->bits = d->bits >> 4;
    d->b = 32 - b;
    unsigned c = g_784f10 & d->bits;
    d->bits = d->bits >> 4;
    d->n = 7;
    d->bits = ((unsigned)*d->p << 7) | d->bits;
    d->p++;
    d->c = (float)(unsigned)(c + 1) * 8.0;
    d->n = 15;
    unsigned k = g_784f18 & d->bits;
    d->n = 9;
    d->bits = d->bits >> 6;
    int i;
    float *q = d->f;
    for (i = 0; i < 63; i++) {
        float t = (float)(q[-1] * (1.04 - (double)k * -0.001));
        q++;
        q[-1] = t;
    }
    for (i = 0; i < 12; i++) { d->z0[i] = 0; d->z1[i] = 0; }
    for (i = 0; i < 0x144; i++) d->z2[i] = 0;
}

#pragma intrinsic(strcmp)
extern "C" int strcmp(const char *, const char *);
// 4D2030 Key_IsReserved: Returns whether a key name is one of those the player cannot assign: ESC, F1 to F12, PrintScrn.
bool __fastcall Key_IsReserved(char *s)
{
    char keys[15][15] = { "ESC", "ESCAPE", "F1", "F2", "F3", "F4", "F5", "F6", "F7", "F8", "F9", "F10", "F11", "F12", "PrintScrn" };
    f713900_4D(s);
    for (int i = 0; i < 15; i++)
        if (!strcmp(s, keys[i])) return true;
    return false;
}

// 4D4050 KeyCommand_Pause: Key command: opens the journal window that pauses the game.
void __fastcall KeyCommand_Pause(int, int, Ev_4D4050 ev) {
    if ((ev.f & 0x20) && !(ev.f & 0x10000)) {
        Hx_4D4050 *h = g_Mgr_4D4050->GetRoot()->pd8;
        if (!g_Win_4D4050 && h->IsElementEnabled(8))
            g_Win_4D4050 = new Win_4D4050(g_Mgr_4D4050->GetRoot(), 0, 0);
    }
}

// 503F40 Pathfinder_CreateToPointDefault: Creates a path search to a point with all other values standard. Unused.
Obj_503F40_D2d *__fastcall Pathfinder_CreateToPointDefault(int a, int b, int c, int d, int e)
{
    return Pathfinder_CreateToPoint(a, b, c, 0, 0, 0, 0, d, e, -1, 0, 0, 0);
}
// 504280 PathGrid::~PathGrid: Frees the cells. Unused, inlined.
void Grid_504280_D2d::f504280_D2d() { del_D2d(cells); }
// 504290 PathGrid::GetCell: Returns the cell of a column and row, or null outside. Unused, inlined.
Cell_503F70 *Grid_504280_D2d::GetCell(unsigned x, unsigned y)
{
    if (x < w && y < h) {
        Cell_503F70 *c = &cells[y * w + x];
        c->x = x;
        c->y = y;
        return c;
    }
    return 0;
}
// console command: path grid from the avatar to the target position
// 504EE0 KeyCommand_StartTestPath: Key command: starts a test path for the Avatar to the point under the mouse. Not registered.
void __fastcall KeyCommand_StartTestPath(Ev_504EE0_D2d e)
{
    if ((e.flags & 0x20) && !(e.flags & 0x10000)) {
        if (g_850228_504EE0_D2d->c8->GetHitModel() && g_850228_504EE0_D2d->bc->f0 == 2) {
            Obj_504EE0_D2d *p = Npc_GetObject(0);
            Hold_504EE0_D2d *h = g_8515e8_504EE0_D2d->GetSlot(p);
            Mid_504EE0_D2d *m = p->GetActorControl();
            V3_504EE0_D2d pos;
            g_850228_504EE0_D2d->c8->GetHitPoint(&pos);
            if (g_991930_D2d) {
                delete g_991930_D2d;
                g_991930_D2d = 0;
            }
            g_991930_D2d = new Grid_504280_D2d(*h->GetAppearance(p)->GetPosition(), pos, h->own, h->own->g104(), m->e8);
        }
    }
}
// console command: one search step
// 505030 KeyCommand_StepTestPath: Key command: runs one step of the test path. Not registered.
void __stdcall KeyCommand_StepTestPath(float x, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000) && g_991930_D2d) {
        if (g_991930_D2d->f74) g_991930_D2d->GetNextWaypoint((V3_504EE0_D2d *)&x);
        else g_991930_D2d->Search(5);
    }
}
// 505070 KeyCommand_DeleteTestPath: Key command: deletes the test path. Not registered.
void __stdcall KeyCommand_DeleteTestPath(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000) && g_991930_D2d) {
        delete g_991930_D2d;
        g_991930_D2d = 0;
    }
}
// 508340 GumpBitmapNode::GumpBitmapNode: Constructor. Unused, inlined.
A_508340_D2d::A_508340_D2d() { mc = 1; }
// 508380 GumpBitmap::GumpBitmap: Constructor: no tiles, no flags. Unused, inlined in 508D50.
#if U9_VER >= 118
B_508380_D2d::B_508380_D2d() { m10 = 0; m510 = 4; m514 = 0; m518 = 0; m14 = 0; }
#else
B_508380_D2d::B_508380_D2d() { m10 = 0; m510 = 4; m514 = 0; m518 = 0; }
#endif
// 508530 GumpBitmap::AllocateTexture: Gets a new texture number for a tile. Unused, inlined.
Pr_508530_D2d B_508380_D2d::AllocateTexture()
{
    Pr_508530_D2d r;
#if U9_VER >= 118
    if (m14 >= m10) {
        r = g_84f7f4_D2d->AllocateMemoryBitmap();
        ids[m10] = r.a;
        m10++;
        m14++;
        g_84f7f4_D2d->SetMemoryBitmap(r.a, r.b, 0);
    } else {
        r.a = ids[m14];
        m14++;
        r.b = 0;
    }
#else
    if (g_107_974574 >= m10) {
        r = g_84f7f4_D2d->AllocateMemoryBitmap();
        ids[m10] = r.a;
        m10++;
        g_107_974574++;
        g_84f7f4_D2d->SetMemoryBitmap(r.a, r.b, 0);
    } else {
        int t = ids[g_107_974574++];
        r.a = t;
        r.b = 0;
    }
#endif
    return r;
}
// 509200 GumpRenderer::FindBitmap: Returns the entry of a bitmap. Unused, inlined.
Node_509200_D2d *Mgr_509200_D2d::FindBitmap(int key, List_509200_D2d **out)
{
    Node_509200_D2d *c = 0;
    while (List_509200_D2d::Ok(c = b.Nx(c))) if (c->key == key) { *out = &b; return c; }
    while (List_509200_D2d::Ok(c = a.Nx(c))) if (c->key == key) { *out = &a; return c; }
    *out = 0;
    return 0;
}

inline int Up(unsigned f) { return (f & 8) || (f & 0x80) || (f & 0x100); }
inline int Dn(unsigned f) { return (f & 0x40) || (f & 0x600); }
// 5B1610 KeyCommand_SidestepLeft: Key command: moves to the left while the key is held.
void __stdcall KeyCommand_SidestepLeft(int a, int b, int c, int d, int e, unsigned f, int g_, int h)
{
    if (f & 0x20) {
        f |= 8;
        Glob_5B1610 *g = g_Glob_5B1610;
        if (g->c1c == 0 && g->f50 == 0) {
            if (g->c1d == 0) {
                g->c1e = 1;
                if (Up(f) && Dn(f))
                    g->f18 = -1;
                else if (Up(f))
                    g->f14 = -1;
                else if (Dn(f))
                    g->f14 = 1;
                else
                    g->f18 = 1;
            }
            g_Glob_5B1610->c1d = 1;
        }
    } else {
        g_Glob_5B1610->c1d = 0;
        Glob_5B1610 *g = g_Glob_5B1610;
        if (g->c1d == 0) {
            g->f14 = 0;
            g->f18 = 0;
            g->c1e = 0;
            g_Flag_5B1610 = 1;
            Unit_5B1610 *u = g_Npc_5B1610->GetAI_4F7260(0);
            if (u) {
                u->s14->v138(0);
                u->s10->Unlock_558FA0(3);
                u->v1E8();
            }
            if (g->f20 != 0) g_Flag_5B1610 = 0;
        }
    }
}
// 5B1870 KeyCommand_SidestepRight: Key command: moves to the right while the key is held.
void __stdcall KeyCommand_SidestepRight(int a, int b, int c, int d, int e, unsigned f, int g_, int h)
{
    if (f & 0x20) {
        f |= 0x40;
        Glob_5B1610 *g = g_Glob_5B1610;
        if (g->c1c == 0 && g->f50 == 0) {
            if (g->c1d == 0) {
                g->c1e = 1;
                if (Up(f) && Dn(f))
                    g->f18 = -1;
                else if (Up(f))
                    g->f14 = -1;
                else if (Dn(f))
                    g->f14 = 1;
                else
                    g->f18 = 1;
            }
            g_Glob_5B1610->c1d = 1;
        }
    } else {
        g_Glob_5B1610->c1d = 0;
        Glob_5B1610 *g = g_Glob_5B1610;
        if (g->c1d == 0) {
            g->f14 = 0;
            g->f18 = 0;
            g->c1e = 0;
            g_Flag_5B1610 = 1;
            Unit_5B1610 *u = g_Npc_5B1610->GetAI_4F7260(0);
            if (u) {
                u->s14->v138(0);
                u->s10->Unlock_558FA0(3);
                u->v1E8();
            }
            if (g->f20 != 0) g_Flag_5B1610 = 0;
        }
    }
}
// 5B1AD0 KeyCommand_Forward: Key command: moves forward while the key is held.
void __stdcall KeyCommand_Forward(int a, int b, int c, int d, int e, unsigned f, int g_, int h)
{
    if (f & 0x20) {
        Glob_5B1610 *g = g_Glob_5B1610;
        if (g->c1c == 0 && g->f50 == 0) {
            if (g->c1d == 0) {
                g->c1e = 1;
                if (Up(f) && Dn(f))
                    g->f18 = -1;
                else if (Up(f))
                    g->f14 = -1;
                else if (Dn(f))
                    g->f14 = 1;
                else
                    g->f18 = 1;
            }
            g_Glob_5B1610->c1d = 1;
        }
    } else {
        g_Glob_5B1610->c1d = 0;
        Glob_5B1610 *g = g_Glob_5B1610;
        if (g->c1d == 0) {
            g->f14 = 0;
            g->f18 = 0;
            g->c1e = 0;
            g_Flag_5B1610 = 1;
            Unit_5B1610 *u = g_Npc_5B1610->GetAI_4F7260(0);
            if (u) {
                u->s14->v138(0);
                u->s10->Unlock_558FA0(3);
                u->v1E8();
            }
            if (g->f20 != 0) g_Flag_5B1610 = 0;
        }
    }
}
// 5B1D30 KeyCommand_Backward: Key command: moves back while the key is held.
void __stdcall KeyCommand_Backward(int a, int b, int c, int d, int e, unsigned f, int g_, int h)
{
    if (f & 0x20) {
        f |= 0x48;
        Glob_5B1610 *g = g_Glob_5B1610;
        if (g->c1c == 0 && g->f50 == 0) {
            if (g->c1d == 0) {
                g->c1e = 1;
                if (Up(f) && Dn(f))
                    g->f18 = -1;
                else if (Up(f))
                    g->f14 = -1;
                else if (Dn(f))
                    g->f14 = 1;
                else
                    g->f18 = 1;
            }
            g_Glob_5B1610->c1d = 1;
        }
    } else {
        g_Glob_5B1610->c1d = 0;
        Glob_5B1610 *g = g_Glob_5B1610;
        if (g->c1d == 0) {
            g->f14 = 0;
            g->f18 = 0;
            g->c1e = 0;
            g_Flag_5B1610 = 1;
            Unit_5B1610 *u = g_Npc_5B1610->GetAI_4F7260(0);
            if (u) {
                u->s14->v138(0);
                u->s10->Unlock_558FA0(3);
                u->v1E8();
            }
            if (g->f20 != 0) g_Flag_5B1610 = 0;
        }
    }
}
// 5B1F90 KeyCommand_Climb: Key command: climbs.
void __stdcall KeyCommand_Climb(int a, int b, int c, int d, int e, unsigned f, int g_, int h)
{
    if ((f & 0x20) && g_Glob_5B1610->f20 == 0 && g_Glob_5B1610->f50 == 0) {
        Rr_5B1610 *r = g_ObjMgr_5B1610->GetRoot();
        if (r->m70.GetItem() == 0)
            g_Glob_5B1610->Move_5B0D10(10);
    }
}
// 5B1FE0 KeyCommand_Jump: Key command: jumps.
void __stdcall KeyCommand_Jump(int a, int b, int c, int d, int e, unsigned f, int g_, int h)
{
    if ((f & 0x20) && g_Glob_5B1610->f20 == 0 && g_Glob_5B1610->f50 == 0) {
        Rr_5B1610 *r = g_ObjMgr_5B1610->GetRoot();
        if (r->m70.GetItem() == 0) {
            if (g_Mgr_5B1610->c8->GetMode() != 1)
                g_Glob_5B1610->Move_5B0D10(11);
        }
    }
}
