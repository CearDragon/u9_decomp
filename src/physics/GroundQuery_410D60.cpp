/* DoublyLinkedList: fun_00410d20, fun_00410d60, fun_0056e5e0, fun_0056e650 (Z12d_sonnet) */
#include "physics/GroundQuery_741B48.h"
void *operator new(unsigned);
DoublyLinkedList *use_410D20() { return new DoublyLinkedList; }
// 56E650 GroundQuery::~GroundQuery: Unused copy. Destructor: deletes the list of spans.
W_56E650_00741B48::~W_56E650_00741B48() { b.Clear_5e0dc0(); }
// 56E5E0 GroundQuery::GroundQuery: Unused copy. Constructor of the search result of FindGround: no ground (-1), normal straight up, empty span list.
W2_56E5E0_00741B48::W2_56E5E0_00741B48() {
    f2c = 0;
    f1c = 0;
    m20 = V3_00741B48(0, 0, 1);
    fc = -1.0f;
}
// 410D60 AnimationCache::~AnimationCache: Destructor: deletes the free nodes and all animations in the 128 hash lists.
W3_410D60_00741B48::~W3_410D60_00741B48() {
    while (head) {
        N_00741B48 *n = head;
        head = n->next;
        delete n;
    }
    for (int i = 0; i < 128; i++) {
        N_00741B48 *n;
        while ((n = tab[i]) != 0) {
            tab[i] = n->next;
            if (n->f1c == 0) b.Unlink_5e0d50(n);
            delete n;
        }
    }
}
// 5E0DC0 DoublyLinkedList::DeleteAll: Deletes all nodes.
void DoublyLinkedList::Clear_5e0dc0() {
    while (f4) {
        N_00741B48 *nx = ((N_00741B48 *)f4)->prev;
        delete (N_00741B48 *)f4;
        f4 = nx;
    }
    f8 = 0;
    f4 = 0;
}
