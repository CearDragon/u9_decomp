typedef int tpad0;
typedef int tpad1;
typedef int tpad2;
typedef int tpad3;
typedef int tpad4;
typedef int tpad5;
typedef int tpad6;
typedef int tpad7;
typedef int tpad8;
typedef int tpad9;
typedef int tpad10;
typedef int tpad11;
typedef int tpad12;
typedef int tpad13;
typedef int tpad14;
typedef int tpad15;
typedef int tpad16;
typedef int tpad17;
typedef int tpad18;
typedef int tpad19;
typedef int tpad20;
typedef int tpad21;
typedef int tpad22;
typedef int tpad23;
typedef int tpad24;
typedef int tpad25;
typedef int tpad26;
typedef int tpad27;
typedef int tpad28;
typedef int tpad29;
typedef int tpad30;
typedef int tpad31;
typedef int tpad32;
typedef int tpad33;
typedef int tpad34;
typedef int tpad35;
typedef int tpad36;
typedef int tpad37;
typedef int tpad38;
typedef int tpad39;
typedef int tpad40;
typedef int tpad41;
typedef int tpad42;
typedef int tpad43;
typedef int tpad44;
typedef int tpad45;
typedef int tpad46;
typedef int tpad47;
typedef int tpad48;
typedef int tpad49;
typedef int tpad50;
typedef int tpad51;
typedef int tpad52;
typedef int tpad53;
typedef int tpad54;
typedef int tpad55;
typedef int tpad56;
typedef int tpad57;
typedef int tpad58;
typedef int tpad59;
typedef int tpad60;
typedef int tpad61;
typedef int tpad62;
typedef int tpad63;
typedef int tpad64;
typedef int tpad65;
typedef int tpad66;
typedef int tpad67;
typedef int tpad68;
typedef int tpad69;
typedef int tpad70;
typedef int tpad71;
typedef int tpad72;
typedef int tpad73;
typedef int tpad74;
typedef int tpad75;
typedef int tpad76;
typedef int tpad77;
typedef int tpad78;
typedef int tpad79;
typedef int tpad80;
typedef int tpad81;
typedef int tpad82;
typedef int tpad83;
typedef int tpad84;
typedef int tpad85;
typedef int tpad86;
typedef int tpad87;
typedef int tpad88;
typedef int tpad89;
typedef int tpad90;
typedef int tpad91;
typedef int tpad92;
typedef int tpad93;
typedef int tpad94;
typedef int tpad95;
typedef int tpad96;
typedef int tpad97;
typedef int tpad98;
typedef int tpad99;
typedef int tpad100;
typedef int tpad101;
typedef int tpad102;
typedef int tpad103;
typedef int tpad104;
typedef int tpad105;
typedef int tpad106;
typedef int tpad107;
typedef int tpad108;
typedef int tpad109;
typedef int tpad110;
typedef int tpad111;
typedef int tpad112;
typedef int tpad113;
typedef int tpad114;
typedef int tpad115;
typedef int tpad116;
typedef int tpad117;
typedef int tpad118;
typedef int tpad119;
typedef int tpad120;
typedef int tpad121;
typedef int tpad122;
typedef int tpad123;
typedef int tpad124;
typedef int tpad125;
typedef int tpad126;
typedef int tpad127;
typedef int tpad128;
typedef int tpad129;
typedef int tpad130;
typedef int tpad131;
typedef int tpad132;
typedef int tpad133;
typedef int tpad134;
typedef int tpad135;
typedef int tpad136;
typedef int tpad137;
typedef int tpad138;
typedef int tpad139;
typedef int tpad140;
typedef int tpad141;
typedef int tpad142;
typedef int tpad143;
typedef int tpad144;
typedef int tpad145;
typedef int tpad146;
typedef int tpad147;
typedef int tpad148;
typedef int tpad149;
typedef int tpad150;
typedef int tpad151;
typedef int tpad152;
typedef int tpad153;
typedef int tpad154;
#include "render/software/SoftwareRasterizer_74FE30.h"
#include "render/software/SoftwareRasterizer_5A2760.h"
extern int g_ad0f20, g_993294;
// 518B10 SoftTile_SetComposite: Turns the mode on in which the tiles are mixed with a background picture.
void __fastcall SoftTile_SetComposite(int v) { g_ad0f20 = v; g_993294 = v; }
// 5A2680 SoftwareRasterizer::EmitTriangle: Converts the corners of a triangle to fixed point and passes it on to BinTriangle.
void SoftwareRasterizer::EmitTriangle(float *a, float *b, float *c)
{
    g_free_O7b = g_pool_O7b;
    g_tri_O7b[0].x = f2i_O7b(a[0]);
    g_tri_O7b[0].y = f2i_O7b(a[1]);
    g_tri_O7b[0].next = &g_tri_O7b[1];
    g_tri_O7b[1].x = f2i_O7b(b[0]);
    g_tri_O7b[1].y = f2i_O7b(b[1]);
    g_tri_O7b[1].next = &g_tri_O7b[2];
    g_tri_O7b[2].x = f2i_O7b(c[0]);
    g_tri_O7b[2].y = f2i_O7b(c[1]);
    g_tri_O7b[2].next = &g_tri_O7b[0];
    BinTriangle(a, b, c);
}
// 5A2760 SoftwareRasterizer::BinTriangle: Drops back faces, clips to the screen, builds the edges, shade and texture steps of the polygon and puts it into the list of its first tile column.
void SoftwareRasterizer::BinTriangle(float *a, float *b, float *c)
{
    float dx1 = (float)(g_tri_O7b[1].x - g_tri_O7b[0].x);
    float dy1 = (float)(g_tri_O7b[1].y - g_tri_O7b[0].y);
    float dx2 = (float)(g_tri_O7b[2].x - g_tri_O7b[0].x);
    float dy2 = (float)(g_tri_O7b[2].y - g_tri_O7b[0].y);
    float area = dy2 * dx1 - dx2 * dy1;
    Pt_O7b *head = g_tri_O7b;
    int lo = 0x10000000;
    int hi = -0x10000000;
    if (area > 536870912.0) {
        if (area > *(float *)&m_49d08)
            m_04 |= 0x80;
        if ((m_04 & 0x3c) != 0x3c) {
            if (!(m_04 & 4)) {
                g_clipx_O7b = 0xc000;
            Pt_O7b *in = 0, *out = 0;
            Pt_O7b **tin = &in, **tout = &out;
            Pt_O7b *n = head;
            int dn = n->x - g_clipx_O7b;
            do {
                Pt_O7b *p = n;
                int d = dn;
                n = p->next;
                dn = n->x - g_clipx_O7b;
                if (d > 0) {
                    *tin = p;
                    tin = &p->next;
                    if (dn > 0)
                        goto next1;
                } else {
                    *tout = p;
                    tout = &p->next;
                    if (dn <= 0)
                        goto next1;
                }
                {
                    Pt_O7b *q = g_free_O7b++;
                    Pt_O7b *r = g_free_O7b++;
                    SoftRaster_ClipEdgeAtX(q, p, n, d, dn);
                    r->x = q->x;
                    r->y = q->y;
                    *tout = q;
                    *tin = r;
                    tout = &q->next;
                    tin = &r->next;
                }
            next1:;
            } while (n != head);
            *tin = in;
            *tout = out;
            head = in;
            if (!head)
                return;
            }
            if (!(m_04 & 8)) {
                g_clipx_O7b = m_49ce8 * 0x10000 + 0x4000;
            Pt_O7b *in = 0, *out = 0;
            Pt_O7b **tin = &in, **tout = &out;
            Pt_O7b *n = head;
            int dn = n->x - g_clipx_O7b;
            do {
                Pt_O7b *p = n;
                int d = dn;
                n = p->next;
                dn = n->x - g_clipx_O7b;
                if (d > 0) {
                    *tin = p;
                    tin = &p->next;
                    if (dn > 0)
                        goto next2;
                } else {
                    *tout = p;
                    tout = &p->next;
                    if (dn <= 0)
                        goto next2;
                }
                {
                    Pt_O7b *q = g_free_O7b++;
                    Pt_O7b *r = g_free_O7b++;
                    SoftRaster_ClipEdgeAtX(q, p, n, d, dn);
                    r->x = q->x;
                    r->y = q->y;
                    *tout = q;
                    *tin = r;
                    tout = &q->next;
                    tin = &r->next;
                }
            next2:;
            } while (n != head);
            *tin = in;
            *tout = out;
            head = out;
            if (!head)
                return;
            }
            if (!(m_04 & 0x10)) {
                g_clipy_O7b = 0;
            Pt_O7b *in = 0, *out = 0;
            Pt_O7b **tin = &in, **tout = &out;
            Pt_O7b *n = head;
            int dn = n->y - g_clipy_O7b;
            do {
                Pt_O7b *p = n;
                int d = dn;
                n = p->next;
                dn = n->y - g_clipy_O7b;
                if (d > 0) {
                    *tin = p;
                    tin = &p->next;
                    if (dn > 0)
                        goto next3;
                } else {
                    *tout = p;
                    tout = &p->next;
                    if (dn <= 0)
                        goto next3;
                }
                {
                    Pt_O7b *q = g_free_O7b++;
                    Pt_O7b *r = g_free_O7b++;
                    SoftRaster_ClipEdgeAtY(q, p, n, d, dn);
                    r->x = q->x;
                    r->y = q->y;
                    *tout = q;
                    *tin = r;
                    tout = &q->next;
                    tin = &r->next;
                }
            next3:;
            } while (n != head);
            *tin = in;
            *tout = out;
            head = in;
            if (!head)
                return;
            }
            if (!(m_04 & 0x20)) {
                g_clipy_O7b = (m_49cec & ~15) << 16;
            Pt_O7b *in = 0, *out = 0;
            Pt_O7b **tin = &in, **tout = &out;
            Pt_O7b *n = head;
            int dn = n->y - g_clipy_O7b;
            do {
                Pt_O7b *p = n;
                int d = dn;
                n = p->next;
                dn = n->y - g_clipy_O7b;
                if (d > 0) {
                    *tin = p;
                    tin = &p->next;
                    if (dn > 0)
                        goto next4;
                } else {
                    *tout = p;
                    tout = &p->next;
                    if (dn <= 0)
                        goto next4;
                }
                {
                    Pt_O7b *q = g_free_O7b++;
                    Pt_O7b *r = g_free_O7b++;
                    SoftRaster_ClipEdgeAtY(q, p, n, d, dn);
                    r->x = q->x;
                    r->y = q->y;
                    *tout = q;
                    *tin = r;
                    tout = &q->next;
                    tin = &r->next;
                }
            next4:;
            } while (n != head);
            *tin = in;
            *tout = out;
            head = out;
            if (!head)
                return;
            }
        }
        Poly_O7b *e;
        if (m_04 & 0x80) {
            if (m_04 & 2)
                e = (Poly_O7b *)g_arena_O7b.adv(14);
            else
                e = (Poly_O7b *)g_arena_O7b.adv(21);
        } else {
            if (m_04 & 2)
                e = (Poly_O7b *)g_arena_O7b.adv(11);
            else
                e = (Poly_O7b *)g_arena_O7b.adv_i(15);
        }
        e->l = 0;
        e->r = 0;
        e->be = 0;
        e->bf = 0;
        Pt_O7b *n = head;
        int y1 = (n->y + 0xffff) >> 16;
        int top = y1;
        do {
            Pt_O7b *p = n;
            int y0 = y1;
            n = p->next;
            y1 = (n->y + 0xffff) >> 16;
            int dy = y1 - y0;
            if (dy != 0) {
                Span_O7b *s = (Span_O7b *)g_arena_O7b.adv_i(4);
                int slope = ftoi_O7b((float)((double)(n->x - p->x) * 65536.0 / (double)(n->y - p->y)));
                int xe;
                int dd;
                if (dy > 0) {
                    float fs = (float)slope;
                    dd = (y0 << 16) - p->y;
                    s->slope = slope;
                    s->x = p->x + ftoi_O7b((float)((dd / 65536.0) * fs));
                    xe = s->x + ftoi_O7b((float)((double)(y1 - y0 - 1) * fs));
                    unsigned key = (y1 << 16) | y0;
                    s->key = key;
                    e->insr(s, key);
                } else {
                    double fs = (double)slope;
                    dd = (y1 << 16) - n->y;
                    s->slope = slope;
                    s->x = n->x + ftoi_O7b((float)((dd / 65536.0) * fs));
                    xe = s->x + ftoi_O7b((float)((double)(y0 - y1 - 1) * fs));
                    unsigned key = (y0 << 16) | y1;
                    s->key = key;
                    e->insl(s, key);
                }
                s->key |= ((xe - 0x8000) >> 11) & 0xfffffe00;
                if (s->x < lo) lo = s->x;
                if (xe < lo) lo = xe;
                if (s->x > hi) hi = s->x;
                if (xe > hi) hi = xe;
            }
        } while (n != head);
        if ((hi >> 16) - (lo >> 16) > 0) {
            double k = 65536.0 / area;
            g_398_O7b = (float)(dy2 * k);
            g_39c_O7b = (float)(-dx2 * k);
            g_3a0_O7b = (float)(-dy1 * k);
            g_3a4_O7b = (float)(dx1 * k);
            int tile = (lo - 0x8000) >> 20;
            V2_O7b v;
            v.x = (float)((double)(tile * 0x100000 - g_tri_O7b[0].x + 0x10000) * (1.0 / 65536.0));
            e->fl = g_mat_O7b->m4->b4;
            if (e->fl & 0x80) {
                e->y = (top & ~15) << 16;
                float vy = (float)fx_O7b(e->y - g_tri_O7b[0].y);
                v.y = vy;
                e->SetupShadeLarge(&v, a, b, c);
                if (!(e->fl & 2))
                    e->SetupTextureLarge(&v, a, b, c);
            } else {
                e->y = top << 16;
                float vy = (float)fx_O7b(e->y - g_tri_O7b[0].y - 0x10000);
                v.y = vy;
                e->SetupShadePacked(&v, a, b, c);
                if (!(e->fl & 2))
                    e->SetupTexturePacked(&v, a, b, c);
            }
            e->next = g_tiles_O7b[tile];
            g_tiles_O7b[tile] = e;
        }
    }
}
typedef int upad0;
typedef int upad1;
typedef int upad2;
typedef int upad3;
typedef int upad4;
typedef int upad5;
typedef int upad6;
typedef int upad7;
typedef int upad8;
typedef int upad9;
typedef int upad10;
typedef int upad11;
typedef int upad12;
typedef int upad13;
typedef int upad14;
typedef int upad15;
typedef int upad16;
typedef int upad17;
typedef int upad18;
typedef int upad19;
struct N5_0074FE30 { N5_0074FE30 *next; int _4, _8; unsigned fl; void f452cb0(); void AdvanceTile(); void ClipToTileColumn(); };
extern N5_0074FE30 *g_s5_1336000, *g_s5_1336004, *g_s5_afc5d8, *g_s5_afc3d0;
extern N5_0074FE30 *g_s5_afc5dc[], *g_s5_afc3d4[];
extern int g_afc5d4_5A3980, g_s5_12fc698, g_s5_12fc69c, g_s5_afc680, g_s5_131c6ac, g_s5_1336014, g_s5_993294;
extern void *g_12FC6A8, *g_s5_afc688;
extern char g_s5_afc68c;
extern char g_12FC6AC;
void __fastcall SoftTile_BeginFrame(int, unsigned);
void __stdcall SoftTile_SkipTile(void);
void __cdecl SoftTile_LoadBackground(void);
void __cdecl SoftTile_NextColumn(void);
void __cdecl SoftTile_CopyBackgroundToScreen(void);
void __cdecl SoftTile_CopyToScreen(void);
#if U9_VER < 118   // symbol-number padding
typedef int zv107_0;
#endif
// 5A2FB0 SoftwareRasterizer::RenderTiles: Goes through the screen in tiles of 16 x 16 pixels, column by column, sorts the polygons into them and has every tile drawn and copied; empties all lists.
void SoftwareRasterizer::RenderTiles(int a)
{
    P2_0074FE30 *o = ((P1_0074FE30 *)m_10)->p114;
    SoftTile_BeginFrame(a, o->w14 * o->w20);
    int w = m_49ce8 / 16;
    N5_0074FE30 *t0 = g_s5_afc5d8;
    int h = m_49cec / 16;
    g_s5_1336000 = t0;
    g_s5_afc5d8 = 0;
    g_s5_12fc698 = 0;
    if (w > 0) {
        do {
            g_afc5d4_5A3980 = g_s5_12fc698 * -0x100000;
            g_12FC6A8 = &g_12FC6AC;
            g_s5_afc680 = g_s5_12fc698 << 9;
            g_s5_131c6ac = g_s5_12fc698 * 0x100000 + 0x108000;
            N5_0074FE30 *p = g_s5_1336000;
            if (p) {
                do {
                    N5_0074FE30 *q = p;
                    p = p->next;
                    q->ClipToTileColumn();
                } while (p);
            }
            g_s5_1336000 = g_s5_afc5dc[g_s5_12fc698];
            g_s5_afc5dc[g_s5_12fc698] = 0;
            g_s5_1336004 = g_s5_afc3d0;
            g_s5_afc3d0 = 0;
            g_s5_12fc69c = 0;
            if (h > 0) {
                do {
                    if (!g_s5_993294) SoftTile_LoadBackground();
                    N5_0074FE30 *n = g_s5_1336004;
                    int found = 0;
                    g_s5_1336014 = (g_s5_12fc69c + 1) * 0x800;
                    g_s5_1336004 = g_s5_afc3d4[g_s5_12fc69c];
                    g_s5_afc3d4[g_s5_12fc69c] = 0;
                    if (n) {
                        if (g_s5_993294) SoftTile_LoadBackground();
                        N5_0074FE30 *q = n;
                        for (; q; q = q->next) {
                            if (!(q->fl & 0x40)) {
                                found = 1;
                                n->f452cb0();
                                break;
                            }
                        }
                        if (!found) n->AdvanceTile();
                    }
                    if (found || !g_s5_993294) SoftTile_CopyToScreen();
                    else if (!n) SoftTile_CopyBackgroundToScreen();
                    else SoftTile_SkipTile();
                    g_s5_12fc69c++;
                } while (g_s5_12fc69c < h);
            }
            g_s5_12fc698++;
            SoftTile_NextColumn();
        } while (g_s5_12fc698 < w);
    }
    g_s5_afc688 = &g_s5_afc68c;
}
