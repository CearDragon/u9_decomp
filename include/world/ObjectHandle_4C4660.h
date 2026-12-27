#pragma once
// D2a_4C4660: unused methods of the record handle (0x4C4660..0x4C5850)
struct P3_SlD2a { int x, y; short z; P3_SlD2a() {} void SetFromFloats(const float *);
    P3_SlD2a(int a, int b, short c) { x = a; y = b; z = c; } };
struct V3_SlD2a {
    float x, y, z;
    V3_SlD2a() {}
    V3_SlD2a(int, int, int);                  // 0x5B35D0
    V3_SlD2a(const P3_SlD2a &);               // 0x5B3580
    V3_SlD2a(const V3_SlD2a &);               // 0x5B3560
    float GetLength();
    void div(float);
    void Scale(float);
    void operator+=(const V3_SlD2a &);
};
struct Q_SlD2a { float w, x, y, z; Q_SlD2a() {} };
struct Nd_SlD2a {
    char _p[0xa]; unsigned short w0a; char _q[0x14 - 0xc]; unsigned flags14;
    Nd_SlD2a *GetOutermostOwner();
    P3_SlD2a *GetPosition(P3_SlD2a *);
    Q_SlD2a *GetRotation(Q_SlD2a *);
    void AddFlags(int);
};
struct Jnt_SlD2a { char _p[0x48]; int f48; };
struct Body_SlD2a { char _p[0x48]; int f48;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
char _q[0x7c - 0x4c];
#else
char _q[0x78 - 0x4c];
#endif
Jnt_SlD2a *f7c; };
struct Hold_SlD2a { Body_SlD2a *body; };
struct Reg_SlD2a {
    virtual void vf000();
    virtual void vf004(P3_SlD2a *, int);
    Hold_SlD2a *FindSlot(Nd_SlD2a *);
    void ApplyImpulse(Nd_SlD2a *, V3_SlD2a, V3_SlD2a);
    void RemoveFromContainer(Nd_SlD2a *, int, int);
    void AddToContainer(Nd_SlD2a *, Nd_SlD2a *, int, int);
    void DestroyInstance(Nd_SlD2a *, int);
    void UnlinkObject(Nd_SlD2a *);
    unsigned GetProperty(Nd_SlD2a *, int);
    void SetProperty(Nd_SlD2a *, int, unsigned);
};
struct Map_SlD2a { char _p[0xd0]; Reg_SlD2a *mgr; };
struct Rec_SlD2a { int a, map; Nd_SlD2a *obj; };
struct Npc_SlD2a { char _p[0x48]; unsigned fl48; char _q[0x13c - 0x4c]; };
extern Rec_SlD2a *g_recs_SlD2a;
extern Map_SlD2a *g_maps_SlD2a[256];
extern Map_SlD2a *g_store_SlD2a;
extern Npc_SlD2a *g_npc_SlD2a;
struct Slot_D2a {
    int v;
    Reg_SlD2a *GetStore();
    int MoveToRotated(P3_SlD2a *, Q_SlD2a *, int);
    int PlaceNearPoint(P3_SlD2a *);
    void f4c4660(const Slot_D2a &);
    void MoveIntoContainer(Nd_SlD2a *, int);
    void PlaceNearSelf();
    int PlaceAlongLine(P3_SlD2a *, P3_SlD2a *, int);
    P3_SlD2a GetPointAlongLine(P3_SlD2a *, P3_SlD2a *, int);
    void MarkDeleted();
    void SetEnchantSpell(int);
    Nd_SlD2a *obj() { return g_recs_SlD2a[v].obj; }
    Reg_SlD2a *reg()
    {
        if (v == 0 || g_recs_SlD2a[v].obj == 0) return 0;
        return g_maps_SlD2a[g_recs_SlD2a[v].map]->mgr;
    }
    unsigned get(int k)
    {
        Nd_SlD2a *o = g_recs_SlD2a[v].obj;
        unsigned short id = o->GetOutermostOwner()->w0a;
        if ((o->flags14 & 0x200) && id < 0x200 && !(g_npc_SlD2a[id].fl48 & 0x800))
            return g_store_SlD2a->mgr->GetProperty(o, k);
        Reg_SlD2a *g;
        if (v != 0 && g_recs_SlD2a[v].obj != 0)
            g = g_maps_SlD2a[g_recs_SlD2a[v].map]->mgr;
        else
            g = 0;
        return g->GetProperty(o, k);
    }
    void set(int k, unsigned b)
    {
        Nd_SlD2a *o = g_recs_SlD2a[v].obj;
        unsigned short id = o->GetOutermostOwner()->w0a;
        if ((o->flags14 & 0x200) && id < 0x200 && !(g_npc_SlD2a[id].fl48 & 0x800)) {
            g_store_SlD2a->mgr->SetProperty(o, k, b);
            return;
        }
        Reg_SlD2a *g;
        if (v != 0 && g_recs_SlD2a[v].obj != 0)
            g = g_maps_SlD2a[g_recs_SlD2a[v].map]->mgr;
        else
            g = 0;
        g->SetProperty(o, k, b);
    }
};
