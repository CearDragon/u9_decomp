#pragma once
// destructor of the spaces.flx cache (0x53B8D0); same class as Spaces_53B620x
void operator delete(void *);
struct VB_53B8D0x {
    virtual void v0();
    virtual void v1();
    virtual void Close();                                    // 0x5DE3C0
    ~VB_53B8D0x() { Close(); }
    char _04[0x120 - 4];
};
struct Strm_53B8D0x : public virtual VB_53B8D0x {
    char _04[0x94 - 4];
    ~Strm_53B8D0x();                                          // 0x5DEEC0
};
struct PNode_53B8D0x { PNode_53B8D0x *next; };
struct TNode_53B8D0x { TNode_53B8D0x *next; ~TNode_53B8D0x(); };
void __fastcall F_53E4D0_53B8D0x(TNode_53B8D0x *);             // 0x53E4D0
inline TNode_53B8D0x::~TNode_53B8D0x() { F_53E4D0_53B8D0x(this); }
static inline void dele_53B8D0x(TNode_53B8D0x *q) { if (q) delete q; }
struct Tree_53B8D0x {
    Tree_53B8D0x *a, *b;
    TNode_53B8D0x *head;
    void destroy(int);                                       // 0x53BA70
    ~Tree_53B8D0x() {
        if (a) { a->destroy(1); a = 0; }
        if (b) { b->destroy(1); b = 0; }
        while (head) {
TNode_53B8D0x *nx = head->next; TNode_53B8D0x *n = head; delete n; head = nx;        }
    }
};
struct Sub_53B8D0x { Sub_53B8D0x *next; };
static inline void dele3_53B8D0x(Sub_53B8D0x *q) { delete q; }
struct Mid_53B8D0x {
    Mid_53B8D0x *next;
    char _04[0x20 - 4];
    Sub_53B8D0x *head;
    ~Mid_53B8D0x() {
        while (head) { Sub_53B8D0x *nx = head->next; Sub_53B8D0x *n = head; delete n; head = nx; }
    }
};
static inline void dele2_53B8D0x(Mid_53B8D0x *q) { if (q) delete q; }
struct ObjA_53B8D0x {
    char _00[0x24];
    Mid_53B8D0x *head;
    ~ObjA_53B8D0x() {
        while (head) { Mid_53B8D0x *nx = head->next; Mid_53B8D0x *n = head; delete n; head = nx; }
    }
};
static inline void dele4_53B8D0x(PNode_53B8D0x *q) { delete q; }
struct ObjB_53B8D0x {
    int f0;
    PNode_53B8D0x *head;
    ~ObjB_53B8D0x() {
        while (head) { PNode_53B8D0x *nx = head->next; PNode_53B8D0x *n = head; delete n; head = nx; }
    }
};
struct M_53B8D0x {
    int f0;
    Strm_53B8D0x *strm;                  // +4
    ObjA_53B8D0x *a[0x2000];             // +8
    ObjB_53B8D0x *b[0x2000];             // +0x8008
    Tree_53B8D0x *tree;                  // +0x10008
    int f1000c, f10010;
    void *p10014;                       // +0x10014
    ~M_53B8D0x();
};
extern M_53B8D0x *g_AD1340_53B8D0x;
