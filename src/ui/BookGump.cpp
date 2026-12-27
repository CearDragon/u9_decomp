#include "physics/GroundQuery_741B48.h"
#include "ui/BookGump_423D90.h"
#include "ui/BookGump_420240.h"

struct Strm_423050 { char _[0x50]; ~Strm_423050(); };
class Base_423050 { public: virtual ~Base_423050(); char _b[0xd0]; };
class Cls_423050 {
public:
    ~Cls_423050();
    Base_423050 b;
    Strm_423050 s;
    char _p[0x168 - 0xd4 - 0x50];
    DoublyLinkedList w;
};
// 423050 BookGump::~BookGump: Destructor: deletes the page elements and the text layout.
Cls_423050::~Cls_423050() {}

// 423210 BookGump::ReplaceTexture: Gives all materials whose original texture has one number another texture.
void K_423D90::ReplaceTexture(int o, int tab, int from, int to) {
    int n = 0;
    L_423D90 *l = (L_423D90 *)((char *)o + 0xc);
    if (!l->Reset()) return;
    for (Th_423D90 *t = l->GetCurrent(); t != 0; t = l->Next()) {
        Tab2_423D90 *tb = t->tab;
        if (tb != 0) {
            Rec_423D90 *rw = tb->GetMaterialStates();
            for (int k = 0; k < tb->nrows; k++) {
                if (((int *)tab)[n++] == from) {
                    rw[k].id = (unsigned short)to;
                    rw[k].f4 |= 0x20;
                }
            }
        }
    }
}
// 423D90 BookGump::PickPagePoint: Finds the triangle of the book model under the mouse and gives its texture and the point on the page (0-255); returns 1 on a hit.
int K_423D90::PickPagePoint(int px, int py, short *s, int *a, int *b) {
    *b = -1;
    *a = -1;
    *s = -1;
    int res = 0;
    ReplaceTexture(f84, fc4, 0xe73, 0xe73);
    ReplaceTexture(f84, fc4, 0xe83, 0xe83);
    ReplaceTexture(f84, fc4, 0x1acc, 0x1acc);
    Mx_423D90 m;
    Qq_423D90 q;
    Scr_423D90 *sc = g_850228_423D90->fbc;
    q.SetFromEuler(0, 0, 0);
    q.ToMatrixTransposed_Copy2(&m);
    V3_423D90 d4o, c8;
    V3_423D90 *d4 = &d4o;
    m.TransformPointTo(d4->Vector3((float)px - sc->fa4, sc->f8, sc->fa8 - (float)py), &c8);
    c8.nz();
    char *h = (char *)f84;
    if (f1a0 != 0) h = (char *)f1a0;
    L_423D90 *l = (L_423D90 *)(h + 0xc);
    l->Reset();
    for (Th_423D90 *t = l->GetCurrent(); t != 0; t = l->Next()) {
        Tab2_423D90 *tb = t->tab;
        if (tb != 0) {
            for (int i = 0; i < tb->n; i++) {
                V3_423D90 tri[3];
                tri[0].Assign(tb->GetFacePoint(i, 0));
                tri[1].Assign(tb->GetFacePoint(i, 1));
                tri[2].Assign(tb->GetFacePoint(i, 2));
                P4_423D90 pl;
                pl.SetFromPoints(&tri[0], &tri[1], &tri[2]);
                if (c8.Dot((V3_423D90 *)&pl) != 0.0f) {
                    W_423D90 zero;
                    float v, u;
                    u = 0;
                    v = 0;
                    pl.IntersectLine(d4, (V3_423D90 *)zero.init0(0, 0, 0), &c8);
                    int cnt;
                    for (cnt = 0; cnt < 3; cnt++) {
                        V3_423D90 e4, o1, o2, o3, o4, o5;
                        
                        pl.cross(&e4, tri[cnt].sub(&o1, &tri[(cnt + 1) % 3]));
                        if (e4.Dot(d4->sub(&o2, &tri[cnt])) < 0.0f) break;
                        int k2 = (cnt + 2) % 3;
                        float ln = e4.GetLength();
                        if (ln > 0.0f) {
                            e4.Assign(e4.Times(&o3, 1.0f / ln));
                            float n1 = e4.Dot(d4->sub(&o4, &tri[cnt]));
                            float r = n1 / e4.Dot(tri[k2].sub(&o5, &tri[cnt]));
                            Rc2_423D90 *rc = tb->GetFace(i)->f5c;
                            u += rc[k2].f14 * r;
                            v += rc[k2].f18 * r;
                        }
                    }
                    if (cnt == 3) {
                        res = 1;
                        *a = (int)(u * 256.0f);
                        *b = (int)(v * 256.0f);
                        Rec_423D90 *rw = tb->GetMaterialStates();
                        for (int k = 0; k < tb->nrows; rw++, k++) {
                            if (i >= (int)rw->lo && i - (int)rw->lo < (int)rw->cnt) {
                                unsigned short id = rw->id;
                                *s = id;
                                if (id == 0x152e || id == 0xe73 || id == 0xe83 || id == 0x1acc || id == 0x1acd) return 1;
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    return res;
}
#define CLOSE(v) \
    do { \
        f189 = v; \
        if (f184 != 0) { \
            f134 = 1; \
            g_a838fb0_423D90 = 0x1f5; \
            g_f838fc0_423D90 = 1.0f; \
            if (f184 != 0) { \
                if (f1c4 != 0xffff) { int t; g_snd_423D90->PlayInterfaceTemplate(f1c4, f1c9, 0, &t); } \
                f184->PlayAnimation(&g_a838fb0_423D90); \
            } \
        } else { \
            f80 = 1; \
        } \
    } while (0)
// 4245B0 BookGump::OnMouse: Finds the point on the page, offers the event to the elements there, turns pages at the corners and closes on a click outside.
int K_423D90::OnMouse(Ev_423D90 *e) {
    if (f1b0 != 0 && f1b0->s8(e)) return 1;
    if (f12c != 0 || f134 != 0) return 1;
    Scr_423D90 *sc = g_850228_423D90->fbc;
    int x = (int)((float)(e->f4 - f2c) * sc->f10c);
    int y = (int)((float)(e->f8 - f30) * sc->f110);
    if (f188 != 0) return 0;
    unsigned s;
    int a, b;
    if (f174 != 0) {
        f6c = 0;
        PickPagePoint(x, y, (short *)&s, &a, &b);
        int idx = -1;
        if ((short)s == 0xe73 || (short)s == 0x1acc) idx = f128;
        else if ((short)s == 0xe83) idx = f128 + 1;
        if (idx != f174->f20) { a = b = -1; }
        f174->s4(e, a, b);
        return 1;
    }
    switch (e->f0) {
    case 0x800:
        CLOSE(0);
        return 1;
    case 0x20:
        if ((f70 == 0 && f124 == 5) || (f70 == 1 && f124 == 1)) {
            f6c = 0;
            int r = PickPagePoint(x, y, (short *)&s, &a, &b); if (r) {
                int idx = -1;
                if ((short)s == 0xe73 || (short)s == 0x1acc) idx = f128;
                else if ((short)s == 0xe83) idx = f128 + 1;
                Elem_423D90 *p = 0;
                while (1) {
                    if (p == 0) p = f16c; else p = p->next;
                    int c = p != 0;
                    if (!(c & 0xff)) break;
                    if (p->s18(idx)) {
                        if (p->s4(e, a, b)) return 1;
                    }
                }
            }
            return 1;
        }
    default:
        return 0;
    case 2:
        if (f19c != 1 && f19c != 4) {
            f6c = 0;
            int r = PickPagePoint(x, y, (short *)&s, &a, &b); if (r) {
                if (f1a0 != 0) {
                    g_850228_423D90->fbc->RemoveMenuModel(f1a0);
                    if (f1a0 != 0) { delete f1a0; f1a0 = 0; }
                    operator delete((void *)f1a8);
                    f1a8 = 0;
                    return 1;
                }
                int idx = -1;
                if ((short)s == 0xe73 || (short)s == 0x1acc) idx = f128;
                else if ((short)s == 0xe83) idx = f128 + 1;
                Elem_423D90 *p = 0;
                while (1) {
                    do {
                        if (p == 0) p = f16c; else p = p->next;
                        int c = p != 0;
                        if (!(c & 0xff)) goto nohandler;
                    } while (!p->s18(idx));
                    if (p->s4(e, a, b)) {
                        if (f178 < 0) return 1;
                        CLOSE(1);
                        goto done;
                    }
                }
            nohandler:
                switch ((unsigned short)s) {
                case 0xe73:
                    if (a < 0x20 && b < 0x20) { TurnPageBack(); return 1; }
                    break;
                case 0xe83:
                    if (a >= 0xe0 && b < 0x20) { TurnPageForward(); return 1; }
                    break;
                case 0x1acd:
                    if (a >= 0x80 && a <= 0xa0 && b >= 0x5c && b <= 0x90) { ConfirmTrade(); return 1; }
                    break;
                case 0x152e:
                    GoToPage(0, 0);
                    return 1;
                }
                return 1;
            } else {
                CLOSE(0);
                break;
            }
        }
        f80 = 1;
        break;
    }
    done:
    return 1;
}

// 4232A0 BookGump::RestoreTexture: Gives all materials that show a texture their original one back.
void __stdcall RestoreTexture(Host_423130 *h, int *arr, int key)
{
    List_423130 *l = &h->list;
    int k = 0;
    if (l->Reset()) {
        Thing_423130 *t = l->GetCurrent();
        if (t) {
            do {
                Tab_423130 *tb = t->tab;
                if (tb) {
                    Row_423130 *r = tb->rows();
                    for (int i = 0; i < tb->n; i++, k++) {
                        if (r[i].id == key) {
                            r[i].id = (unsigned short)arr[k];
                            r[i].flags |= 0x20;
                        }
                    }
                }
            } while ((t = l->Next()) != 0);
        }
    }
}
