#ifndef AREA_4C3EA0_H
#define AREA_4C3EA0_H
struct Obj_4C3EA0;
struct Body_4C3EA0;
struct Rec12_4C3EA0 { int a; int b; Obj_4C3EA0 *id; };
extern Rec12_4C3EA0 *g_Recs_4C3EA0;
struct V3_4C3EA0 {
    float x, y, z;
    V3_4C3EA0() {}
    V3_4C3EA0(float, float, float);
    V3_4C3EA0(const V3_4C3EA0 &);
    V3_4C3EA0 *set(const V3_4C3EA0 &);
    V3_4C3EA0 &operator=(const V3_4C3EA0 &);
    V3_4C3EA0 operator-(const V3_4C3EA0 &);
    V3_4C3EA0 add(V3_4C3EA0 &);
    V3_4C3EA0 *scale(V3_4C3EA0 *, float);
    float len();
};
struct P3_4C3EA0 { int x, y, z; P3_4C3EA0(const float *); };
struct Q_4C3EA0 { float w; V3_4C3EA0 v; Q_4C3EA0() {} };
struct QZ_4C3EA0 { float w; V3_4C3EA0 v; QZ_4C3EA0(); };
struct Rig_4C3EA0 {
    V3_4C3EA0 *GetPosition();
    Q_4C3EA0 *GetRotation();
    V3_4C3EA0 *GetWorldCenter();
};
struct Reg_4C3EA0 { char _p[0x58]; int f58; };
extern Reg_4C3EA0 *g_Reg_4C3EA0;
extern int g_Flag_4C3EA0;
extern unsigned g_Rand_4C3EA0;
struct Hold_4C3EA0 { Body_4C3EA0 *body; Body_4C3EA0 *GetOrCreateBody(int); };
struct Pi_4C3EA0 { int x; int y; short z; };
struct Own_4C3EA0 {
    Hold_4C3EA0 *FindSlot(Obj_4C3EA0 *);
    void UnlinkObject(Obj_4C3EA0 *);
    virtual void vf000();
    virtual void vf004(P3_4C3EA0 *, Q_4C3EA0 *);
};
struct Kind_4C3EA0 { char _p[0xd0]; Own_4C3EA0 *own; };
extern Kind_4C3EA0 *g_Kinds_4C3EA0[];
struct Body_4C3EA0 {
    char _p[0x50]; Rig_4C3EA0 *f50; char _q[0x80 - 0x54]; int f80;
    V3_4C3EA0 GetCenterOfMass();
    float CastSphere(V3_4C3EA0 *, const V3_4C3EA0 &, const V3_4C3EA0 &, float, int);
    int TestMove(V3_4C3EA0 *, Q_4C3EA0 *, int, int, int);
    void f569380(V3_4C3EA0, int);
};
struct Obj_4C3EA0 {
    char _0[0x14]; unsigned f14;
    V3_4C3EA0 GetPosition();
    int IsSolidItem();
};
struct Slot_4C3EA0 {
    int v;
    int IsOnCurrentMap();
    int MoveToRotated(V3_4C3EA0 *, int, int);
    int MoveToRotated(P3_4C3EA0 *, Q_4C3EA0 *, int);
#ifdef U9_MODERN
    int RotateTo(int, int);
#else
    void RotateTo(int, int);
#endif
    int FindFreePath(V3_4C3EA0 *, Q_4C3EA0 *, float *, int, float, int);
    int MoveOrPushToRotated(Pi_4C3EA0 *, Q_4C3EA0 *, float, int, V3_4C3EA0 *);
    Hold_4C3EA0 *hold(Obj_4C3EA0 *o) { if (o == 0) return 0; return store()->FindSlot(o); }
    Own_4C3EA0 *store() {
        if (v == 0 || g_Recs_4C3EA0[v].id == 0) return 0;
        return g_Kinds_4C3EA0[g_Recs_4C3EA0[v].b]->own;
    }
};
#endif
