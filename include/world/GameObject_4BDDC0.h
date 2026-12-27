// Area_4BDDC0 shared header
#pragma once
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    ElemSlot(const ElemSlot &o);
    ElemSlot() { v = 0; }
    void touch();
    struct EntR_4BE3C0 *ent();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};

struct Node_4BDDC0;
struct V3_N4l {
    float x, y, z;
    V3_N4l() {}
    V3_N4l(float, float, float);              // 0x5B35B0
    V3_N4l(const V3_N4l &);                   // 0x5B3560
    V3_N4l &operator=(const V3_N4l &);        // 0x5B37D0
    V3_N4l operator-(const V3_N4l &);         // 0x5B3870
    V3_N4l Plus(const V3_N4l &);               // 0x5B3840
    V3_N4l Times(float);                        // 0x5B3900
    V3_N4l addz(float);                       // 0x5B37A0
    float Dot(const V3_N4l &);                // 0x5B3B70
};
struct Q_N4l {
    float w;
    V3_N4l v;
    Q_N4l();                                  // 0x4FF5C0
    Q_N4l(const Q_N4l &o) : w(o.w), v(o.v) {}
    Q_N4l &operator=(const Q_N4l &o) { w = o.w; v = o.v; return *this; }
    float GetLength();                              // 0x500730
    void Scale(float);                        // 0x5012B0
};
Q_N4l __fastcall Quaternion_Add(const Q_N4l &, const Q_N4l &);   // 0x5013B0
Q_N4l __fastcall Quaternion_Subtract(const Q_N4l &, const Q_N4l &);   // 0x5013F0
Q_N4l __fastcall Quaternion_Scale(const Q_N4l &, float);           // 0x501430
struct Inner_N4l {
    char _p[0xdc]; float fdc;
    V3_N4l *GetPosition();
    Q_N4l *GetRotation();
    void SetRotation(Q_N4l *);
    void SetPosition(V3_N4l *);
};
struct Body_N4l {
    char _p[0x4c]; unsigned f4c; Inner_N4l *p50;
    void AttachObject(Node_4BDDC0 *);
    void UpdateFromModel();
    int TestCollisions(int, int);
    V3_N4l GetCenterOfMass();
    float CastSphere(V3_N4l *, const V3_N4l &, const V3_N4l &, float, int);
    int TestMove(V3_N4l *, Q_N4l *, int, int, int);
};
struct Eng_N4l { Body_N4l *AddBody(Inner_N4l *); void InitGroundHeight(Body_N4l *); };
struct Ent_N4l { V3_N4l *GetWorldCenter(); };
struct Hold_N4l { Ent_N4l *GetAppearance(Node_4BDDC0 *); };
struct Mgr_N4l { Hold_N4l *GetSlot(Node_4BDDC0 *); };
struct Sub_N4l { char _p[0xd0]; Mgr_N4l *d0; };
struct Cell_N4l { char _p[0x1c]; unsigned char f1c; };
struct Root_N4l { char _p[0x64]; Sub_N4l *f64; Cell_N4l *GetChunk(int, int); };
extern Root_N4l *g_Root_N4l;
extern Eng_N4l *g_Eng_N4l;
extern V3_N4l g_Zero_N4l;
struct Page_N4l { char _p[0xc]; int ox, oy; };
struct Pt_N4l {
    int x, y; short z;
    Pt_N4l() {}
    Pt_N4l(int a, int b, short c) : x(a), y(b), z(c) {}
};
struct Reg_4BDDC0;
struct Own_4BDDC0 {
    void *p; Inner_N4l *i4; int a8; int fc;
    Ent_N4l *GetAppearance(Node_4BDDC0 *);
};
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
struct Body_4BDDC0 { char _p[0x70];
#else
struct Body_4BDDC0 { char _p[0x6c];
#endif
int *f70; };
struct Thing_4BDDC0 { Body_4BDDC0 *FindSupport(float); };
struct Store_4BDDC0 { char _p[0xd0]; Reg_4BDDC0 *reg; };
struct Reg_4BDDC0 {
    char _p[0x34]; char *base;
    Own_4BDDC0 *FindSlot(Node_4BDDC0 *);
    Node_4BDDC0 *FindContainedType(Node_4BDDC0 *, unsigned);
    Node_4BDDC0 *FindContainedByClassThenType(Node_4BDDC0 *, unsigned, unsigned);
    void ApplyImpulse(Node_4BDDC0 *, V3_N4l, V3_N4l);
};
struct P3_4BDDC0 { int x, y, z; };
struct Npc_4BDDC0 { char _p[0x48]; unsigned f48; char _q[0x5c - 0x4c]; P3_4BDDC0 p5c; char _r[0x13c - 0x68]; };

extern Store_4BDDC0 *g_Store_4BDDC0;
extern Reg_4BDDC0 *g_Reg_4BDDC0;
extern Npc_4BDDC0 *g_Npc_4BDDC0;

struct Node_4BDDC0 {
    int a0; short s4, s6, s8; unsigned short w0a; int off0c; unsigned flags10; unsigned flags14;
    Node_4BDDC0 *par();
    Node_4BDDC0 *root();
    Node_4BDDC0 *GetOutermostOwner();
    P3_4BDDC0 *m4bf500(P3_4BDDC0 *);
    Node_4BDDC0 *FindContainedType(unsigned);
    Node_4BDDC0 *FindContainedByClassThenType(unsigned, unsigned);
    int FindSupport(float);
#ifdef U9_MODERN
    int TestPosition(int *);
#else
    void TestPosition(int *);
#endif
    void GetRotation(float *);
#ifdef U9_MODERN
    int TestPositionAndRotation(int *, float *, int);
#else
    void TestPositionAndRotation(int *, float *, int);
#endif
    int IsSolidItem();
    Ent_N4l *GetAppearance();
    int GetActorControl();
    V3_N4l GetBodyCenter();
    V3_N4l GetWorldCenter();
    void ApplyImpulse(const V3_N4l &, const V3_N4l &);
    void WakePhysics();
    bool HasChild(Node_4BDDC0 *);
    int FindReachablePosition(V3_N4l *, Q_N4l *);
    int TestPositionAndRotation_4BFF80(int *, Q_N4l *, int);
    int TestRotation(Q_N4l *);
    Node_4BDDC0 *FirstChild();
    Node_4BDDC0 *GetOwner();
    Pt_N4l GetPosition();
    Node_4BDDC0 *nxt();
    Ent_N4l *ent() { Hold_N4l *h = g_Root_N4l->f64->d0->GetSlot(this); return h->GetAppearance(this); }
};
inline Node_4BDDC0 *Node_4BDDC0::par()
{
    if (flags14 & 0x200) {
        int o = off0c;
        if (flags10 & 0x80000000) {
            if (o) return (Node_4BDDC0 *)(g_Store_4BDDC0->reg->base + o);
        } else {
            if (o) return (Node_4BDDC0 *)(g_Reg_4BDDC0->base + o);
        }
    }
    return 0;
}
inline Node_4BDDC0 *Node_4BDDC0::root()
{
    Node_4BDDC0 *n = this;
    while (n->flags14 & 0x200) {
        Node_4BDDC0 *p = n->par();
        if (!p) break;
        n = p;
    }
    return n;
}

struct V3_4BE3C0 { float x, y, z; V3_4BE3C0(const V3_4BE3C0 &); };
struct Inner_4BE3C0 { char _p[0xdc]; float fdc; V3_4BE3C0 *GetPosition(); };
struct EntR_4BE3C0 { char _p[0xa]; unsigned short w0a; char _q[0x14 - 0xc]; unsigned flags14; Inner_4BE3C0 *GetAppearance(); };
struct Item_4BE5B0 {
    char _p[0x54]; int f54; char _q[0x60 - 0x58]; int f60; char _r[0x9c - 0x64]; int f9c; char _s[0xac - 0xa0]; ElemSlot sl;
    unsigned GetVisibility();
    void UpdatePosition();
};
struct Go_4BE3C0 { int IsSphereVisible(V3_4BE3C0 *, int); };
struct W_4BE3C0 { char _p[0xbc]; Go_4BE3C0 *go; };
struct M_4BE3C0 { void SetVisible(int, int); };
extern int g_8515a8_4BE3C0;
extern W_4BE3C0 *g_W_4BE3C0;
extern M_4BE3C0 *g_M_4BE3C0;
void f4be3c0();
struct Lst_4BE5B0 { int FindNextOfKind(int, Item_4BE5B0 **); };
struct Grp_4BE5B0 { char _p[0x18]; Lst_4BE5B0 lst; };
struct Om_4BE5B0 { Grp_4BE5B0 *GetRoot(); };
extern Om_4BE5B0 *g_om_4BE5B0;
Item_4BE5B0 * __stdcall ObjectGump_FindForObject(ElemSlot s);

inline EntR_4BE3C0 *ElemSlot::ent() { touch(); return (EntR_4BE3C0 *)g_Recs[v].id; }

inline Node_4BDDC0 *Node_4BDDC0::nxt()
{
    if (flags14 & 0x200) {
        if (flags10 & 0x80000000) {
            if (a0) return (Node_4BDDC0 *)(a0 + g_Store_4BDDC0->reg->base);
        } else {
            if (a0) return (Node_4BDDC0 *)(a0 + g_Reg_4BDDC0->base);
        }
    }
    return 0;
}
