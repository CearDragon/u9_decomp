#include "movement/UAMovementCon_41CFF0.h"
struct V_N1f { float x, y, z; V_N1f &operator=(const V_N1f &o); };
struct Hit_N1f { float a; int b; V_N1f c; float d; unsigned short e, f; };
struct P3_N1f { float x, y, z; };
extern "C" int sprintf(char *, const char *, ...);
extern "C" void *f711870(const char *, const char *);
extern "C" int f712c50(void *, const char *, ...);
extern "C" int f711600(void *);
extern int g_7944e8;
extern char g_fmt_N1f[];
extern char g_mode_N1f[];
extern char g_name_N1f[];
extern char g_pct_N1f[];
extern char g_buf_N1f[];
void __fastcall Quat_FromSurfaceNormal(V_N1f *, V_N1f *);
struct UA_N1f : UAMovementCon { void BeginMove(P3_N1f *p, Hit_N1f *h); };
// 581190 UAMovementCon::BeginMove: Commits a planned step: stores the ground data, puts the cylinder at the goal and marks the object as moving.
void UA_N1f::BeginMove(P3_N1f *p, Hit_N1f *h)
{
    Hit_N1f *m = (Hit_N1f *)((char *)this + 0xe0);
    if (h) {
        m->a = h->a;
        m->b = h->b;
        m->c = h->c;
        m->d = h->d;
        m->e = h->e;
        m->f = h->f;
        if (h->a > -1.0f && h->d - h->a > *(float *)((char *)this + 0x20c))
            fl_dc |= 0x8000;
        else
            fl_dc &= ~0x8000;
        fl_dc &= ~0x30000;
        if (h->a <= h->d) {
            unsigned short k = h->f;
            if (k == 2) fl_dc |= 0x10000;
            else if (k == 1) fl_dc |= 0x20000;
        }
    } else {
        unsigned int t = fl_dc;
        m->a = -1.0f;
        fl_dc = t & 0xfffc7fff;
    }
    s4B(p, 1, 1);
    fl_dc |= 1;
    if (i100 == g_7944e8) {
        sprintf(g_buf_N1f, g_fmt_N1f, p->x, p->y, p->z, m->a, *(float *)&m->b);
        void *fp = f711870(g_name_N1f, g_mode_N1f);
        if (fp) {
            f712c50(fp, g_pct_N1f, g_buf_N1f);
            f711600(fp);
        }
    }
    if (f1b4 != f1a8) fl_dc |= 2;
    *(V_N1f *)o118 = *(V_N1f *)o160;
    *(float *)&o118[8] = m->a;
    Quat_FromSurfaceNormal(&m->c, (V_N1f *)&o128[0xc]);
}
