#pragma once
// Anon_5650D0: physics body (broad-phase node, 0x120 B). Same object as Node_564340, Body_565D70, Node_56F590.
// The small list/position helpers are inline here because VC5 inlined them (source file 0x564340-0x570270).
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct P3_O4k { int x, y; short z; };
struct V3_O4k {
    float x, y, z;
    V3_O4k() {}
    V3_O4k(int, int, int);                  // 5b35d0
    V3_O4k(const V3_O4k &);                 // 5b3560
    V3_O4k(const P3_O4k &);                 // 5b3580
    V3_O4k &operator=(const V3_O4k &);      // 5b37d0
    V3_O4k operator+(const V3_O4k &) const; // 5b3840
    V3_O4k operator-(const V3_O4k &) const; // 5b3870
    V3_O4k operator*(float) const;          // 5b3900
    float GetLength();                            // 5b3ba0
};
struct Snap_O4k {
    V3_O4k v;
    Snap_O4k(const V3_O4k &s) : v(s) { v.x = (float)(int)s.x; v.y = (float)(int)s.y; v.z = (float)(short)(int)s.z; }
};
struct Body_O4k; struct Link_O4k; struct Face_O4k;
struct Tab_O4k { char _0[9]; unsigned char f9, fa; char _b[5]; };
extern Tab_O4k *g_tab_O4k;
struct Obj_O4k {
    char _0[0xa]; unsigned short w; char _c[8]; int f14;
    int IsSolidItem();
    P3_O4k GetPosition();
};
extern int g_8515c0_O4k;
inline int solid_O4k(Obj_O4k *o) { return !g_8515c0_O4k ? o->f14 & 2 : o->IsSolidItem(); }
struct Slot_O4k {
    int v;
    void Release(int);                      // 4c3b90
    int acquire(int);                       // 4c3910
    void set(Obj_O4k *o) { int id = o ? o->f14 : 0; Release(v); v = acquire(id); }
};
struct Data_O4k { int _0[2]; V3_O4k v8; float r14; float lo[3]; float hi[3]; int f30, f34; int n38; };
struct Res_O4k { volatile int p; int Load(); int get() { return p == 0 ? Load() : p; } };
struct Ref_O4k {
    Res_O4k *res; int off;
    void SetResource(Res_O4k *, int);               // 4e39c0
    void cp(const Ref_O4k &r) { SetResource(r.res, r.off); }
    Data_O4k *get() { return (Data_O4k *)(res->get() + off); }
};
struct Mesh_O4k;
Mesh_O4k *__fastcall Mesh_CreateBox(float *, float *);
struct Vert_O4k;
struct Fac_O4k {
    char _0[0x30]; Ref_O4k r;
#if U9_VER >= 118    // 1.18 added a member to the mesh instance
    char _38[0x14];
#else
    char _38[0x10];
#endif
    Fac_O4k();                              // 575ff0
#if U9_VER >= 107
    void InitFromMesh(Mesh_O4k *, int);
#else
    void InitFromMesh(Mesh_O4k *);
#endif
    Face_O4k *GetFaces();
    Vert_O4k *GetPoints();
};
struct Xf_O4k { void TransformPointTo(V3_O4k *, V3_O4k *); };
struct Thing_O4k {
    char _0[0xc]; Xf_O4k xf; char _d[0x9c - 0xd]; int m9c; char _a0[0xc]; Fac_O4k *mac; char _b0[0x94];
    Thing_O4k();                            // 5a5ec0
    void SetMesh(Fac_O4k *);
    void MarkDirty();
    void TransformPoints();
    V3_O4k *GetWorldPosition();
};
struct Quat_O4k { float w, x, y, z; };
struct Phys_O4k {
    char _0[0xbc]; V3_O4k bc; float c8, cc; char _d0[0xc]; float dc; char _e0[0x174 - 0xe0]; Thing_O4k *m174;
    void UpdateRootMatrix();
    void UpdateMatrices();
    Quat_O4k *GetRotation();
    Thing_O4k *FindElement(int, int, int);
    int AttachElementTo(Thing_O4k *, Thing_O4k *);
};
struct Mat_O4k { char _0[0x54]; unsigned char b54; };
struct Face_O4k { char _0[0x5c]; Mat_O4k *m5c; };
struct Hit_O4k { Face_O4k *f; Vert_O4k *v; int f8; Hit_O4k *next; };
struct Rec_O4k {
    Body_O4k *a, *b; char _8[0x18]; int f20[4]; int flags; Hit_O4k *head;
    void UpdateFaces();
#ifdef REC_DTOR_EXTERN_O4k
    ~Rec_O4k();                             // 56b400: called, not inlined, in the 0x56Fxxx-0x570xxx functions
#else
    ~Rec_O4k() {                            // 56b400
        while (head) {
            Hit_O4k *n = head->next;
            delete head;
            head = n;
        }
    }
#endif
};
struct Ent_O4k {
    int key; Body_O4k *owner; Ent_O4k *prev, *next;
    void bubble(int);                       // 564540
};
struct Link_O4k {
    Rec_O4k *rec; Body_O4k *a, *b; Link_O4k *na, *nb;
    void Unlink_566750();
    ~Link_O4k() { if (rec) { delete rec; rec = 0; } }                       // 566700
    Link_O4k *nxt(Body_O4k *n) { if (n == a) return na; return nb; }   // 565c00
    Body_O4k *other(Body_O4k *n) { Body_O4k *o = a; if (n == o) o = b; return o; }
};
struct World_O4k { char _0[0x2c]; int f2c, f30; char _34[0xb8 - 0x34]; unsigned char b8; };
struct Bp_O4k { char _0[0xc]; int mc; };
struct Glob_O4k { World_O4k *m0; int _4; Bp_O4k *m8; };
extern Glob_O4k *g_851334_O4k;
struct Map_O4k { int ActivateCollisionInRect(int, int, int, int, int); };
extern Map_O4k *g_ad127c_O4k;
struct Npc_O4k { int IsStandingOnNpc(int, float *); };
extern Npc_O4k *g_98f324_O4k;
struct Names_O4k { int FindId(const char *); };
extern Names_O4k *g_ad0f5c_O4k;
extern int g_850220_O4k;
extern int g_98c7a8_O4k;

