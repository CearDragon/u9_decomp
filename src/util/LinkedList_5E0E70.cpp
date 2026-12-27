// vc5flags: /Oa
#include "util/LinkedList_5E0C80.h"

// 5E0E70 LinkedList::PushFront: Adds a node at the front.
void SL_5E0E70::PushFront_5E0E70(SN_5E0C80 *n) {
    if (n) { n->next = head; head = n; if (tail == 0) tail = n; }
}

/* Pk_O10h: fun_005e1010 (O10h_sonnet) */
// 5E1010 LinkedList::Remove: Takes a node out of the list; the node before it may be given to save the search.
void SL_5E0E70::Remove_5E1010(SN_5E0C80 *n, SN_5E0C80 *prev) {
    if (prev == 0) {
        SN_5E0C80 *p = head;
        while (p && p != n) { prev = p; p = p->next; }
        if (p == 0) return;
    }
    if (prev == 0) head = head->next;
    if (tail != n) {
        if (prev) prev->next = n->next;
        if (head == n) head = n->next;
    } else {
        tail = prev;
        if (prev) prev->next = 0;
    }
    n->next = 0;
}
