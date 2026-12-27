#include "util/LinkedList_5E0C80.h"
#include "util/LinkedList_5E1080.h"
#include "util/LinkedList_5E1100.h"

// 5E0E90 LinkedList::PushBack: Adds a node at the end.
void SL_5E0E70::PushBack_5E0E90(SN_5E0C80 *n) {
    if (n) {
        if (tail) { tail->next = n; tail = n; n->next = 0; }
        else { head = n; tail = n; n->next = 0; }
    }
}

// 5E0EC0 LinkedList::MoveToBack: Moves a node to the end.
void SL_5E0E70::MoveToBack(SN_5E0C80 *n) { Remove_5E1010(n, 0); PushBack_5E0E90(n); }

// 5E0EE0 LinkedList::RemoveAndDelete: Takes a node out of the list and deletes it.
void SL_5E0E70::RemoveAndDelete(SN_5E0C80 *n, SN_5E0C80 *prev) { Remove_5E1010(n, prev); delete n; }

// 5E0F00 LinkedList::InsertAfter: Adds a node behind a given one.
void SL_5E0E70::InsertAfter_5E0F00(SN_5E0C80 *after, SN_5E0C80 *n) {
    if (after && n) {
        SN_5E0C80 *nx = n->next;
        SN_5E0C80 *e = n;
        while (nx) { e = nx; nx = nx->next; }
        if (after != tail) { SN_5E0C80 *t = after->next; after->next = n; e->next = t; }
        else { tail = e; e->next = 0; after->next = n; }
    }
}

// 5E0F50 LinkedList::InsertBefore: Adds a node in front of a given one, or at the front if none is given.
void SL_5E0E70::InsertBefore_5E0F50(SN_5E0C80 *x, SN_5E0C80 *n) {
    if (n) {
        if (x && x != head) {
            if (head == 0) { n->next = head; head = n; tail = n; }
            SN_5E0C80 *p = head;
            while (p->next && p->next != x) p = p->next;
            SN_5E0C80 *q = p->next;
            if (q) { n->next = q; p->next = n; return; }
        }
        PushFront_5E0E70(n);
    }
}

// 5E0FB0 LinkedList::MoveAfter: Moves a node behind another one.
void SL_5E0E70::MoveAfter_5E0FB0(SN_5E0C80 *after, SN_5E0C80 *n, SN_5E0C80 *prev) { Remove_5E1010(n, prev); InsertAfter_5E0F00(after, n); }

/* twin of 005E0DC0 (auto_twin.py) */
// 5E1080 LinkedList::DeleteAll: Deletes all nodes.
void K5E1080::Clear_5e0dc0() {
    while (f4) {
        N_00741B48 *nx = ((N_00741B48 *)f4)->prev;
        delete (N_00741B48 *)f4;
        f4 = nx;
    }
    f8 = 0;
    f4 = 0;
}

/* twin of 005E42D0 (auto_twin.py) */
// 5E1100 LinkedList::GetCount: Counts the nodes.
int K5E1100::GetCount() {
    int count = 0;
    u32* n = (u32*)*(u32*)((char*)this + 4);
    while (n != 0) {
        n = (u32*)n[1];
        count++;
    }
    return count;
}
