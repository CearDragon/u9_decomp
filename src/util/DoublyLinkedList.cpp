#include "util/LinkedList_5E0C80.h"
#include "util/DoublyLinkedList_5E0E40.h"

// 5E0C80 DoublyLinkedList::InsertBefore: Adds a node in front of a given one, or at the end if none is given.
void DL_5E0C80::InsertBefore_5E0C80(DN_5E0C80 *at, DN_5E0C80 *n) {
    if (n) {
        if (at == 0) { PushBack_5E0C00(n); return; }
        if (at != head) {
            DN_5E0C80 *p = at->prev;
            n->next = at; n->prev = p; at->prev = n; p->next = n;
            return;
        }
        head = n; n->prev = 0; n->next = at; at->prev = n;
    }
}

// 5E0CF0 DoublyLinkedList::MoveBefore: Moves a node in front of another one.
void DL_5E0C80::MoveBefore(DN_5E0C80 *at, DN_5E0C80 *n) { Unlink_5E0D50(n); InsertBefore_5E0C80(at, n); }

// 5E0D30 DoublyLinkedList::MoveToBack: Moves a node to the end.
void DL_5E0C80::MoveToBack(DN_5E0C80 *n) { Unlink_5E0D50(n); InsertBefore_5E0C80(0, n); }

// 5E0DA0 DoublyLinkedList::UnlinkAndDelete: Takes a node out of the list and deletes it.
void DL_5E0C80::UnlinkAndDelete(DN_5E0C80 *n) { Unlink_5E0D50(n); delete n; }

/* twin of 005E42D0 (auto_twin.py) */
// 5E0E40 DoublyLinkedList::GetCount: Counts the nodes.
int K5E0E40::GetCount() {
    int count = 0;
    u32* n = (u32*)*(u32*)((char*)this + 4);
    while (n != 0) {
        n = (u32*)n[1];
        count++;
    }
    return count;
}
