// Area_4C1610 shared header
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    ElemSlot(const ElemSlot &o);
    ElemSlot() { v = 0; }
    ElemSlot(int x) { v = x; AddReference(x); }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};

struct Obj_4C1610;
struct V3_4C1AD0 { int x, y, z; };
struct Ent_4C1610 { char _p[0x144]; float f144, f148, f14c; char _q[0x170-0x150]; unsigned flags170; };
struct Hold_4C1610 { Ent_4C1610 *GetAppearance(Obj_4C1610 *); };
struct Mgr_4C1610 { Hold_4C1610 *GetSlot(Obj_4C1610 *); };
struct Sub_4C1610 { char _p[0xd0]; Mgr_4C1610 *mgr; };
struct Sys_4C1610 { char _p0[0x44]; int f44; int f48; int f4c; int f50; char _p[0x64 - 0x54]; Sub_4C1610 *sub; void RemoveObjectLinks(Obj_4C1610 *); };
extern Sys_4C1610 *g_Sys_4C1610;

struct Rec16_4C1610 { unsigned short w0, w2, w4, w6, w8; unsigned char b0a; unsigned char b0b; unsigned short w0c, w0e; };
extern Rec16_4C1610 *g_Rec16_4C1610;

extern int g_aim_4C1610;

struct Seg_4C1610 { char ObjectSound_HasOwnTemplate(); int ObjectSound_GetOwnTemplate(); };
struct Reg_4C1610 {
    char _p[0x34]; char *b34;
    Seg_4C1610 *GetProperty(Obj_4C1610 *, int);
    void AddToContainer(Obj_4C1610 *, int *, unsigned char *, char);
    void RemoveFromContainer(Obj_4C1610 *, int, int);
    int **FindSlot(Obj_4C1610 *);
    void SetProperty(Obj_4C1610 *, int, int);
};
extern Reg_4C1610 *g_Reg_4C1610;

struct ElemInl_4C1610 {
    int v;
    void release(int);
    int *acquire(int);
    void fixup(int);
    ElemInl_4C1610() { v = 0; }
    ElemInl_4C1610(const ElemInl_4C1610 &o) { v = o.v; fixup(o.v); }
    void set(int id) { release(v); v = (int)acquire(id); }
    ~ElemInl_4C1610() { release(v); v = 0; }
};
struct Tmp_4C1610 { char _p[0x14]; int f14; char _q[0x3c - 0x18]; Tmp_4C1610(); ~Tmp_4C1610(); };
struct Lk_4C1610 { int FindByName(const char *, unsigned char *); };
struct Tab_4C1610 { int GetTemplateOfType(int, int *); };
extern Lk_4C1610 *g_ad1310_4C1610;
extern Tab_4C1610 *g_ad1318_4C1610;
struct Store_4C1610 { char _p[0xd0]; Reg_4C1610 *mgr; };
extern Store_4C1610 *g_Store_4C1610;
struct Npc_4C1610 { char _p[0x48]; unsigned flags48; char _q0[0x5c - 0x4c]; V3_4C1AD0 pos5c; char _q[0x13c - 0x68]; };
extern Npc_4C1610 *g_Npc_4C1610;
struct Tab2_4C1610 { int LoadTemplate(int, int); };
extern Tab2_4C1610 *g_ad1314_4C1610;
extern int g_78ff00_4C1610;
struct Snd_4C1610 { int PlayTemplateOnObject(ElemSlot, int, int, char); int f537f10i(ElemSlot, int, int, int); int f537f10b(ElemSlot, int, int, bool); int f537f10u(ElemSlot, int, int, unsigned char); int StopObjectSound_538170(ElemInl_4C1610); int StopObjectSound(ElemSlot); int PauseObjectSound(ElemSlot, char); int f538220b(ElemSlot, bool); int f538220i(ElemSlot, int); int SetObjectVolume(ElemSlot, int); int SetObjectPitch(ElemSlot, int); };
extern Snd_4C1610 *g_Snd_4C1610;

