/* Family of 0x5D4130 (345 B): 2 members byte-matched from one template
 * (famgen.py; template 5D4130.cpp). Shared declarations first. */
struct Rect5D { int l, t, r, b; bool MoveTo(int, int); bool Offset(int, int); };
struct Tag5D { int v; void A(Rect5D, char); void B(Rect5D, char); };
struct Gfx5D { virtual void v0(); virtual void line(int, int, int, int, unsigned short); };
extern Gfx5D *g_gfx5D;
extern unsigned char *g_pcol5D;
#define FAMIMM(off, v, s, w) (v)

struct C5D4130 {
    char _p0[0x2c];
    Rect5D rc;
    char _p1[0x70 - 0x3c];
    int m70;
    char m74;
    void Draw_5D4130(int a1, int a2, Tag5D a3);
};
// 5D4130 UpArrowButton::Draw: Draws the button with an arrow upwards.
void C5D4130::Draw_5D4130(int a1, int a2, Tag5D a3) {
    Rect5D r = rc;
    r.MoveTo(a2, a3.v);
    int k = m70;
    if (k) a3.A(r, m74);
    else a3.B(r, m74);
    r.l += 2; r.t += 2; r.r -= 2; r.b -= 2;
    r.Offset(k, k);
    int *q = &r.l;
    int cx = (r.l + r.r) >> 1;
    int cy = (r.t + r.b) >> 1;
    g_gfx5D->line(cx, r.t, cx, r.b, *g_pcol5D);
    g_gfx5D->line(r.l, cy, cx, q[0x6 - 5], *g_pcol5D);
    g_gfx5D->line(r.r, cy, cx, q[0x6 - 5], *g_pcol5D);
}

struct C5D4290 {
    char _p0[0x2c];
    Rect5D rc;
    char _p1[0x70 - 0x3c];
    int m70;
    char m74;
    void Draw_5D4290(int a1, int a2, Tag5D a3);
};
// 5D4290 DownArrowButton::Draw: Draws the button with an arrow downwards.
void C5D4290::Draw_5D4290(int a1, int a2, Tag5D a3) {
    Rect5D r = rc;
    r.MoveTo(a2, a3.v);
    int k = m70;
    if (k) a3.A(r, m74);
    else a3.B(r, m74);
    r.l += 2; r.t += 2; r.r -= 2; r.b -= 2;
    r.Offset(k, k);
    int *q = &r.l;
    int cx = (r.l + r.r) >> 1;
    int cy = (r.t + r.b) >> 1;
    g_gfx5D->line(cx, r.t, cx, r.b, *g_pcol5D);
    g_gfx5D->line(r.l, cy, cx, q[0x8 - 5], *g_pcol5D);
    g_gfx5D->line(r.r, cy, cx, q[0x8 - 5], *g_pcol5D);
}
