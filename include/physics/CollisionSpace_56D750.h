// Anon_56D750: two sorted endpoint lists of broad-phase nodes (list class) and the removal of a node.
#pragma once
void *operator new(unsigned);
void operator delete(void *);
struct Obj_56D770 { char _0[0xa]; unsigned short wa; };
struct Rec12_56D770 { int f0, f4; Obj_56D770 *obj; };
struct F4_56D770 { float f; };         // float passed as a 4-byte struct (int copy)
struct Rec16_56D770 { int f[4]; void Usecode_SendEvent(int, Obj_56D770 *, Obj_56D770 *, F4_56D770, int); };
extern Rec12_56D770 *g_recs_56D770;      // 0x8515D0
extern Rec16_56D770 *g_recs16_56D770;    // 0xAE7C7C
extern int *g_saver_56D770;              // 0xAD126C
extern int g_on_56D770;                  // 0x850220
struct Slot_56D770 {                     // element handle: index into g_recs
    int v;
    Slot_56D770() { v = 0; }
    ~Slot_56D770() { clear(); }
    void clear() { Release(v); v = 0; }
    void Release(int);                   // 0x4C3B90
    int acquire(Obj_56D770 *);           // 0x4C3910
    void AssertValid();                        // 0x4C4E30
    void Set_4F0F00(Obj_56D770 *);          // 0x4F0F00
    void set(Obj_56D770 *o) { Release(v); v = acquire(o); }
    Obj_56D770 *obj() { return g_recs_56D770[v].obj; }
    Obj_56D770 *get() { AssertValid(); return g_recs_56D770[v].obj; }
};
struct Msg_56D770 {                      // 0x14 B
    Msg_56D770 *next;
    Slot_56D770 a, b;
    float m;
    int n;
    Msg_56D770(Msg_56D770 *nx, Obj_56D770 *x, Obj_56D770 *y, float k) {
        next = nx;
        a.set(x);
        b.Set_4F0F00(y);
        m = k;
        n = 0;
    }
};
struct Node_56D770;
struct Ent_56D770 { int key; Node_56D770 *owner; Ent_56D770 *prev, *next; };
struct Link_56D770 {
    void *rec; Node_56D770 *a, *b; Link_56D770 *nextA, *nextB;
    ~Link_56D770();                      // 0x566700
    void Unlink_566750();
};
struct Ev_56D770 { Ev_56D770 *next; Slot_56D770 s; unsigned flags; float mc; };
struct Node_56D770 {
    Obj_56D770 *id;
    Ent_56D770 e[4];
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _44[0x6c - 0x44];
#else
    char _44[0x68 - 0x44];
#endif
    Node_56D770 *m6c, *m70; int m74; Link_56D770 *m78; int m7c; Ev_56D770 *m80;
    ~Node_56D770();                      // 0x564D70
};
struct List_56D770 {
    Ent_56D770 *head[2];
    void Clear_56D750();
    void RemoveBody(Node_56D770 *, int);
    void unlink(int k, Ent_56D770 *t) {
        if (head[k] == t) {
            Ent_56D770 *n = head[k]->prev;
            if (!n) n = head[k]->next;
            head[k] = n;
        }
        if (t->next) t->next->prev = t->prev;
        if (t->prev) t->prev->next = t->next;
        t->next = 0;
        t->prev = 0;
    }
};
