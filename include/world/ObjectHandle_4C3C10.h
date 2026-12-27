#pragma once
// Anon_4C3C10: ElemSlot methods that move an object (4C3C10, 4C3C50, 4C3E40, 4C3EA0, 4C42E0)
struct P3_4C3C10 { int x, y; short z; P3_4C3C10() {} P3_4C3C10(const float *); P3_4C3C10 *seti(const float *); };   // 0x4DCD80
struct V3_4C3C10 {
    float x, y, z;
    V3_4C3C10() {}
    V3_4C3C10(int, int, int);                      // 0x5B35D0
    V3_4C3C10(const P3_4C3C10 &);                  // 0x5B3580
    V3_4C3C10(const V3_4C3C10 &);                  // 0x5B3560
    V3_4C3C10 *set0(int, int, int);                // 0x5B35D0
    V3_4C3C10 *Vector3(const P3_4C3C10 &);            // 0x5B3580
    V3_4C3C10 &operator=(const V3_4C3C10 &);       // 0x5B37D0
    V3_4C3C10 operator-(const V3_4C3C10 &);        // 0x5B3870
    V3_4C3C10 operator+(const V3_4C3C10 &);        // 0x5B3840
    V3_4C3C10 *Times(V3_4C3C10 *, float);          // 0x5B3900
    V3_4C3C10 operator*(float);                    // 0x5B3900
    float GetLength();                                   // 0x5B3BA0
};
struct Q_4C3C10 { float w; V3_4C3C10 v; Q_4C3C10() {} };
struct QZ_4C3C10 { float w; V3_4C3C10 v; QZ_4C3C10(); };   // 0x4FF5C0
struct Rig_4C3C10 { V3_4C3C10 *GetPosition(); Q_4C3C10 *GetRotation(); V3_4C3C10 *GetWorldCenter(); };
struct Body_4C3C10 {
    char _p[0x4c]; unsigned f4c; Rig_4C3C10 *f50;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _q[0x80 - 0x54];
#else
    char _q[0x7c - 0x54];
#endif
    int f80;
    V3_4C3C10 GetCenterOfMass();
    void SetPosition(V3_4C3C10 *);
    void ComputeBounds(V3_4C3C10 *);
    void InsertInSpace();
    void ResortEndpoints();
    float CastSphere(V3_4C3C10 *, const V3_4C3C10 &, const V3_4C3C10 &, float, int);
    float f566880p(V3_4C3C10 *, V3_4C3C10 *, V3_4C3C10 *, float, int);
    int TestMove(V3_4C3C10 *, Q_4C3C10 *, int, int, int);
    void f569380(V3_4C3C10, int);
};
struct Hold_4C3C10 { Body_4C3C10 *body; Body_4C3C10 *GetOrCreateBody(int); };
struct Obj_4C3C10 {
    char _p[0x14]; unsigned f14;
    P3_4C3C10 GetPosition();
    P3_4C3C10 *GetPosition(P3_4C3C10 *);
    Q_4C3C10 *GetRotation(Q_4C3C10 *);
    int TestPositionAndRotation(P3_4C3C10 *, Q_4C3C10 *, int);
    int IsSolidItem();
};
struct Own_4C3C10 {
    virtual void vf000();
    virtual void vf004(P3_4C3C10 *, Q_4C3C10 *);
    Hold_4C3C10 *FindSlot(Obj_4C3C10 *);
    void UnlinkObject(Obj_4C3C10 *);
};
struct Kind_4C3C10 { char _p[0xd0]; Own_4C3C10 *own; };
extern Kind_4C3C10 *g_Kinds_4C3C10[];
struct Rec12_4C3C10 { int a, b; Obj_4C3C10 *id; };
extern Rec12_4C3C10 *g_Recs_4C3C10;
extern int g_Flag_4C3C10;
extern unsigned g_Rand_4C3C10;
struct Slot_4C3C10 {
    int v;
    int MoveTo_4C3C10(P3_4C3C10 *, int);
    int MoveToRotated(P3_4C3C10 *, Q_4C3C10 *, int);
    int MoveOrPushTo(P3_4C3C10 *, float, int);
    int MoveOrPushToRotated(P3_4C3C10 *, Q_4C3C10 *, float, int, V3_4C3C10 *);
    int FindFreePath(V3_4C3C10 *, Q_4C3C10 *, float *, int, float, int);
    int live() { return v != 0 && g_Recs_4C3C10[v].id != 0; }
    Own_4C3C10 *store() {
        if (v == 0 || g_Recs_4C3C10[v].id == 0) return 0;
        return g_Kinds_4C3C10[g_Recs_4C3C10[v].b]->own;
    }
    Hold_4C3C10 *hold(Obj_4C3C10 *o) { if (o == 0) return 0; return store()->FindSlot(o); }
};