struct Sub7c_4C1610 { int f0; int f4; };
struct Thing_4C1610 {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
char _p[0x7c];
#else
char _p[0x78];
#endif
Sub7c_4C1610 *f7c; void ReleaseHandle(); };

struct Pt_N4k {
    int x, y; short z;
    Pt_N4k() {}
    Pt_N4k(int a, int b, short c) : x(a), y(b), z(c) {}
};
struct Page_N4k { char _p[0xc]; int ox, oy; };
struct Obj_4C1610 {
    char _p0[0xa];
    unsigned short w0a;
    int f0c;
    unsigned f10;
    unsigned flags14;
    void ResetTint();
    int IsRestingOnObject();
    Obj_4C1610 *parent();
    V3_4C1AD0 GetPosition();
    void UnlinkFromExtraCells();
    void LinkToAllCells();
    int IsOnScreen();
    struct Pt_N4k GetPosition_4BE730();
};

struct Head_4C1AD0;
struct Head_4C1AD0 { int off; Head_4C1AD0 *GetCellHead(int, int); };
struct Lvl_4C1AD0 { char _p[0x10]; Head_4C1AD0 h10; char _q[0x34 - 0x14]; Head_4C1AD0 h34; void LinkObjectToCells(Obj_4C1610 *, int, int, int, int, int); };
struct Map_4C1AD0 { char _p[0x2c]; int f2c; int f30; char _q[0xd0 - 0x34]; Lvl_4C1AD0 *lvl; };
struct Node_4C1AD0 { int next; char _p[6]; unsigned short w0a; char _q[0x14 - 0xc]; V3_4C1AD0 *GetPosition(V3_4C1AD0 *); };
struct Iter_4C1AD0 {
    Lvl_4C1AD0 *f0;
    Head_4C1AD0 *f4;
    Head_4C1AD0 *f8;
    int fc;
    int f10;
    unsigned f14;
    int f18, f1c, f20, f24, f28, f2c, f30, f34;
    Node_4C1AD0 *f38;
    V3_4C1AD0 p3c;
    V3_4C1AD0 p48;
    int f54, f58;
    union { int f5c; unsigned short w5c; };
    int f60;
    void InitPools(Map_4C1AD0 *, unsigned);
    void NextFilledChunk();
    Node_4C1AD0 *Next_4C1C60();
    Node_4C1AD0 *FirstNear(V3_4C1AD0 *, int, unsigned, int);
    Node_4C1AD0 *FirstNearInMap(Map_4C1AD0 *, V3_4C1AD0 *, int, unsigned, int);
    Node_4C1AD0 *NextNear();
    Node_4C1AD0 *FirstOfTypeNear(V3_4C1AD0 *, int, short, unsigned);
    Node_4C1AD0 *FirstOfTypeNearInMap(Map_4C1AD0 *, V3_4C1AD0 *, int, short, unsigned);
    Node_4C1AD0 *NextOfTypeNear();
    int CollectOfTypeNearInMap(Node_4C1AD0 **, int, Map_4C1AD0 *, V3_4C1AD0 *, int, int, unsigned);
    int CollectOfTypeNear(Node_4C1AD0 **, int, V3_4C1AD0 *, int, int, unsigned);
};

struct Q_4360D0;
int __fastcall AvatarView_ScriptKeepsObjectsVisible(Q_4360D0 *);             // 0x4366B0
struct Mgr_4C1CC0 { char _p[0xc0]; Q_4360D0 *qc0; char _p2[0xcc - 0xc4]; Map_4C1AD0 *map; };
extern Mgr_4C1CC0 *g_Mgr_4C1CC0;

extern Reg_4C1610 *g_Reg_4C1610;
inline Obj_4C1610 *Obj_4C1610::parent()
{
    if (flags14 & 0x200) {
        if (f10 & 0x80000000) {
            if (f0c) return (Obj_4C1610 *)(g_Store_4C1610->mgr->b34 + f0c);
        } else if (f0c) return (Obj_4C1610 *)(g_Reg_4C1610->b34 + f0c);
    }
    return 0;
}
