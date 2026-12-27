/* D2d: unused members of the NPC record, the NPC list manager, the combat helpers and the list iterator (4F3600-4FB0A0) */
#pragma once
struct NpcMgr_4F3600_D2d { void CreateAI(int); };
extern NpcMgr_4F3600_D2d *g_98f324_D2d;
extern char *g_98f31c_D2d;
struct Hp_4F3600_D2d {
    unsigned short cur, max;
    unsigned short getMax() { return max; }
    void set(const unsigned short &v) {
        unsigned short x = max;
        int m = x < v ? x : v;
        cur = x < (unsigned short)m ? x : (unsigned short)m;
    }
};
struct NpcRec_4F3600_D2d {
    char _0[0x25]; char b25; char _26[0x34 - 0x26];
    Hp_4F3600_D2d hp;              /* 0x34 */
    char _38[2]; unsigned short w3a; char _3c[0x44 - 0x3c];
    int x44; unsigned flags48;     /* 0x44 0x48 */
    char _4c[0x13c - 0x4c];
    unsigned short idx() { return (unsigned short)((unsigned)((char *)this - g_98f31c_D2d) / 0x13c); }
    void AddHP(int);
    void Resurrect();
    int f4f36e0_D2d();
};
int __fastcall Angle_WrapTo180(int);
void __stdcall KeyCommand_HealAvatar(int, int, int, int, int, unsigned, int, int);
#define V1_D2d(n) virtual void v##n();
#define V8_D2d(n) V1_D2d(n##0) V1_D2d(n##1) V1_D2d(n##2) V1_D2d(n##3) V1_D2d(n##4) V1_D2d(n##5) V1_D2d(n##6) V1_D2d(n##7)
struct V3_4F9130_D2d {
    float x, y, z;
    V3_4F9130_D2d(int, int, int);                          /* 5B35D0 */
    V3_4F9130_D2d(const V3_4F9130_D2d &);                  /* 5B3560 */
    V3_4F9130_D2d &operator=(const V3_4F9130_D2d &);       /* 5B37D0 */
};
struct Phys_4F9130_D2d { char _0[0xc8]; float fc8; };
struct Body_4F9130_D2d {
    V8_D2d(a) V8_D2d(b) V8_D2d(c) V8_D2d(d) V8_D2d(e) V8_D2d(f) V1_D2d(g0) V1_D2d(g1) V1_D2d(g2) V1_D2d(g3) V1_D2d(g4)
    virtual V3_4F9130_D2d *v0d4();
    virtual V3_4F9130_D2d *v0d8();
    char _4[0xdc - 4];
    unsigned fdc;
};
struct Hd_4F9130_D2d { char _0[0xdc]; Phys_4F9130_D2d *pdc; char _e0[8]; Body_4F9130_D2d *e8; };
struct Npc_4F75C0_D2d {
    V8_D2d(a) V8_D2d(b)
    virtual void v040(Npc_4F75C0_D2d *);
    V1_D2d(c1) V1_D2d(c2) V1_D2d(c3) V1_D2d(c4)
    virtual void v054(Npc_4F75C0_D2d *);
    V1_D2d(c6)
    virtual void v05c(Npc_4F75C0_D2d *);
    V8_D2d(d) V8_D2d(e) V8_D2d(f) V8_D2d(g) V8_D2d(h) V8_D2d(i) V1_D2d(j0) V1_D2d(j1) V1_D2d(j2) V1_D2d(j3) V1_D2d(j4) V1_D2d(j5)
    virtual void v138();
    virtual void v13c(int, float);
    V1_D2d(k0) V1_D2d(k1) V1_D2d(k2) V1_D2d(k3) V1_D2d(k4)
    virtual int v154(int);
    Npc_4F75C0_D2d *next;          /* 4 */
    Hd_4F9130_D2d *h;              /* 8 */
    char _c[0x20 - 0xc];
    int id;                        /* 0x20 */
    char _24[0x100 - 0x24];
    int f100;
    char _104[0x210 - 0x104];
    int f210;
};
struct NpcTbl_4F75C0_D2d {
    Npc_4F75C0_D2d *e[0x200];
    Npc_4F75C0_D2d *list;          /* 0x800 */
    char _804[0x1008 - 0x804];
    int cur;                       /* 0x1008 */
    Npc_4F75C0_D2d *FindNpcTouchedBySphere(int, Npc_4F75C0_D2d *);
    void f4f7790_D2d(Npc_4F75C0_D2d *);
    void f4f78b0_D2d(Npc_4F75C0_D2d *);
    V3_4F9130_D2d GetTargetMarkerPosition();
    bool HasEnemies(int, int);
    void NotifyNpcDied(Npc_4F75C0_D2d *);
    int IsGuardKind(int);
    int NeverCallsForHelp(int);
    int RarelyCallsForHelp(int);
    bool AreAllKindsUnchanged();
};
struct Mana_4F99C0_D2d { void SubtractHP(int); };
struct Rec_4F99C0_D2d { char _0[0x3a]; Mana_4F99C0_D2d m3a; };
struct Obj_4F99C0_D2d { char _0[0xc]; Rec_4F99C0_D2d *rec; };
void __stdcall SubtractMana(Obj_4F99C0_D2d *, int);
struct B_4FA950_D2d { ~B_4FA950_D2d(); };                  /* 5E0E60 */
struct C_4FA950_D2d { B_4FA950_D2d b; ~C_4FA950_D2d(); void *DeletingDtor(unsigned char); };
struct Node_4FB060_D2d { char _0[0xc]; Node_4FB060_D2d *next; };
struct List_4FB060_D2d { char _0[8]; Node_4FB060_D2d *head; };
struct It_4FB060_D2d {
    Node_4FB060_D2d *cur; List_4FB060_D2d *list;
    void SetList(List_4FB060_D2d *);
    bool First_4FB070();
    Node_4FB060_D2d *GetCurrent();
    Node_4FB060_D2d *Next_4FB0A0();
};
void del_4FA950_D2d(void *);
