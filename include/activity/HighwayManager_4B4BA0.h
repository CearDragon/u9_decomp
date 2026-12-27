#ifndef AREA_4B4BA0_H
#define AREA_4B4BA0_H
struct NpcRec_4B4BA0 { char _p[0x34]; short w34; char _q0[0x48-0x36]; unsigned flags48; char _q1[0x53-0x4c]; char f53; char _q2a[0x58-0x54]; int f58; int f5c, f60; short f64; char _q2[0xc4-0x66]; unsigned char bC4; char _q3[0xe8-0xc5]; int fE8; int fEC; int fF0; char _r[0x13c-0xf4]; int get_bit28(); };
extern NpcRec_4B4BA0 *g_NpcTable_4B4BA0;
struct ElemSlot_4B4BA0 { int v; void Release(int); ~ElemSlot_4B4BA0() { Release(v); v = 0; } };
struct NpcOwner_4B5E20 { char _p[0xd8]; int npc; int f(); };
int __fastcall Npc_OnPaceBlocked(int npc, ElemSlot_4B4BA0 s);
#pragma pack(push, 2)
struct HwRoad_4B5730 { unsigned short a, b; int len; unsigned short n; unsigned short *pts; };
#pragma pack(pop)
void Debug_Print_556480_5(const char *, ...);
extern char g_sMoveSlots_4B4BA0[];
extern char g_sUnknownHw_4B4BA0[];
struct HwNode_4B5730 { unsigned key; int x, y; };
struct HwEnt_4B5730 { unsigned flags; int npc; int road; int step; float speed; int f14; int f18, f1c; short f20; char _p[0x24-0x22]; };
struct Sys_4B5730 { void OnHighwayArrived(int npc); };
extern Sys_4B5730 *g_837ba0_4B5730;
class Strm_4B5730 { public:
    virtual char Open(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    virtual void vf010();
    virtual void vf014();
    virtual void vf018();
    virtual int Read(void *, int, int);
    ~Strm_4B5730() { Close(); }
    Strm_4B5730();
    char _body[0x11c];
};
#pragma pack(push, 2)
struct HwRoadSrc_4B5730 { unsigned short a, b, n; int len; };
#pragma pack(pop)
extern "C" char *strcpy(char *, const char *);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(strcpy, memcpy)
char * __fastcall Path_Build_5DFEC0_4(void *obj, const char *snd, const char *name, int z);
char __fastcall File_Exists_5DEB20_3(const char *);
void *F7108f0_4B5730(unsigned);
void F7108e0_4B5730(void *);
extern char g_res_4B5730[];
extern char *g_sound_4B5730, *g_hwname_4B5730;
extern char g_sErrHw_4B5730[];
class Highway_4B5730;
extern Highway_4B5730 *g_gm_4B5730;
class Highway_4B5730 {
public:
    int nNodes;
    int nRoads;
    HwNode_4B5730 *nodes;
    HwRoad_4B5730 *roads;
    HwEnt_4B5730 ents[0x40];
    int nEnts;
    int mv;
    int findRoad(unsigned a, unsigned b) { for (int i = 0; i < nRoads; i++) if (roads[i].a == a && roads[i].b == b) return i; return -1; }
    int find(int npc) { int i; for (i = 0; i < nEnts; i++) if (ents[i].npc == npc) return i; return -1; }
    void OnWalkEnded(int npc, int moved);
    Highway_4B5730();
    void StartDetour(HwEnt_4B5730 *e, int tx, int ty);
    void Update_4B5D00();
    void AddMover(int npc, unsigned a, unsigned b, int div, int flag);
    void MoveAlongHighway(HwEnt_4B5730 *e);
};
struct V3_4B4BA0 { float x, y, z; V3_4B4BA0() {} V3_4B4BA0(const V3_4B4BA0 &); V3_4B4BA0(int, int, int); void set(const V3_4B4BA0 &); V3_4B4BA0 &operator=(const V3_4B4BA0 &); float GetLength(); };
struct Obj118_4B4BA0 { char _p[0x118]; Obj118_4B4BA0(int, int, int, int, int, int, int, int, int); };
struct Obj1C0_4B4BA0 { char _p[0x1c0]; Obj1C0_4B4BA0(int, V3_4B4BA0, int, int, int, int, int, int, int, int, int, int, int, int); };
extern int g_ae7c9c_4B4BA0;
void * __fastcall Pathfinder_Create(int a, int b, V3_4B4BA0 pos, int k3, int k4, int k5, int k6, int k7, int k8, int k9, int k10, int k11, int k12, int k13);
class Brain_4B63D0 { public:
    virtual int v00();
    virtual int v01();
    virtual int v02();
    virtual int v03();
    virtual int v04();
    virtual int v05();
    virtual int v06();
    virtual int v07();
    virtual int v08();
    virtual int v09();
    virtual int v0A();
    virtual int v0B();
    virtual int v0C();
    virtual int v0D();
    virtual int v0E();
    virtual int v0F();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v1A();
    virtual int v1B();
    virtual int v1C();
    virtual int v1D();
    virtual int v1E();
    virtual int v1F();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v2A();
    virtual int v2B();
    virtual int v2C();
    virtual int v2D();
    virtual int v2E();
    virtual int v2F();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual float v33();
    virtual int v34();
    virtual int v35();
    virtual int v36();
    virtual int v37();
    virtual int v38();
    virtual int v39();
    virtual int v3A();
    virtual int v3B();
    char _p[0x63e - 4]; unsigned short w63e, w640;
};
struct Npc_4B63D0 { char _p[0xe8]; Brain_4B63D0 *brain; };
struct Hold_4B5E50;
struct Pos3_4B5E50 { int x, y; short z; Pos3_4B5E50 &operator=(const float *); };
struct Own_4B63D0 { char _p[0x14]; unsigned char b14; Npc_4B63D0 *GetActorControl(); void Npc_PlayLoiterSound(); V3_4B4BA0 GetPosition(); void *GetRotation(void *); };
struct OwnTbl_4B63D0 { int n; Own_4B63D0 *p[1]; void CollectMapNpcs(Hold_4B5E50 *); };
extern OwnTbl_4B63D0 *g_OwnTbl_4B63D0;
struct Mgr3_4B63D0 { V3_4B4BA0 GetShortestVector(const V3_4B4BA0 &, const V3_4B4BA0 &); };
struct Av_4B63D0 { char _p[0xcc]; Mgr3_4B63D0 *p; };
extern Av_4B63D0 *g_Av_4B63D0;
extern float g_zero_4B63D0;
unsigned __fastcall Random_Below_5DDDC0_8(int);
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
struct MapNode_4B5E50 { Pos3_4B5E50 GetPosition(); };
struct Map_4B5E50;
MapNode_4B5E50 * __fastcall f4c2de0_4B5E50(Map_4B5E50 *, unsigned, unsigned, int *, int);
struct HoldD0_4B5E50 { virtual void v00(); virtual void v04(Pos3_4B5E50 *, void *); void UnlinkObject(Own_4B63D0 *); };
struct Hold_4B5E50 { char _p[0xd0]; HoldD0_4B5E50 *d0; };
extern Hold_4B5E50 *g_Holds_4B5E50[];
int __fastcall Map_HasSavedObjects_4DF810(int);
int __fastcall Map_GetManager_4DF250_2(int);
extern int g_tick_4B5E50;
inline int ftoi(float f) {
    int i; unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm { fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw }
#endif

    return i;
}
struct P3_4B5E50 { int a, b, c; };
extern "C" int abs(int);
#pragma intrinsic(abs)
#endif
