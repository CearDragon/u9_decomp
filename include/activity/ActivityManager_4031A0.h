// Area_4031A0 shared header
#ifndef AREA_4031A0_H
#define AREA_4031A0_H

struct Blk80_4031A0 { int d[32]; };
class Cls_4031A0 {                       // 0x4031A0: copies 0x80 bytes at +8
public:
    int vt_pad;
    int pad4;
    Blk80_4031A0 blk;
    Blk80_4031A0 *f4031a0(Blk80_4031A0 *dst);
};

class Cls_4031C0 {                       // 0x4031C0: stores virtual slot 0x44 result at +0x68
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual int  v44();
    char pad[0x68 - 4];
    int f68;
    void f4031c0();
};

class Cls_4031E0 {                       // vf00C of File_740578
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int IsOpen();
    char pad[0x108 - 4];
    int f108;
};


struct Npc_404240;
struct Vec_403FA0 { float x, y, z; };
struct Obj_4031A0 {
    char p[0x14];
    unsigned char flag14;                // 0x14
    void Use(int);                       // 0x4BEE70
    int IsOnScreen();                       // 0x4C1650
    Npc_404240 *GetNpcRecord_4BF6A0();               // 0x4BF6A0
    Vec_403FA0 GetBodyCenter();                // 0x4BF830
};
struct Point3i_403FA0 {
    int x, y; short z;
    Point3i_403FA0 &operator=(const Vec_403FA0 &v);    // 0x4DCD80
};
struct V3_403840 {
    float x, y, z;
    V3_403840(const V3_403840 &o);       // 0x5B3580
    float len();                         // 0x5B3BA0
};
struct Npc_404240 {                      // NPC record, 0x13C bytes, table g_NpcTable
    int state;                           // 0x00
    char p04[0x44];
    unsigned flags48;                    // 0x48
    short s4c;                           // 0x4c
    unsigned short s4e;                  // 0x4e
    unsigned short s50;                  // 0x50
    char p52[6];
    int f58;                             // 0x58
    V3_403840 pos;                       // 0x5c
    char p68[1];
    unsigned char b69;                   // 0x69
    char p6a[0x5a];
    union {
        unsigned flagsC4;                // 0xc4
        struct { unsigned c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 1, c6 : 1, c7 : 1, c8 : 1; };
        unsigned char cb;
    };
    char pC8[0x1a];
    unsigned short se2;                  // 0xe2
    unsigned short se4;                  // 0xe4
    unsigned short se6;                  // 0xe6
    char pe8[4];
    unsigned short sec;                  // 0xec
    unsigned short see;                  // 0xee
    int f0;                              // 0xf0
    int f4;                              // 0xf4
    int f8;                              // 0xf8
    char pfc[0x40];
    short GetNumber();              // 0x4F1D70
    Obj_4031A0 *GetObject();                  // 0x4F1D90
    int IsFreeToAct();                       // 0x4F1F10
};
extern Npc_404240 *g_NpcTable_4031A0;

struct Gm_4036A0 { void RemoveMover(int); };      // *0x851340
extern Gm_4036A0 *g_gm_4036A0;
struct Cell_403840 { char p[0x20]; int f20; };
struct Cfg_403840 { char p[0xcc]; Cell_403840 *cell; };
struct GMgr_403840 { char p[0xcc]; Cell_403840 *cell; Obj_4031A0 *Avatar_GetObject(); };   // *0x850228
extern GMgr_403840 *g_gmgr_403840;
struct R3_403840 {
    float x, y, z;
    float GetLength();                         // 0x5B3BA0
};
struct Map_403840 { void GetShortestVector(R3_403840 *out, V3_403840 *a, V3_403840 *b); };
extern Map_403840 *g_maps_403840[];     // 0x91AAD8
extern int g_trigger_403840;            // 0x837BA4
struct Tm_4042C0 { char p[0xa8]; unsigned f_a8; };        // *0x83D3B0
extern Tm_4042C0 *g_tm_4042C0;
extern unsigned g_tick_403CB0;          // 0x83D3A0

#pragma pack(push,1)
struct E9_403590 { unsigned char tag; unsigned char p1[4]; unsigned short v; unsigned char p7[2]; };
struct H15_403590 { unsigned char p[15]; };
struct Sched_403590 {                    // 0x175 bytes, linked list node (next at +0x171)
    unsigned char b0;                    // 0x00
    unsigned char flag1;                 // 0x01
    H15_403590 hdr;                      // 0x02
    E9_403590 e[32];                     // 0x11
    unsigned short arr[32];              // 0x131
    Sched_403590 *next;                  // 0x171
    void ComputeEndTimes();
};
#pragma pack(pop)
struct Strm_403380 {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual int rd(int h, void *buf, int n, int off);
    void GetUsedFlags(char *b, int x, int y);                // 0x5DFE10
};
struct Mgr_403380 {
    Strm_403380 *strm;                   // 0x00
    char *buf;                           // 0x04
    int cap;                             // 0x08
    int ctr;                             // 0x0c
    unsigned acc;                        // 0x10
    Sched_403590 *tab[0x160];            // 0x14
    void LoadAllSchedules();
    void LoadSchedules(int);
    void StartDefaultActivity(int);
    void CheckAvatarProximity(Npc_404240 *);
    void Update_403CB0();
    void SetCombatOverride(int, short);            // 0x4041B0
    void ClearCombatOverride(int);                   // 0x4041E0
    void StartRandomHeadTurn();
    int  StartActivity(int, int, int, int);    // 0x404AB0
    void StartPendingActivity(int);                   // 0x404920
    void UpdateNpc(int);                   // 0x4039D0
    void g403760(int);                   // inline: second half of StartDefaultActivity
    void h403cb0(int);                   // inline helper (clear + 0x404920)
};
int __stdcall FindCurrentEntry(int idx, Sched_403590 *s);
void __stdcall CancelCurrent(Npc_404240 *n);
int __fastcall Random_Below_5DDDC0_3(int);                                  // 0x5DDDC0
void __fastcall HeadTurn_LookAtObject(Obj_4031A0 *a, Obj_4031A0 *b, int c);   // 0x4AF5D0
int __fastcall Map_IsLineClearInt(Point3i_403FA0 *a, Point3i_403FA0 *b, int *p3, unsigned *p4);   // 0x40F810
struct Req_403FA0 { Obj_4031A0 *a; Obj_4031A0 *b; int c; };
int __stdcall Avatar_IsControlLocked();


#endif
