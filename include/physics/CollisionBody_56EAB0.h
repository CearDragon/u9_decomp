#ifndef AREA_56EAB0_H
#define AREA_56EAB0_H
extern "C" void* __cdecl memset(void*, int, unsigned);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

struct Ent_56EAB0 { int idx; int rel; int pad[5]; void SetPoint(void *); };   // 0x1c
struct Elem7c_56EAB0 {
    Ent_56EAB0 e[3];       // 0x00
    int flags;             // 0x54
    char pad58[0x14];
    int mat;               // 0x6c
    unsigned char b[8];    // 0x70
    char pad78[4];
};
struct Elem0c_56EAB0 { float x, y, z; };
struct Rec18_56EAB0 { short a, p1, b, p2, c, d; unsigned char g, h, i, j, k, l, m, n; int o; };

struct Mesh_56EAB0 {
    int flags;             // 0
    int f4;
    float c8[3];
    float rad;
    float mn[3];
    float mx[3];
    int f30, f34;
    int n38, n3c, n40, n44, n48, n4c;
    int o50, o54, o58, o5c, o60;
    int o64[4];
    int o74[2];

    Mesh_56EAB0(int, int, int, int);
    Elem7c_56EAB0* p50();                   // 577e00
    Elem0c_56EAB0* p58();                   // 577e20
    Rec18_56EAB0* alloc60(int);             // 577e50
    void run240();                          // 578240
    void bounds460();                       // 578460
    void bounds6f0(int);                    // 5786f0
};
void* operator new(unsigned);
void operator delete(void*);
extern signed char g_tab7944c0[36];

