#include "world/MarkerPolygon_4AEC60.h"

// 4AEC60 MarkerPolygon_FindFirst: Finds the first matching marker polygon in an appearance; keeps the search terms in globals.
Hit_4AEC60 __fastcall MarkerPolygon_FindFirst(Holder_4AEC60 *h, int t, int sel)
{
    Hit_4AEC60 r;
    g_t_4AEC60 = t;
    switch (sel) {
    case 25: g_s_4AEC60 = 0x19; break;
    case 50: g_s_4AEC60 = 0x32; break;
    case 100: g_s_4AEC60 = 0x64; break;
    case 0: g_s_4AEC60 = 0; break;
    }
    int found = 0;
    List_4AEC60 *l = &h->list;
    l->Reset();
    Obj_4AEC60 *cur = l->GetCurrent();
    while (cur) {
        Cont_4AEC60 *c = cur->c;
        if (!c) {
            cur = l->Next();
            continue;
        }
        for (int i = 0; i < c->count; i++) {
            Rec_4AEC60 *e = c->GetMarkerFace(i);
            Dat_4AEC60 *d = e->d;
            if ((d->t == g_t_4AEC60 || g_t_4AEC60 == -1) && (d->s == g_s_4AEC60 || g_s_4AEC60 == 0)) {
                found = 1;
                r.idx = i;
                r.type = d->t;
                r.obj = cur;
                r.item = e;
                break;
            }
        }
        if (found)
            break;
        cur = l->Next();
    }
    return r;
}

// 4AEE30 MarkerPolygon_FindNext: Continues the search with the terms kept in the globals.
Hit_4AEC60 __fastcall MarkerPolygon_FindNext(Holder_4AEC60 *h, int *pos)
{
    Hit_4AEC60 r;
    int found = 0;
    List_4AEC60 *l = &h->list;
    Obj_4AEC60 *cur = l->GetCurrent();
    int i = *pos + 1;
    while (cur) {
        Cont_4AEC60 *c = cur->c;
        if (!c) {
            cur = l->Next();
            i = 0;
            continue;
        }
        for (; i < c->count; i++) {
            Rec_4AEC60 *e = c->GetMarkerFace(i);
            Dat_4AEC60 *d = e->d;
            if ((d->t == g_t_4AEC60 || g_t_4AEC60 == -1) && (d->s == g_s_4AEC60 || g_s_4AEC60 == 0)) {
                found = 1;
                r.idx = i;
                r.type = d->t;
                r.obj = cur;
                r.item = e;
                break;
            }
        }
        if (found)
            break;
        cur = l->Next();
        i = 0;
    }
    return r;
}
