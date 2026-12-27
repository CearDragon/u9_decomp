#ifndef AREA_4F8D10_H
#define AREA_4F8D10_H
extern "C" double atan2(double, double);
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(atan2)
#pragma intrinsic(sin)
#pragma intrinsic(cos)

struct V3_4F8D10 {
    float x, y, z;
    V3_4F8D10(const V3_4F8D10 *p);          // 0x5B37D0
    V3_4F8D10(float a, float b, float c);   // 0x5B35B0
    V3_4F8D10(const V3_4F8D10 &o);          // 0x5B3560
    void set(const V3_4F8D10 &o);           // 0x5B3580
    void m38a0(V3_4F8D10 *o);               // 0x5B38A0
};
struct V3p_4F8D10 { float x, y, z; V3p_4F8D10(const V3p_4F8D10 &o); };   // copy ctor 0x5B3580
struct V4_4F9790 : V3_4F8D10 {
    float w;
    V4_4F9790(V3p_4F8D10 v);
};
struct Obj_4F8D10;
struct Rec12_4F8D10 { int a, b; Obj_4F8D10 *id; };
extern Rec12_4F8D10 *g_Recs_4F8D10;
struct Q_4F8D10 { char p[16]; void GetEuler(float *, float *, float *); float GetYaw(); };
float __stdcall Angle_Normalize_4B3AC0_8(float);
struct Inner_4F8D10 {
    virtual ~Inner_4F8D10();
    char p4[0xc4];
    float fc8;
    char pcc[0xa4];
    unsigned f170;
    void SetPosition(V3_4F8D10 *);
    V3_4F8D10 *GetPosition();
    void SetScale(const V3_4F8D10 &);
};
struct Obj_4F8D10 {
    char p[0x14]; unsigned f14;
    void Play(const char *, const char *, int);
    Q_4F8D10 *GetRotation(float *);
    V3p_4F8D10 *GetPosition();
    Inner_4F8D10 *GetAppearance();
};
struct ElemSlot_4F8D10 {
    int v;
    void Release(int);
    void AssertValid();
    Obj_4F8D10 *get(V3p_4F8D10 *);
    ~ElemSlot_4F8D10() { Release(v); v = 0; }
};
struct Holder_4F8D10 {
    char p0[0x34];
    unsigned short w34;
    unsigned short maxhp() { return w34; }
    char p1[0x12];
    unsigned flags48;
    char p2[0x78];
    unsigned flagsc4;
    Obj_4F8D10 *Find();
    void dmg(int, void *, int, int, int);
};
struct Pos_4F8D10 {
#include "ai/vt_pos_4F8D10.inc"
    char pe[0xd8 - 4];
    unsigned fd8;
};
struct Sub_4F8D10 { void Add_5DDE60(unsigned); };
struct Ent_4F8D10 {
    virtual ~Ent_4F8D10();
#include "ai/vt_ent_4F8D10.inc"
    Ent_4F8D10 *next;               // +4
    char p8[4];
    Holder_4F8D10 *h;               // +0xc
    char p10[4];
    Pos_4F8D10 *pos;                // +0x14
    ElemSlot_4F8D10 slot;           // +0x18
    char p1c[4];
    int id;                         // +0x20
    char p24[0x1c];
    int f40;                        // +0x40
    char p44[0x2c];
    int hp;                         // +0x70
    int timer;                      // +0x74
    char p78[0x80];
    float key;                      // +0xf8
    Ent_4F8D10 *next2;              // +0xfc
    Ent_4F8D10 *enemies;            // +0x100
    unsigned f104;
    Sub_4F8D10 sub;                 // +0x108
};
extern char sReserved0_4F8D10[];
extern char sReserved1_4F8D10[];
extern char sCombat0_4F8D10[];
extern char sCombat1_4F8D10[];
struct Link_4F8D10 { int p0; Link_4F8D10 *next; char p8[0x18]; int id; };
struct Mgr_4F8D10;
struct Mgr_4F8FB0 {
    Ent_4F8D10 *e[0x200];           // +0
    Ent_4F8D10 *list;               // +0x800
    char p804[0x804];
    int cur;                        // +0x1008
    int on;                         // +0x100c
    int tick;                       // +0x1010
    char p1014[0x10];
    Inner_4F8D10 *eff;                // +0x1024
    Inner_4F8D10 *tgt;                // +0x1028
    int t102c;
    int IsAvatarWeaponDrawn();
    Obj_4F8D10 *GetLockedTarget();
    int f9000();
    void LockTarget(int);
    void ReleaseTarget(int);
    void ShowTargetMarker(char, int);
    void LockNextTarget();
    void stop() {
        if (cur != -1) ShowTargetMarker(0, cur);
        if (on && e[0]) {
            Obj_4F8D10 *o = e[0]->h->Find();
            if (o) o->Play(sReserved1_4F8D10, sCombat1_4F8D10, 0);
        }
        on = 0;
        cur = -1;
    }
    void StartFight(Ent_4F8D10 *, Ent_4F8D10 *);
    void SendIdleNpcsToCombat();
    Ent_4F8D10 *FindNpcOnPath(ElemSlot_4F8D10 s, Ent_4F8D10 *skip, float r, int cnt);
    Ent_4F8D10 *find(V3_4F8D10 *q, Ent_4F8D10 *skip) {
        Ent_4F8D10 *n;
        for (n = list; n; n = n->next)
            if (n != skip && n->v154(q)) break;
        return n;
    }
    void SendIdleNpcToCombat(int, short);
};
struct Npcs_4F8D10 { void SetCombatOverride(int, short); };
extern Npcs_4F8D10 *g_837ba0_4F8D10;
extern Ent_4F8D10 **g_Npc_4F8D10;
struct Unused_4F8D10 { Unused_4F8D10(); char p[16]; };
struct Fx_4F8D10 { Inner_4F8D10 *Appearance_Load(short, int); };
extern Fx_4F8D10 *g_fx_4F8D10;
struct R16_4F8D10 { char p[0xe486]; short w; };
extern R16_4F8D10 *g_rec16_4F8D10;
extern "C" unsigned long (__stdcall *g_GetTickCount_4F8D10)(void);
struct Ctl_4F8D10 { char p[0x1c]; int w1c; };
struct Pl_4F8D10 { char p[0x170]; float fl170; void AddModel(Inner_4F8D10 *); void RemoveModel(Inner_4F8D10 *); };
struct Game_4F8D10 { char p[0xbc]; Pl_4F8D10 *pl; Ctl_4F8D10 *ctl; };

extern Game_4F8D10 *g_game_4F8D10;
extern int g_tick_4F8D10;
#endif
