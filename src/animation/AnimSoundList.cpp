#include "debug/FrameStats.h"
#include "animation/AnimSoundList.h"

/* Area_4E4870: fun_004e60c0 (A3j_sonnet) */
static inline void dele(Node_4E6000 *q) { if (q) delete q; }
// 4E60C0 AnimSoundList::DeleteAll: Deletes all entries.
void Lst_4E6000::DeleteAll() {
    Node_4E6000 *nx;
    while (head) {
        nx = head->next;
        dele(head);
        head = nx;
    }
    while (tail) {
        nx = tail->next;
        dele(tail);
        tail = nx;
    }
}
extern int g_98f2fc;

// 4E6020 AnimSoundList::~AnimSoundList: Destructor: deletes all entries.
void Lst_4E6000::destroy()
{
    g_98f2fc = 0;
    while (head) { Node_4E6000 *nx = head->next; dele(head); head = nx; }
    while (tail) { Node_4E6000 *nx = tail->next; dele(tail); tail = nx; }
}

#pragma intrinsic(strcpy)
extern "C" char *strcpy(char *, const char *);
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    int *acquire(int);
};
struct Node_HG {
    int k1, a2, k2;
    ElemSlot s;
    char n1[0x40];
    char n2[0x40];
    int a6, m94, cnt;
    Node_HG *next;
};
struct HG_S3 {
    Node_HG *head;
    Node_HG *freel;
    inline Node_HG *find(int a1, int a7) {
        for (Node_HG *n = head; n; n = n->next)
            if (n->k1 == a1 && n->k2 == a7) return n;
        return 0;
    }
    void AddFromCategory(int, int, int, const char *, const char *, int, int);
};
// 4E61C0 AnimSoundList::AddFromCategory: Adds a sound for an animation event, chosen by category and name from the sound tables.
void HG_S3::AddFromCategory(int a1, int a2, int a3, const char *s4, const char *s5, int a6, int a7) {
    int fresh = 1;
    Node_HG *n = find(a1, a7);
    if (n == 0) {
        fresh = 0;
        n = freel;
        if (n) {
            freel = n->next;
        } else {
            n = new Node_HG;
        }
    }
    n->k2 = a7;
    n->k1 = a1;
    n->a2 = a2;
    ElemSlot *sl = &n->s;
    sl->Release(sl->v);
    sl->v = (int)sl->acquire(a3);
    strcpy(n->n1, s4);
    strcpy(n->n2, s5);
    n->m94 = -1;
    n->a6 = a6;
    if (fresh == 0) {
        n->cnt = 1;
        n->next = head;
        head = n;
    } else {
        n->cnt++;
    }
}

// 4E6530 AnimSoundList::Remove: Removes the entries of an object.
void List_4E6400::Remove_4E6530(int a, int b) {
    Node_4E6400 *n = head, *prev = 0, *nx;
    while (n) {
        nx = n->next;
        if (n->key != a || (n->b != b && b != -1)) { prev = n; n = nx; continue; }
        if (b != -1 && n->ref > 1) { n->ref--; prev = n; n = nx; continue; }
        Slot_4E6400 *s = &n->slot;
        s->Release(s->v);
        s->v = 0;
        n->next = freeList;
        freeList = n;
        if (prev == 0) head = nx;
        else prev->next = nx;
        n = nx;
    }
}
