#pragma once
void operator delete(void *);
struct Node_53BA70 {
    Node_53BA70 *next;
    int f4;
    void *p8;
    ~Node_53BA70() { if (p8) { delete p8; p8 = 0; } }
};
static inline void dele_53BA70(Node_53BA70 *q) { if (q) delete q; }
struct Tree_53BA70 {
    Tree_53BA70 *a, *b;
    Node_53BA70 *head;
    ~Tree_53BA70() {
        if (a) { delete a; a = 0; }
        if (b) { delete b; b = 0; }
        while (head) {
            Node_53BA70 *nx = head->next;
            dele_53BA70(head);
            head = nx;
        }
    }
};

// ---- N3a
extern "C" double log10(double);
extern "C" double pow(double, double);
#pragma intrinsic(log10, pow)
extern unsigned char g_F_53B530;
extern double g_K_53B530;
struct VB_53B8D0 {
    virtual void v0();
    virtual void v1();
    virtual void Close();                                    // 0x5DE3C0
    ~VB_53B8D0() { Close(); }
    char _04[0x120 - 4];
};
struct Strm_53B8D0 : public virtual VB_53B8D0 {
    char _04[0x94 - 4];
    ~Strm_53B8D0();                                          // 0x5DEEC0
};
struct PNode_53B8D0 { PNode_53B8D0 *next; };
struct TNode_53B8D0 { TNode_53B8D0 *next; ~TNode_53B8D0(); };
void __fastcall F_53E4D0_53B8D0(TNode_53B8D0 *);             // 0x53E4D0
inline TNode_53B8D0::~TNode_53B8D0() { F_53E4D0_53B8D0(this); }
static inline void dele_53B8D0(TNode_53B8D0 *q) { if (q) delete q; }
struct Tree_53B8D0 {
    Tree_53B8D0 *a, *b;
    TNode_53B8D0 *head;
    void destroy(int);                                       // 0x53BA70
    ~Tree_53B8D0() {
        if (a) { a->destroy(1); a = 0; }
        if (b) { b->destroy(1); b = 0; }
        while (head) {
            TNode_53B8D0 *nx = head->next;
            dele_53B8D0(head);
            head = nx;
        }
    }
};
struct Sub_53B8D0 { Sub_53B8D0 *next; };
static inline void dele3_53B8D0(Sub_53B8D0 *q) { delete q; }
struct Mid_53B8D0 {
    Mid_53B8D0 *next;
    char _04[0x20 - 4];
    Sub_53B8D0 *head;
    ~Mid_53B8D0() {
        while (head) { Sub_53B8D0 *nx = head->next; dele3_53B8D0(head); head = nx; }
    }
};
static inline void dele2_53B8D0(Mid_53B8D0 *q) { if (q) delete q; }
struct ObjA_53B8D0 {
    char _00[0x24];
    Mid_53B8D0 *head;
    ~ObjA_53B8D0() {
        while (head) { Mid_53B8D0 *nx = head->next; dele2_53B8D0(head); head = nx; }
    }
};
static inline void dele4_53B8D0(PNode_53B8D0 *q) { delete q; }
struct ObjB_53B8D0 {
    int f0;
    PNode_53B8D0 *head;
    ~ObjB_53B8D0() {
        while (head) { PNode_53B8D0 *nx = head->next; dele4_53B8D0(head); head = nx; }
    }
};
struct M_53B8D0 {
    int f0;
    Strm_53B8D0 *strm;                  // +4
    ObjA_53B8D0 *a[0x2000];             // +8
    ObjB_53B8D0 *b[0x2000];             // +0x8008
    Tree_53B8D0 *tree;                  // +0x10008
    int f1000c, f10010;
    void *p10014;                       // +0x10014
    ~M_53B8D0();
};
extern M_53B8D0 *g_AD1340_53B8D0;
struct Pln_53E440 { float GetSignedDistance(struct V_53E440 *); };     // 0x4A6820
struct PlNode_53E440 { PlNode_53E440 *next; char _04[0xc]; Pln_53E440 pl; };
struct Ob_53E440 { char _00[0x24]; PlNode_53E440 *planes; char _28[4]; int pri; };
struct Lst_53E440 { Lst_53E440 *next; Ob_53E440 *obj; };
struct Tree_53E440 {
    Tree_53E440 *front, *back;
    Lst_53E440 *list;
    Pln_53E440 plane;
    Ob_53E440 *FindSpace(V_53E440 *);
};
struct C_53EEB0 { int a, b; int m8; int *GetHeader(); };
struct Arr_545810 { virtual ~Arr_545810(); };
extern Strm_53B8D0 *g_AE7C48_545810;
extern Strm_53B8D0 *g_AE7C4C_545810;
extern Arr_545810 *g_AE7C50_545810;
void Text_CloseArchives();
struct Io_546920 {
    int m0;
    char _04[4];
    int m8;
    char _0c[0x80 - 0xc];
    int m80;
    Io_546920(int);
};

// ---- O5h: splitting tree over convex objects (53E0C0 / 53E4F0)
void *operator new(unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
struct V3_53E0C0 {
    float x, y, z;
    V3_53E0C0() {}
    V3_53E0C0 cross(const V3_53E0C0 &);                       // 0x5B3B10
    V3_53E0C0 operator+(const V3_53E0C0 &);                   // 0x5B3840
    V3_53E0C0 operator-(const V3_53E0C0 &);                   // 0x5B3870
    V3_53E0C0 &operator=(const V3_53E0C0 &);                  // 0x5B37D0
    float Dot(const V3_53E0C0 &);                             // 0x5B3B70
};
struct Pln_53E0C0 {
    V3_53E0C0 n;
    float d;
    Pln_53E0C0() { d = 0; }
    Pln_53E0C0 &operator=(const Pln_53E0C0 &);                // 0x4A66E0
    float dist(const V3_53E0C0 &);                            // 0x4A6820
    V3_53E0C0 cut(const V3_53E0C0 &, const V3_53E0C0 &);      // 0x4A6790
};
struct PlNode_53E0C0 { PlNode_53E0C0 *next; V3_53E0C0 pt; Pln_53E0C0 pl; };
struct Ob_53E0C0 { char _00[0x24]; PlNode_53E0C0 *planes; };
struct Lst_53E0C0 {
    Lst_53E0C0 *next;
    Ob_53E0C0 *obj;
    V3_53E0C0 *v;                                             // corner points
    int n;
    void ComputeCorners(Ob_53E0C0 *);
    int side(Pln_53E0C0 &p) {
        int pos = 0, neg = 0;
        for (int i = 0; i < n; i++) {
            float d = p.dist(v[i]);
            if (d > 0.0f) {
                pos++;
                if (neg > 0) return 0;
            } else if (d < 0.0f) {
                neg++;
                if (pos > 0) return 0;
            }
        }
        return pos > 0 ? 1 : -1;
    }
};
struct Tree_53E0C0 {
    Tree_53E0C0 *front, *back;
    Lst_53E0C0 *list;
    Pln_53E0C0 plane;                                         // +0xc
    int count;                                                // +0x1c
    void Split_53E0C0();
    void init() { back = 0; front = 0; list = 0; count = 0; }
};
