/* 0x004EA6A0, 170 B: List::Find with ElemSlot passed BY VALUE (its dtor runs at exit; Sonnet worker W10). */
#include "u9.h"
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
struct Node { int h; char _p[0x50]; Node *next; };
struct List { char _p[0x2c]; Node *head; Node *Find(ElemSlot s, Node **prev); };
// 4EA6A0 RiderList::FindRider: Finds an object in the list of riders and also gives the entry before it.
Node *List::Find(ElemSlot s, Node **prev)
{
    Rec12 *r = g_Recs;
    Node *n = head;
    Node *p = 0;
    int t = r[s.v].id;
    while (n) {
        if (n->h != 0) {
            int u = r[n->h].id;
            if (u != 0 && u == t) {
                if (prev) *prev = p;
                return n;
            }
        }
        p = n;
        n = n->next;
    }
    return 0;
}