// ---- 56F590 / 56F770 family: broad-phase node + links
struct V3_56F770 { float x, y, z; V3_56F770(const V3_56F770 &); };   // 5b3560
struct Hv3_56F770 { float x, y, z; Hv3_56F770(float, float, float); };   // 5b35d0
struct Node_56F590; struct Link_56F590;
struct Ct_56F920 { char _0[0xc]; Ct_56F920 *next; };
struct Rec_56F770 { char pad[0x30]; unsigned flags; Ct_56F920 *m34; void UpdateFaces(); void DeletingDtor(char); void Init_56B3A0(); };
struct Link_56F590 {
    Rec_56F770 *rec; Node_56F590 *a, *b; Link_56F590 *nextA, *nextB;
    ~Link_56F590();           // 566700
    void Unlink_566750();           // 566750
};
struct Ent_56F770 { int key; Node_56F590 *owner; Ent_56F770 *prev, *next; void bubble(int); };   // 564540
struct Cnt_56F2F0 { int f0, cnt, f8; };
struct Pr_56F2F0 { Cnt_56F2F0 *c; int v; };
struct Ptr_56F590 { int pad0[2]; int cnt; char pad1[0x24]; Pr_56F2F0 pr; };
struct Thing_56F590 { char pad[0xa8]; Ptr_56F590 *pa8; Ptr_56F590 *p; char pad2[0x14]; unsigned flags; };
struct List_56F590 {
    char pad[8];
    char Reset();                         // 0x5A7260
    Thing_56F590 *GetCurrent();                // 0x5A7280
    Thing_56F590 *Next();                 // 0x5A7290
};
struct Obj_56F590 { char pad0[0xc]; List_56F590 lst; };
struct Sub_56F770;
struct P3_56F920 { int x, y; short z; };
struct Ob_56F920 { P3_56F920 GetPosition(); };
struct Pp_56F920 { Ob_56F920 *o; };
struct V3_56F920 { float x, y, z; V3_56F920(const P3_56F920 &); };   // 5b3580
struct Vp_56F920 { float x, y, z; void Assign(const V3_56F770 *); };   // 5b37d0
struct Hdr_56F2F0 { char pad[0xa]; short k; };
struct ElemSlot_56F2F0 { int v; void Release(int); ~ElemSlot_56F2F0() { Release(v); v = 0; } };
struct S80_56F2F0 { S80_56F2F0 *next; ElemSlot_56F2F0 s; };
struct Ref_56F2F0 { Cnt_56F2F0 *p; int v; void SetResource(Cnt_56F2F0 *, int); void cp(const Pr_56F2F0 &r) { SetResource(r.c, r.v); } };   // 4e39c0
struct Rec2_56F2F0 { void DeletingDtor(int); };
struct Node_56F590 {
    Hdr_56F2F0 *m0;
    Ent_56F770 e[4];          // 4..0x44
    char _44[8];
    unsigned m4c;
    Obj_56F590 *obj;          // 0x50
    Ref_56F2F0 ref;           // 0x54
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _5c[0xc];
#else
    char _5c[8];
#endif
    Thing_56F590 *m68;
    Node_56F590 *m6c;
    Pp_56F920 *m70; int m74;
    Link_56F590 *m78;
    int m7c; S80_56F2F0 *m80;
    char _84[0xf8 - 0x84];
    Vp_56F920 mf8; char _104[8];
    int m10c;
    char _110[0x10];
    Node_56F590(Node_56F590 *src, Thing_56F590 *t, int flag);   // 564b00
    ~Node_56F590();                         // 564d70
    void SetPartsInSpace(int);
    void SetPartsLoaded(int);
    void InsertEndpoints();
    void RebuildForObject(Obj_56F590 *);
    void PlaceEndpoints();
    void RefreshPairs();
    void ComputeBounds(Hv3_56F770 *);
    float CastSphere(V3_56F770 *, float *, float *, float, int);   // 566880
};
struct Cam_56F770 { char _0[0xb8]; unsigned char mb8; };
struct Sub_56F770 {
    char _0[0xc]; int mc;
    Node_56F590 *AddZone(int, Hv3_56F770 &, Hv3_56F770 &);
    void RemoveBody(Node_56F590 *, int);
};
struct G_56F770 { Cam_56F770 *m0; int _4; Sub_56F770 *m8; };
struct Sys_56F770 { int ActivateCollisionInRect(int, int, int, int, int); };
extern G_56F770 *g_851334_56F770;
extern Sys_56F770 *g_sys_56F770;
inline Thing_56F590 *scanA_56F590(Obj_56F590 *o) {
    if (o->lst.Reset()) {
        for (Thing_56F590 *th = o->lst.GetCurrent(); th; th = o->lst.Next()) {
            if (th->p && !(th->flags & 0x100) && th->p->cnt > 0) return th;
        }
    }
    return 0;
}
inline Thing_56F590 *scanB_56F590(Obj_56F590 *o) {
    if (o->lst.GetCurrent()) {
        for (Thing_56F590 *th = o->lst.Next(); th; th = o->lst.Next()) {
            if (th->p && !(th->flags & 0x100) && th->p->cnt > 0) return th;
        }
    }
    return 0;
}
inline void del_56F920(Ct_56F920 *p) { if (p) operator delete(p); }
inline void clr_56F920(Rec_56F770 *r) {
    while (r->m34) {
        Ct_56F920 *nx = r->m34->next;
        operator delete(r->m34);
        r->m34 = nx;
    }
}
inline void setpos_56F920(Node_56F590 *n, const Hv3_56F770 *p) {
    if (!n) return;
    V3_56F770 t(*(const V3_56F770 *)p);
    t.x = (float)(int)p->x;
    t.y = (float)(int)p->y;
    t.z = (float)(short)(int)p->z;
    n->mf8.Assign(&t);
    if (!(n->m4c & 0x40)) n->ComputeBounds((Hv3_56F770 *)&t);
    if (n->m4c & 0x80) n->PlaceEndpoints();
    n->e[0].bubble(0);
    n->e[1].bubble(1);
    n->e[2].bubble(0);
    n->e[3].bubble(1);
    n->RefreshPairs();
}
#endif
