#include "movement/MovingSupport_4EA0D0.h"
#include "movement/MovingSupport_4EA750.h"

// 4EA0D0 MovingSupport_FindByCarrier: Finds the support of a carrier object.
Item_4EA0D0b *__fastcall MovingSupport_FindByCarrier(Slot_4EA0D0b s) {
    int id = g_Recs_4EA0D0b[s.v].id;
    Item_4EA0D0b *n = g_List_4EA0D0b;
    while (n) {
        if (g_Recs_4EA0D0b[n->v].id == id) return n;
        n = n->next;
    }
    return 0;
}

// 4EA170 MovingSupport_FindByRider: Finds the support on which an object stands.
Item_4EA0D0b *__fastcall MovingSupport_FindByRider(Slot_4EA0D0b s) {
    int id = g_Recs_4EA0D0b[s.v].id;
    for (Item_4EA0D0b *it = g_List_4EA0D0b; it; it = it->next)
        for (Chain_4EA0D0b *c = it->head; c; c = c->next)
            if (g_Recs_4EA0D0b[c->s.v].id == id) return it;
    return 0;
}

// 4EA750 MovingSupport_RemoveRider: Counts one contact less; takes the object off the carrier at the last one.
int __fastcall MovingSupport_RemoveRider(ElemSlot_4E8F40 a, ElemSlot_4E8F40 b)
{
    if (g_Cnt_4EA750) {
        Item_4E9D60 *it = MovingSupport_FindByCarrier_4EA0D0(a);
        if (it) {
            Chain_4E9D60 *c = it->FindRider(b, 0);
            if (c)
                c->cnt28--;
        }
        return 0;
    }
    Item_4E9D60 *it = MovingSupport_FindByCarrier_4EA0D0(a);
    if (!it)
        return 0;
    Chain_4E9D60 *prev = 0;
    Chain_4E9D60 *c = it->FindRider(b, &prev);
    if (c == 0) goto tail;
    {
        if (!prev) it->head = c->next;
        else prev->next = c->next;
        c->s.AssertValid();
        if (g_Recs_4E8F40[c->s.v].p->w0a < 0x200) {
            c->s.AssertValid();
            Mid_4EA750 *m = g_Recs_4E8F40[c->s.v].p->GetActorControl();
            m->e8->f &= ~0x4000;
            m->e8->vf150(0);
        }
        delete c;
    }
tail:
    it->vf24(b, it->head == 0);
    return 1;
}

// save: version 1, global count, then each list node's flag 1 + virtual save, flag 0
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct List_4EBDF0 {
    virtual int vf0(int f);
    virtual int vf1(int f);
    int m_4;
    List_4EBDF0 *next;
};
extern List_4EBDF0 *g_98F30C;
extern int g_98F310;

// 4EBDF0 MovingSupport_SaveAll: Writes all moving supports to the save.
int __fastcall MovingSupport_SaveAll(int f)
{
    int v = 1;
    int one;
    g_AD126C->Write(&v, 4, 1, f);
    g_AD126C->Write(&g_98F310, 4, 1, f);
    one = 1;
    for (List_4EBDF0 *p = g_98F30C; p; p = p->next) {
        g_AD126C->Write(&one, 4, 1, f);
        p->vf1(f);
    }
    one = 0;
    g_AD126C->Write(&one, 4, 1, f);
    return 1;
}
