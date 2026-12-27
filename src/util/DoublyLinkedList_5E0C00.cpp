// vc5flags: /Oa
#include "util/DoublyLinkedList_56E6A0.h"
#include "physics/GroundQuery_741B48.h"

/* Pk_O2a: fun_005e0c00 (O2a_sonnet) */
// 5E0C00 DoublyLinkedList::PushBack: Adds a node at the end.
void List_5E0C00::PushBack_5E0C00(Node_5E0C00 *n)
{
    n->b = tail;
    n->a = 0;
    if (tail) tail->a = n;
    else head = n;
    tail = n;
}

/* Pk_S10c: fun_005e0d50 (S10c_sonnet) */
// 5E0D50 DoublyLinkedList::Unlink: Takes a node out of the list without deleting it.
void DoublyLinkedList::Unlink_5e0d50(N_00741B48 *n)
{
    if (n) {
        if (n->nxt) n->nxt->prev = n->prev;
        else f4 = n->prev;
        if (n->prev) n->prev->nxt = n->nxt;
        else {
            if (n->nxt) n->nxt->prev = 0; else f4 = 0;
            f8 = n->nxt;
        }
    }
}
