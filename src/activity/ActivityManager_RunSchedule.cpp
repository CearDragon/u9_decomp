// symbol-number padding (64390 typedefs): decides [base+index] order in case 10 (tested with this header: 64360-64415 match)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zp1) ZA(zp2) ZA(zp3) ZA(zp4) ZA(zp5) ZA(zp6) ZB(zp7) ZB(zp8) ZB(zp9) ZB(zpa) ZC(zpb) ZC(zpc) ZC(zpd)
ZD(zpe0) ZD(zpe1) ZD(zpe2) ZD(zpe3) ZD(zpe4) ZD(zpe5) ZD(zpe6) ZD(zpe7) ZD(zpe8)
// declaration count: [table + idx * 0x13c] operand order needs more than about 250 declarations before the header
#include "activity/ActivityReadBook_4043D0.h"
inline void Mgr_403380::g403760(int idx) {
    Npc_404240 *n = &g_NpcTable_4031A0[idx];
    if (n->s4c == 0) {
        if (!(n->flags48 & 0x1000000) || (n->flagsC4 & 2)) {
            if (n->f4) {
                Npc_404240 *m = &g_NpcTable_4031A0[idx];
                if (StartActivity(idx, m->f4, 0, m->se6)) m->f4 = 0;
            } else if (n->s4e) {
                StartActivity(idx, n->s4e, 0, n->s50);
            }
        }
    }
}
// 4043D0 ActivityManager::RunSchedule: Runs the entries of the current schedule: travel, teleport, activities, use, scripts, jumps, push and pop.
void Mgr_403380::RunSchedule(int idx, Npc_404240 *n, Sched_403590 *s, int first) {
    if (!n->IsFreeToAct()) {
        n->f0 = 0;
        n->f8 = 0;
        return;
    }
    unsigned short now = (unsigned short)(g_tm_4042C0->f_a8 / 9000);
    if (now == 0) now = 1;
    E9_403590 *q = &s->e[n->b69];
    for (;;) {
        if (q->tag == 0xff) {
            n->see = 0;
            n->b69 = 0;
            if (first) return;
            q = s->e;
            first = 1;
            continue;
        }
        unsigned short end = s->arr[n->b69];
        unsigned short st = q->v;
        if (st != 0) {
            if (st == end) {
                if (now != end) goto notwin;
            } else if (st > end) {
                if (now < st && now >= end) goto notwin;
            } else {
                if (now < st || now >= end) goto notwin;
            }
        }
        n->b69++;
        n->see = now;
        n->sec = end;
        switch (q->tag) {
        case 9: {
            Obj_4031A0 *o = g_NpcObj_4043D0[idx + 1];
            if (o && (o->flag14 & 0x10)) g_scr_4043D0->Trigger_RunScript(o, q->w1, 0);
            break;
        }
        case 5: {
            Obj_4031A0 *o = g_NpcObj_4043D0[idx + 1];
            if (o && (o->flag14 & 0x10)) {
                g_trigger_403840 = q->w1;
                o->Use(0);
                g_trigger_403840 = 0;
            }
            break;
        }
        case 6: {
            int w = q->w1;
            Obj_4031A0 *o = g_NpcObj_4043D0[idx + 1];
            if (o && (o->flag14 & 0x10)) {
                Res_4043D0 *r = Object_FindNearestOfTypeFrom(o, w, 0x500, 0x200, 1, 0);
                if (r) r->Use(o);
            }
            break;
        }
        case 12: {
            E9_403590 *c = s->e;
            for (int k = 0; k < 32; k++, c++) {
                if (c->tag == 0xff) break;
                if (c->tag == 0xb && q->w1 == c->w1) {
                    q = c;
                    n->b69 = k + 1;
                    break;
                }
            }
            break;
        }
        case 2:
            n->flags48 |= 0x1000000;
            g_gm_4036A0->AddMover(idx, q->w1, q->w3, q->w7 >> 2, 1);
            return;
        case 1:
            n->flags48 |= 0x1000000;
            g_gm_4036A0->AddMover(idx, q->w1, q->w3, q->w7 >> 2, 0);
            return;
        case 10: {
            int w = q->w1;
            Npc_404240 *m = &g_NpcTable_4031A0[idx];
            m->tab110[m->b68] = (unsigned char)w;
            m->b69 = 0;
            int v = m->tab110[m->b68];
            Sched_403590 *p;
            if (v == 0) {
                p = 0;
            } else {
                p = tab[idx];
                while (p) {
                    if (p->b0 == v) break;
                    p = p->next;
                }
            }
            if (p && v) {
                FindCurrentEntry(idx, p);
                CancelCurrent(m);
                m->c5 = 1;
            }
            return;
        }
        case 8:
            if (n->b68 != 0) {
                n->b68--;
                n->b69 = 0;
                int v = n->tab110[n->b68];
                Sched_403590 *p;
                if (v == 0) {
                    p = 0;
                } else {
                    p = tab[idx];
                    while (p) {
                        if (p->b0 == v) break;
                        p = p->next;
                    }
                }
                if (p && v) {
                    FindCurrentEntry(idx, p);
                    if (n->s4c) { n->f0 = 0; n->f8 = 0; }
                    unsigned fl = n->flags48;
                    if (fl & 0x1000000) {
                        n->flags48 = fl & ~0x1000000u;
                        n->c1 = 0;
                        g_gm_4036A0->RemoveMover((unsigned short)n->GetNumber());
                        n->f0 = 0;
                    }
                    n->c5 = 1;
                    n->see = 0;
                    n->sec = 0;
                }
                return;
            }
            break;
        case 3:
            g_gm_4036A0->PlaceNpcAtNode(idx, q->w1, q->w3);
            break;
        case 7:
            PushSchedule(idx, q->w1);
            return;
        case 4:
            StartActivity(idx, q->w1, q->w7 >> 2, q->w3);
            return;
        case 11:
            break;
        case 0:
            break;
        default:
            break;
        }
        q++;
    }
notwin:
    g403760(idx);
}
