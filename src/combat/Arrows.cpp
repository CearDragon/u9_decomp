#include "combat/Arrows_4AD860.h"

struct Rec12b { unsigned short w; unsigned short p; unsigned lim; unsigned x; };
extern Rec12b g_4ad830tab[4];
// 4AD830 Arrows_GetBundleType: Returns the object type of an arrow bundle for a count.
unsigned short __fastcall Arrows_GetBundleType(unsigned n) {
    int i;
    unsigned *p;
    for (i = 0, p = &g_4ad830tab[0].lim; (int)p < (int)&g_4ad830tab[3].lim; p += 3, i++)
        if (n <= *p) return g_4ad830tab[i].w;
    return 0x1614;
}

// 4AD860 Arrows_GetBundleCount: Returns the number of arrows of an object (property 0x11, or the table value of its type if below 2), 0 for other objects.
int __fastcall Arrows_GetBundleCount(ElemSlot_4AD860 s) {
    s.AssertValid();
    short t = g_Ents_4AD860[g_Recs_4AD860[s.v].o->w0a].t;
    s.AssertValid();
    unsigned r = 0;
    short w = g_Recs_4AD860[s.v].o->w0a;
    if (t == 0x512 && (r = s.getprop(0x11)) < 2) {
        for (int i = 0; i < 3; i++) {
            if (w == g_Tab_4AD940[i].key) { r = g_Tab_4AD940[i].v; break; }
        }
    }
    return r;
}
