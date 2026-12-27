#include "physics/GroundQuery_741B48.h"
void __cdecl FUN_007108e0(void *);
struct BRec_5ABD40 { char _[0x2c]; unsigned short cnt; };
struct BMgr_5ABD40 { BRec_5ABD40 *GetHeader(int); };
extern BMgr_5ABD40 *g_ActiveBitmapFlx_5ABD40;
extern int g_flag_850220;
struct Ent5_5ABD40 { int a, b; void *p; };
struct Tbl5_5ABD40 {
    Ent5_5ABD40 e[0x20]; int idx;
    ~Tbl5_5ABD40() {
        idx = 0;
        do {
            if (e[idx].p) {
                FUN_007108e0(e[idx].p);
                e[idx].a = 0;
                e[idx].b = 0;
            }
        } while (++idx < 0x20);
    }
};
struct Obj5_5ABD40 { virtual ~Obj5_5ABD40(); int m4, m8; void *mc; int m10, m14; };   // 0x18 B, allocated as an array
class W5_5ABD40 {
public:
    ~W5_5ABD40();
    char _a[0x40];
    Obj5_5ABD40 *tab[8000];
    DoublyLinkedList w;
    char _c[0x2411c - 0x7d4c];
    Tbl5_5ABD40 t;
};
// 5ABD40 GlideTextureCache::~GlideTextureCache: Destructor: frees the blocks and the copies in system memory.
W5_5ABD40::~W5_5ABD40()
{
    while (1) {
        N_00741B48 *n = (N_00741B48 *)w.f4;
        if (!n) break;
        w.Unlink_5e0d50(n);
#if U9_VER >= 118
        if (n->next) {    // 1.07 forgets these blocks: a memory leak
            FUN_007108e0(n->next);
            n->next = 0;
        }
#endif
    }
#if U9_VER >= 118
    if (g_flag_850220) {
#else
    if (g_flag_850220 == 1) {
#endif
        for (int i = 0; i < 8000; i++) {
            if (tab[i]) {
                Obj5_5ABD40 *o = tab[i];
#if U9_VER >= 118
                if (g_ActiveBitmapFlx_5ABD40)    // 1.07 does not test this
#endif
                {
                    BRec_5ABD40 *r = g_ActiveBitmapFlx_5ABD40->GetHeader(i);
                    if (r) {
                        for (int k = 0; k < r->cnt; k++) {
                            if (o[k].mc) FUN_007108e0(o[k].mc);
                        }
                    }
                }
                tab[i] = 0;
#ifdef U9_MODERN
                (*(void (__thiscall ***)(void *, int))o)[0](o, 3);   // entry 0 of the table knows the size of the elements
#else
                delete [] o;
#endif
            }
        }
    }
}
