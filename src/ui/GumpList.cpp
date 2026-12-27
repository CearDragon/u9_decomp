#include "ui/GumpList_5C4250.h"
#include "physics/GroundQuery_741B48.h"

// 5C4250 ModalGumpSession::Run: Handles events until the gump is closed.
void Holder_O12f_5C4250::Run_5C4250() {
    Mgr_O12f_5C4250 *m = mgr;
    bool more;
    do {
        m->v04();
        Lst_O12f_5C4250 *l = &m->GetRoot()->l18;
        more = l->any() != 0;
    } while (more);
}
// 5C44E0 GumpList::MoveToTop: Moves a gump to the end of the list, so that it is drawn last.
void Lst_O12f_5C4250::MoveToTop(Nd_O12f_5C4250 *n) {
    Nd_O12f_5C4250 *p = 0;
    for (;;) {
        p = nx(p);
        bool t = p != 0;
        if (!t) break;
        if (p == n) { MoveToBack(p); break; }
    }
}
// 5C4510 GumpList::DeleteGump: Removes a gump from the list and deletes it; returns 1 if it was in it.
int Lst_O12f_5C4250::DeleteGump(Nd_O12f_5C4250 *n) {
    Nd_O12f_5C4250 *p = 0;
    for (;;) {
        p = nx(p);
        bool t = p != 0;
        if (t) {
            if (p != n) continue;
            UnlinkAndDelete(p);
            return 1;
        }
        return 0;
    }
}

/* GumpList: fun_005c4450, fun_005c4470 */
// 5C4450 GumpList::GumpList: Constructor: empty list.
GumpList::GumpList() {}
// 5C4470 GumpList::~Class_007532C4: Destructor: deletes the nodes of the list inside the object.
GumpList::~GumpList() { Clear_5e0dc0(); }

/* S1a_sonnet late promotion: passed in scratch/small3.cpp (deleted by the worker); this per-function copy rebuilt identical 2026-12-17 */
struct S1Nd { int a; S1Nd *next; int b; unsigned f0c; };
inline bool S1ok(S1Nd *p) { return p != 0; }
struct S1List {
    int a;
    S1Nd *head;
    S1Nd *FindNextOfKind(int key, S1Nd **pp);
};
// 5C45D0 GumpList::FindNextOfKind: Returns the next gump of a kind (high half of the id) after the given one, or null.
S1Nd *S1List::FindNextOfKind(int key, S1Nd **pp)
{
    do {
        if (*pp == 0)
            *pp = head;
        else
            *pp = (*pp)->next;
    } while (S1ok(*pp) && (int)((*pp)->f0c >> 16) != key);
    return *pp;
}
