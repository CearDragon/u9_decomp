/* O17a: 4B6870, an actor walks to a way point; has() = is there an object for this actor */
#ifndef O17A_4B6870_H
#define O17A_4B6870_H
struct Pos_O17aW { int x, y; unsigned short z; };
struct V3i_O17aW { int x, y, z; };
struct V3f_O17aW { float x, y, z; V3f_O17aW() {} V3f_O17aW(const Pos_O17aW &); V3f_O17aW &operator=(const V3f_O17aW &); };
struct Q_O17aW { float x; V3f_O17aW r; Q_O17aW(); float GetYaw(); void SetAxisLetterAngle_Copy2(int, float); void MultiplyBy(Q_O17aW *); };
struct P3_O17aW { int x, y, z; P3_O17aW(const V3f_O17aW &); };
struct Sub_O17aW { char _0[0xd8]; unsigned f0 : 8, b8 : 1, f9 : 23; };
struct Ent_O17aW { char _0[0xe8]; Sub_O17aW *m_e8; };
struct Obj_O17aW {
    char _0[0x14]; unsigned f14;
    V3i_O17aW GetPosition();
    Q_O17aW GetRotation();
    Ent_O17aW *GetActorControl();
    void ObjectGump_CloseForObject();
};
struct Slot_O17aW {
    int v;
    Slot_O17aW() { v = 0; }
    ~Slot_O17aW() { Release(v); v = 0; }
    void Release(int);
    int *acquire(int);
    void set(Obj_O17aW *o) { Release(v); v = (int)acquire((int)o); }
    int MoveToRotated(P3_O17aW *, Q_O17aW *, int);
};
struct Loc_O17aW { int map; Pos_O17aW pos; };
struct Rec_O17aW {
    char _0[0x58]; Loc_O17aW loc; char _68[0x13c - 0x68];
    void f4f3ce0(int);
};
extern Rec_O17aW *g_Npc_O17aW;
struct Npco_O17aW { int _0; Obj_O17aW *objs[1]; int has(int n) { return objs[n] != 0; } void MoveNpcToMap(int, unsigned *, Pos_O17aW *); };
extern Npco_O17aW *g_Npco_O17aW;
struct Map_O17aW { char _0[0x20]; unsigned *m_20; };
struct Mgr_O17aW { char _0[0xcc]; Map_O17aW *m_cc; };
extern Mgr_O17aW *g_Mgr_O17aW;
Obj_O17aW *__fastcall Map_FindByClassAndLinkNear(Map_O17aW *, int, int, Pos_O17aW *, int);
int __fastcall Map_IsRegionLoaded_4B2100_3(int, int);
struct Hld_O17aW { virtual void v0(); virtual void v1(Pos_O17aW *, Q_O17aW *); void UnlinkObject(Obj_O17aW *); };
struct Tbl_O17aW { char _0[0xd0]; Hld_O17aW *m_d0; };
extern Tbl_O17aW *g_Tbl_O17aW[10];
struct Trig_O17aW { void Trigger_RunScript(Obj_O17aW *, int, int); };
extern Trig_O17aW *g_Trig_O17aW;
struct Node_O17aW { int key, x, y; };
struct Way_O17aW {
    int n; int _4; Node_O17aW *t;
    int find(int key) { Node_O17aW *p = t; for (int i = 0; i < n; i++, p++) if (p->key == key) return i; return -1; }
    void PlaceNpcAtNode(int npc, int key, unsigned *p3);
};
#endif
