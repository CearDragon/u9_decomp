// vc5flags: /Oa
#include "ui/HealthBar.h"
#include "ui/ListBox_5CFE40.h"

/* HealthBar_753A40: fun_005d0ac0 (Z27f_sonnet) */
// 5D0AC0 HealthBar::HealthBar: Constructor: health bar with five pictures.
HealthBar_753A40::HealthBar_753A40(int a, int b, int c) : Base_3A40(a, 0)
{
    Rec_3A40 *r = (Rec_3A40 *)g_Av850228->Avatar_GetObject();
    HNpc_3A40 l = *r->GetNpcRecord();
    unsigned short c34 = l.i34;
    unsigned short c38 = l.w38;
    f8c = c34;
    f8e = c38;
    f90 = 0;
    Obj5E *p = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x211);
    f6c = p;
    Tex_3A40 *t = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x23b, 0);
    f74 = t;
    f78 = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x214, 0);
    f7c = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x2a1, 0);
    f80 = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x21c, 0);
    f84 = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x21d, 0);
    Hdr_3A40 *h;
    if (!p) h = 0;
    else h = (Hdr_3A40 *)((char *)p + p->e[0].off);
    int hw = h->w;
    int hh = h->h;
    f34 = hw + b;
    f30 = c;
    f2c = b;
    f38 = hh + c;
    f88 = new Surf_3A40;
    if (g_G4970_3A40->f8 == 0) f88->vf008(t->w + 1, t->h + 1, 8, 0, 1);
    else f88->vf008(t->w + 1, t->h + 1, 0x10, 0, 0);
    f92 = 0;
    f94 = 0;
    f98 = 0;
}

/* Pk_O5b: fun_005d0dd0 (O5b_sonnet) */
extern unsigned long (__stdcall *g_GetTickCount_3A40)(void);
extern float g_f200_3A40;
struct SurfV_5D0DD0 { void DrawSprite(int, int, int); void Blit(ObjG *, int, int, Rect4 *); };
struct Obj_5D0DD0 { HNpc_3A40 *GetNpcRecord_4BF6A0(); };
// 5D0DD0 HealthBar::Draw: Draws the bar: length by the largest hit points, filled part by the present ones, another picture while NPC flag 0x400 is set.
void HealthBar_753A40::Draw_5D0DD0(int a, int b, int c)
{
    HNpc_3A40 npc = *((Obj_5D0DD0 *)g_Av850228->Avatar_GetObject())->GetNpcRecord_4BF6A0();
    Rect4 r;
    r.x1 = f34 - f2c + b; r.y0 = c; r.y1 = f38 - f30 + c; r.x0 = b;
    r.ClipTo(a);
    Obj5E *o = f6c;
    int fr = o->n - 1;
    if (f92) {
        unsigned t = (g_GetTickCount_3A40() - f98) * f94;
        fr = (int)(t * 0.001f);
        if (fr >= o->n - 1) fr = o->n - 1;
        if (fr == o->n - 1) f92 = 0;
        f64 = 1;
    }
    int ptr = !o ? 0 : (int)o + o->e[fr].off;
    g_objG->DrawSprite(ptr, b, c);
    float fa = (float)f8e;
    float ra, k;
    k = fa / g_f200_3A40;
    ra = (float)f8c;
    ra /= fa;
    Tex_3A40 *t = f80;
    int th = t->h;
    float fw = (float)t->w;
    volatile float s1 = *(volatile float *)&k * fw;
    Rect4 r2;
    r2.x1 = (int)fw;
    r2.y0 = 0;
    int sw = (int)s1;
    r2.y1 = th;
    r2.x0 = sw;
    SurfV_5D0DD0 *sf = (SurfV_5D0DD0 *)f88;
    sf->DrawSprite((int)t, 0, 0);
    int yy = c + 0x23;
    sf->Blit(g_objG, b + *(volatile int *)&sw + 0x24, yy, &r2);
    float s2;
    int w2;
    if (*(unsigned *)((char *)&npc + 0xc4) & 0x400) {
        float g = f7c->w; g *= ra; s2 = g * k;
        int th2 = f7c->h;
        w2 = (int)s2;
        r2.x1 = w2; r2.y0 = 0; r2.x0 = 0; r2.y1 = th2;
        sf->DrawSprite((int)f7c, 0, 0);
    } else {
        Tex_3A40 *t2 = f74;
        float g = t2->w; g *= ra; s2 = g * k;
        int th2 = t2->h;
        w2 = (int)s2;
        r2.x1 = w2; r2.y0 = 0; r2.x0 = 0; r2.y1 = th2;
        sf->DrawSprite((int)t2, 0, 0);
    }
    sf->Blit(g_objG, b + 0x24, yy, &r2);
    if (f90) {
        Tex_3A40 *t3 = f78;
        float q = f90 / fa;
        q *= t3->w;
        q *= k;
        int th3 = t3->h;
        r2.x1 = w2;
        r2.y0 = 0;
        sw = (int)(s2 - q);
        r2.y1 = th3;
        r2.x0 = sw;
        sf->DrawSprite((int)t3, 0, 0);
        sf->Blit(g_objG, sw + b + 0x24, yy, &r2);
    }
    Tex_3A40 *t4 = f84;
    g_objG->DrawSprite((int)t4, (int)((float)f74->w * k) - t4->w / 2 + 0x24, 0x1e);
    vf034(&r, b, c);
}

// 5D1110 HealthBar::Flash: Starts the flash animation and raises the bar.
void C_5D1110::Flash(int a) { if (f3c & 1) { f92 = 1; f98 = g_GetTickCount_5CFE40(); f94 = a; f24->RaiseChild(this); } }