struct Body_O4k {
    Obj_O4k *m0;
    Ent_O4k e[4];                           // 4
    int m44, m48;
    int m4c;
    Phys_O4k *m50;
    Ref_O4k m54;
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _5c[0xc];
#else
    char _5c[8];
#endif
    Thing_O4k *m68;
    Body_O4k *m6c;
    Obj_O4k **m70;
    int m74;
    Link_O4k *m78;
    char _7c[8];
    int m84;
    char _88[0xf8 - 0x88];
    V3_O4k mf8;
    float m104, m108;
    char _10c[4];
    Obj_O4k *m110;
    int m114, m118;
    Slot_O4k *m11c;

    void SetObject(Obj_O4k *o) {
        if (this == (Body_O4k *)m70)
            for (Body_O4k *n = m6c; n; n = n->m6c) n->SetObject(o);
        m0 = o;
        if (!g_850220_O4k) m4c &= ~0xc;
    }
    void AttachObject(Obj_O4k *);
    void InsertEndpoints();
    void PlaceEndpoints();
    void UpdateFromModel();
    void ComputeBounds(V3_O4k *);
    void RefreshPairs() {
        Link_O4k *l = m78;
        while (l) {
            Rec_O4k *r = l->rec;
            if (r) {
                if (r->flags & 1) {
                    Link_O4k *nx = l->nxt(this);
                    l->Unlink_566750();
                    delete l;
                    l = nx;
                    continue;
                }
                r->UpdateFaces();
            }
            l = l->nxt(this);
        }
    }
    void sort() { e[0].bubble(0); e[1].bubble(1); e[2].bubble(0); e[3].bubble(1); }
    void f566880a() {                       // re-enter the lists: every key to its extreme, then the position again
        e[0].key = -3;
        e[1].key = -3;
        e[2].key = -2;
        e[3].key = -2;
        ResortEndpoints();
        V3_O4k p(m50->bc);
        SetPosition(&p);
        m4c = m4c & ~0x20000 | 0x40000;
    }
    void ResortEndpoints() {
#ifdef FLAT_SORT_O4k                        // 0x56EAB0: without the helper VC5 runs out of inline budget one level earlier
        e[0].bubble(0);
        e[1].bubble(1);
        e[2].bubble(0);
        e[3].bubble(1);
#else
        sort();
#endif
        RefreshPairs();
    }
    void SetPosition(V3_O4k *p) {
        if (!this) return;
        Snap_O4k t(*p);
        mf8 = t.v;
        if (!(m4c & 0x40)) ComputeBounds(&t.v);
        if (m4c & 0x80) PlaceEndpoints();
        ResortEndpoints();
    }
    V3_O4k center() {
        V3_O4k q(m54.get()->v8);
        V3_O4k u;
        m68->xf.TransformPointTo(&q, &u);
        return u;
    }
    float CastSphere(V3_O4k *, V3_O4k *, V3_O4k *, float, int);       // 566880
    float CastSphereAgainstSelf(V3_O4k *, V3_O4k *, V3_O4k *, float, int);
    float CastSphereDistance(V3_O4k *, V3_O4k *, float, int);
    void AddTouch(int, int, int);
    float FindGround(float *, V3_O4k *, int *);
    void RestoreBounds();
};
