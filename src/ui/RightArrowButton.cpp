/* Family of 0x5D3FD0 (342 B): 2 members byte-matched from one template
 * (famgen.py; template 5D3FD0.cpp). Shared declarations first. */
struct Rect5D { int l, t, r, b; bool MoveTo(int, int); bool Offset(int, int); };
struct Tag5D { int v; void A(Rect5D, char); void B(Rect5D, char); };
struct Gfx5D { virtual void v0(); virtual void line(int, int, int, int, unsigned short); };
extern Gfx5D *g_gfx5D;
extern unsigned char *g_pcol5D;
#define FAMIMM(off, v, s, w) (v)

struct C5D3FD0 {
    char _p0[0x2c];
    Rect5D rc;
    char _p1[0x70 - 0x3c];
    int m70;
    char m74;
    void Draw_5D3FD0(int a1, int a2, Tag5D a3);
};
// 5D3FD0 LeftArrowButton::Draw: Draws the button with an arrow to the left.
void C5D3FD0::Draw_5D3FD0(int a1, int a2, Tag5D a3) {
    Rect5D r = rc;
    r.MoveTo(a2, a3.v);
    int k = m70;
    if (k) a3.A(r, m74);
    else a3.B(r, m74);
    r.l += 2; r.t += 2; r.r -= 2; r.b -= 2;
    r.Offset(k, k);
    int *q = &r.l;
    int cx = (r.l + r.r) >> 1;
    int my = (r.t + r.b) >> 1;
    g_gfx5D->line(r.l, my, r.r, my, *g_pcol5D);
    g_gfx5D->line(cx, r.t, q[0x5 - 5], my, *g_pcol5D);
    g_gfx5D->line(cx, r.b, q[0x5 - 5], my, *g_pcol5D);
}

struct C5D3E70 {
    char _p0[0x2c];
    Rect5D rc;
    char _p1[0x70 - 0x3c];
    int m70;
    char m74;
    void Draw_5D3E70(int a1, int a2, Tag5D a3);
};
// 5D3E70 RightArrowButton::Draw: Draws the button with an arrow to the right.
void C5D3E70::Draw_5D3E70(int a1, int a2, Tag5D a3) {
    Rect5D r = rc;
    r.MoveTo(a2, a3.v);
    int k = m70;
    if (k) a3.A(r, m74);
    else a3.B(r, m74);
    r.l += 2; r.t += 2; r.r -= 2; r.b -= 2;
    r.Offset(k, k);
    int *q = &r.l;
    int cx = (r.l + r.r) >> 1;
    int my = (r.t + r.b) >> 1;
    g_gfx5D->line(r.l, my, r.r, my, *g_pcol5D);
    g_gfx5D->line(cx, r.t, q[0x7 - 5], my, *g_pcol5D);
    g_gfx5D->line(cx, r.b, q[0x7 - 5], my, *g_pcol5D);
}
