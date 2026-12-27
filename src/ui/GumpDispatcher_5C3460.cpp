// vc5flags: /Oa
#include "ui/GumpDispatcher_753258.h"
#include "ai/AI_Goat_5C0E70.h"

/* Pk_O2a: fun_005c3460 (O2a_sonnet) */
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
// 5C3460 GumpDispatcher::GumpDispatcher: Constructor: empty queue of 32 events, stack of five root gumps, no root.
GumpDispatcher::GumpDispatcher() : m18(1, 0, 0, 0, 0, 0, 0)
{
    m4 = 1;
    mc = 0;
    m10 = 0;
    m60 = -1;
    m8 = 0;
    m14 = 0;
    m44 = 0;
    m3c = 0;
    m38 = g_timeGetTime();
    g_pcol5D = (unsigned char *)d_3258;
    L20 *a = new L20;
    m14 = a;
    L20 *b = new L20[32];
    m8 = b;
    int *z = new int[5];
    m3c = z;
    memset(z, 0, 20);
    if (a && b && z) {} else brk_3258();
}

// 5C36B0 GumpDispatcher::FindPreviousEvent: Walks back through the ring to the event before that matches a mask; returns it or null.
Ev_5C3680 *Ring_5C3680::FindPreviousEvent(unsigned *idx, unsigned mask)
{
    unsigned start = *idx & 0x1f;
    unsigned i = (*idx - 1) & 0x1f;
    *idx = i;
    for (;;) {
        if (i == start) return 0;
        if (buf[i].type & mask) return &buf[*idx];
        i = (i - 1) & 0x1f;
        *idx = i;
    }
}

// 5C3ED0 GumpDispatcher::DrawGumps: Draws all root gumps and the mouse pointer.
void Hub_5C3ED0::DrawGumps(R16_5C3ED0 r)
{
    g_flag_5C3ED0 = 0;
    if (cnt >= 0) {
        Wid_5C3ED0 **p = arr;
        int n = cnt + 1;
        do {
            Wid_5C3ED0 *w = *p;
            if (w) {
                if (w->m50.first) {
                    if (w->TakeRedrawFlag()) w->m50.Render(w);
                } else {
                    w->vf30(&r, 0, 0);
                }
            }
            p++;
        } while (--n);
    }
    if (g_av_5C3ED0->d4->m0) g_av_5C3ED0->d4->Draw_4E8800(g_gfx_5C3ED0);
}
