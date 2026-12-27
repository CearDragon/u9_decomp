// vc5flags: /Oa
#include "ui/GumpSurface_5CB2B0.h"
#include "ui/GumpSurface_5CFBB0.h"
#include "ui/ListBox_5CFE40.h"

/* Pk_N3i: fun_005cfb80, fun_005cff30 (N3i_sonnet) */
// 5CFB80 GumpSurface::GumpSurface: Constructor: no picture yet, marked to be used.
St_5CFB80::St_5CFB80() { m0 = 1; m4 = 0; m8 = 0; mC = 0; m10 = 0; }
// 5CFF30 GumpSurface::BringToFront: Draws the picture above the others.
void Own_5CFF30::BringToFront() { g_Ctx_5CFBB0->MoveToTop(m10, 0); }

/* Pk_N1h: fun_005cfbb0, fun_005cfbf0, fun_005cfc80, fun_005cfce0 (N1h_sonnet) */
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 5CFBB0 GumpSurface::Release: Takes the picture from the rasterizer and frees it.
void Anon_5CFBB0::Release_5CFBB0() {
    if (m4) {
        g_Ctx_5CFBB0->RemoveKey((int)m10);
        m4 = 0;
    }
#if U9_VER < 118
    if (g_Prov_5CFBB0 && g_Prov_5CFBB0->m8 && m10) *(int *)&m10->_p440[4] = 0;
#endif
    if (m10) {
        delete m10;
        m10 = 0;
    }
}

// 5CFBF0 GumpSurface::Create: Makes a new picture of 8 or 16 bits per point.
void Anon_5CFBB0::Create_5CFBF0(int w, int h) {
    Release_5CFBB0();
    m10 = new Surf_5CFBB0;
    if (!g_Prov_5CFBB0->m8)
        m10->vf008(w, h, 8, 0, 1);
    else
        m10->vf008(w, h, 0x10, 0, 0);
}

// 5CFC80 GumpSurface::Clear: Fills the picture with the transparent color (254, or 0 with 16 bits).
void Anon_5CFBB0::Clear_5CFC80() {
    Surf_5CFBB0 *s = m10;
    int h = s->m14, w = s->m18;
    if (!g_Prov_5CFBB0->m8) {
        memset(s->m43c, 0xfe, w * h);
    } else {
        int n = w * h;
        short *p = (short *)s->m43c;
        for (int i = 0; i < n; i++)
#if U9_VER >= 118
            p[i] = 0;
#else
            p[i] = 0x7c1f;                        // magenta
#endif
    }
}

extern int g_13259c8;
extern Bmp_5CFBB0 *g_1325a58;
extern Surf_5CFBB0 *g_133393c;
struct Sav_5CFBB0 {
    Surf_5CFBB0 *old;
    Sav_5CFBB0(Surf_5CFBB0 *s) { old = g_133393c; g_133393c = s; }
    ~Sav_5CFBB0() { g_133393c = old; }
};
// 5CFCE0 GumpSurface::Render: Lets a gump draw itself into its own picture and gives it to the rasterizer.
void Anon_5CFBB0::Render(Bmp_5CFBB0 *a) {
    if (g_13259c8 && g_1325a58 && a != g_1325a58)
        return;
    if (!m10)
        Create_5CFBF0(a->r.x1 - a->r.x0, a->r.y1 - a->r.y0);
    Clear_5CFC80();
    Surf_5CFBB0 *s = m10;
    Sav_5CFBB0 sav(s);
    int x0 = a->r.x0, y0 = a->r.y0;
    int w = a->r.x1 - x0, h = a->r.y1 - y0;
    a->r.x0 = 0; a->r.y0 = 0; a->r.x1 = w; a->r.y1 = h;
    a->vf030(&a->r, 0, 0);
    g_Ctx_5CFBB0->AddBitmap((int)s, (float)x0, (float)y0, a->m4c, 0);
    g_Ctx_5CFBB0->MoveToTop((int)s, 0);
    m4 = 1;
    if (m8)
        g_Ctx_5CFBB0->SetVisible((int)s, 0);
    g_Ctx_5CFBB0->SetShadow((int)s, mC);
    a->r.x0 = x0; a->r.y0 = y0; a->r.x1 = x0 + a->r.x1; a->r.y1 = y0 + a->r.y1;
}

// 5CFE40 GumpSurface::RenderCursor: The same for the mouse pointer.
void C_5CFE40::RenderCursor(Rc_5CFE40 *r, X_5CFE40 *x, int a, int b)
{
    if (!f10) Create_5CFBF0(a, b);
    Clear_5CFC80();
    int x0 = r->x0, y0 = r->y0;
    int w = r->x1 - x0, h = r->y1 - y0;
    r->x0 = 0; r->y0 = 0; r->x1 = w; r->y1 = h;
    x->Paint(f10);
    g_inst_5CFE40->AddBitmap(f10, (float)x0, (float)y0, 1, 0);
    g_inst_5CFE40->MoveToTop(f10, 1);
    r->x0 = x0; r->y0 = y0; r->x1 = x0 + r->x1; r->y1 = y0 + r->y1;
    f4 = 1;
}

// 5CFF00 GumpSurface::MoveToGump: Moves the picture on the screen to the place of the gump.
void C_5CFE40::MoveToGump(Ob_5CFE40 *o) { g_inst_5CFE40->MoveBitmap(f10, (float)o->f2c, (float)o->f30); }
