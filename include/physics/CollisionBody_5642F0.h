#pragma once
// D3a_5642F0: unused members of the broad-phase nodes (Node_564340 / Body_565D70), their contacts and lists
void __cdecl operator delete(void *);
struct V3_5642F0_D3a {
    float x, y, z;
    V3_5642F0_D3a() {}
    V3_5642F0_D3a(float, float, float);                            // 0x5B35B0
    V3_5642F0_D3a(const V3_5642F0_D3a &);                          // 0x5B3560
    V3_5642F0_D3a operator+(const V3_5642F0_D3a &) const;          // 0x5B3840
    V3_5642F0_D3a operator-(const V3_5642F0_D3a &) const;          // 0x5B3870
    V3_5642F0_D3a cross(const V3_5642F0_D3a &) const;              // 0x5B3B10
};
extern V3_5642F0_D3a g_zero_131f6a8_D3a;
extern int g_swaps_ae90f8_D3a;                 // 0xAE90F8
extern int g_tests_98c7a0_D3a;                 // 0x98C7A0
struct Hm_5642F0_D3a { float m[12]; void TransformPointTo(const V3_5642F0_D3a *, V3_5642F0_D3a *); };   // 0x4E1F60
struct Node_5642F0_D3a;
struct Ent_5642F0_D3a {                        // endpoint entry, 16 B
    int key; Node_5642F0_D3a *owner; Ent_5642F0_D3a *prev, *next;
    void SwapWithPreviousOnly(int axis);
    void Unlink_564740();
};
struct Ptr_5642F0_D3a { int _0, _4, cnt; };
struct Thing_5642F0_D3a { char _0[0xc]; Hm_5642F0_D3a mat; char _3c[0xac - 0x3c]; Ptr_5642F0_D3a *p; char _b0[0x14]; unsigned flags; };
struct List_5642F0_D3a {
    char _0[8];
    char Reset();                              // 0x5A7260
    Thing_5642F0_D3a *GetCurrent();                 // 0x5A7280
    Thing_5642F0_D3a *Next();                  // 0x5A7290
};
struct Obj_5642F0_D3a {
    char _0[0xc]; List_5642F0_D3a lst;
    Thing_5642F0_D3a *Model_FirstSolidPart();
    Thing_5642F0_D3a *Model_NextSolidPart();
};
struct ListEl_5642F0_D3a { int a, b, c; ListEl_5642F0_D3a *next; };
struct Contact_5642F0_D3a {
    char _0[0x34]; ListEl_5642F0_D3a *list;
    ~Contact_5642F0_D3a() { while (list) { ListEl_5642F0_D3a *n = list->next; delete list; list = n; } }
};
struct Edge_5642F0_D3a {
    Contact_5642F0_D3a *c; Node_5642F0_D3a *n[2]; Edge_5642F0_D3a *nx[2];
    ~Edge_5642F0_D3a() { if (c) { delete c; c = 0; } }
    void Unlink();                             // 0x566750
    Edge_5642F0_D3a *GetNext_566740(int i);
};
struct Cont_5642F0_D3a { char *volatile data; char *Load(); };                                         // 0x4E3870
struct Mot_5642F0_D3a { int _0, _4; V3_5642F0_D3a pos, v14; int _20; V3_5642F0_D3a vel, v30, spin;
};
struct Node_5642F0_D3a {
    int id; Ent_5642F0_D3a e[4]; int lo, hi; unsigned flags; Obj_5642F0_D3a *obj;
    Cont_5642F0_D3a *cont; int off;            // 0x54, 0x58
#if U9_VER >= 118    // 1.18 added the member at 0x64
    float m5c[3];
#else
    float m5c[2];
#endif
    Thing_5642F0_D3a *thing; Node_5642F0_D3a *next, *root; int m74; Edge_5642F0_D3a *edges; Mot_5642F0_D3a *mot;
    char *base() { if (cont->data == 0) return cont->Load(); return cont->data; }
    Mot_5642F0_D3a *body() { return mot; }
    void DeletePairs();
    V3_5642F0_D3a GetMeshCenter();
    V3_5642F0_D3a GetVelocity();
    V3_5642F0_D3a GetPointVelocity(const V3_5642F0_D3a &p);
    V3_5642F0_D3a GetAngularVelocity();
    V3_5642F0_D3a f565580_D3a();
    int BoundsOverlap(Node_5642F0_D3a *);
    float CastSphere(V3_5642F0_D3a *, V3_5642F0_D3a *, V3_5642F0_D3a *, float, int);               // 0x566880
    float CastVertical(V3_5642F0_D3a *a, float *z);
};
