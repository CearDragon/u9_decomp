// vc5flags: /Oa


/* Pk_O5b: fun_005cf6f0 (O5b_sonnet) */
struct Rc_5CF6F0 { int l, t, r, b; Rc_5CF6F0(int a, int b_, int c, int d) { r = c; t = b_; b = d; l = a; } };
struct Gfx_5CF6F0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void v20(Rc_5CF6F0, unsigned short); virtual void v24(Rc_5CF6F0, unsigned short); };
extern Gfx_5CF6F0 *g_Gfx_5CF6F0;
struct Frm_5CF6F0 { void Draw(Rc_5CF6F0, unsigned char); };
// 5CF6F0 Panel_DrawFlat: Draws a filled rectangle with a one-pixel border.
void Frm_5CF6F0::Draw(Rc_5CF6F0 r, unsigned char c) {
    g_Gfx_5CF6F0->v20(r, 0);
    g_Gfx_5CF6F0->v24(Rc_5CF6F0(r.l + 1, r.t + 1, r.r - 1, r.b - 1), c);
}

/* Pk_S11f: fun_005cf760 (S11f_sonnet) */
struct Rect5D { int x0, y0, x1, y1; Rect5D() {} Rect5D(int a, int b, int c, int d) { x0 = a; y0 = b; x1 = c; y1 = d; } };
struct Gfx_5CF760 {
    virtual void v00(); virtual void v04(int, int, int, int, unsigned short); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(Rect5D, char); virtual void v24(Rect5D, unsigned short);
};
extern Gfx_5CF760 *g_gfx_5CF760;
struct Frm_5CF760 { void Draw(Rect5D, char); };
// 5CF760 Panel_DrawRaised: Draws a filled rectangle with light and dark edges, so that it looks raised.
void Frm_5CF760::Draw(Rect5D r, char c) {
    int x0 = r.x0, y0 = r.y0, x1 = r.x1, y1 = r.y1;
    g_gfx_5CF760->v20(Rect5D(x0, y0, x1, y1), 0);
    x1--; y0++; x0++; y1--;
    g_gfx_5CF760->v24(Rect5D(x0, y0, x1, y1), (unsigned char)c);
    g_gfx_5CF760->v04(x0, y0, x0, r.y1 - 2, (unsigned char)c - 2);
    g_gfx_5CF760->v04(r.x0 + 2, y0, r.x1 - 2, y0, (unsigned char)c - 2);
    g_gfx_5CF760->v04(r.x0 + 2, y1, x1, y1, (unsigned char)c + 2);
    g_gfx_5CF760->v04(x1, r.y0 + 2, x1, r.y1 - 2, (unsigned char)c + 2);
}
