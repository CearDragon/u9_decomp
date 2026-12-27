#pragma once
struct V3_O12c9BA0 { float x, y, z; V3_O12c9BA0 &operator*=(float); };
struct Npc_O12c9BA0;
struct Ctl_O12c9BA0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(float);
};
struct Obj_O12c9BA0 { void SetScale(const V3_O12c9BA0 &, int); Npc_O12c9BA0 *GetActorControl(); };
struct Rec12_O12c9BA0 { int a, b; Obj_O12c9BA0 *obj; };
extern Rec12_O12c9BA0 *g_Recs_O12c9BA0;     // 0x8515D0
struct Slot_O12c9BA0 {
    int v;
    void Release(int); int *acquire(int); void AssertValid(); unsigned prop(int);
    Slot_O12c9BA0() { v = 0; }
    ~Slot_O12c9BA0() { Release(v); v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    Obj_O12c9BA0 *obj() { AssertValid(); return g_Recs_O12c9BA0[v].obj; }
};
struct Npc_O12c9BA0 { char _0[0x6c]; unsigned char sx, sy, sz; char _6f[0xe8 - 0x6f]; Ctl_O12c9BA0 *e8; char _ec[0x13c - 0xec]; };
extern Npc_O12c9BA0 *g_npc_O12c9BA0;        // 0x98F31C
int __fastcall Npc_GetObject_4F1DE0_4(int);
void __fastcall Npc_ApplyScale(int);
