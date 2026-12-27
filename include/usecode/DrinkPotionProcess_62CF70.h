// Area_62CF70 shared header
struct ElemSlot_62CF70 {
    int v;
    ElemSlot_62CF70() { v = 0; }
    ElemSlot_62CF70(const ElemSlot_62CF70 &);
    void release(int);
    void fixup(int);
    void touch();
    ~ElemSlot_62CF70() { release(v); v = 0; }
};
struct Npc_62CF70 {
    char p0[0x34];
    unsigned short w34, w36, w38, w3a, w3c;
    void f3580(int);
    unsigned short *lo() { return &w3a; }
    unsigned short hi() { return w3c; }
};
struct HRec_62CF70 {
    char p0[0xa];
    unsigned short w0a;
    Npc_62CF70 *npc();
};
struct Rec12_62CF70 { int a, b; HRec_62CF70 *id; };
extern Rec12_62CF70 *g_Recs_62CF70;
struct NpcMgr_62CF70 {
    HRec_62CF70 *GetAI_4F7260(int);
    void f9900(HRec_62CF70 *);
    void f9a50(HRec_62CF70 *);
};
extern NpcMgr_62CF70 *g_Npc_62CF70;
struct Obj_62CF70;
Obj_62CF70 * __fastcall f5f5490_62CF70(int, int, ElemSlot_62CF70, int, int, int, int);

struct C_62CF70 {
    char pad[0xdc];
    ElemSlot_62CF70 s;
    HRec_62CF70 *rec() { s.touch(); return g_Recs_62CF70[s.v].id; }
    void FUN_0062cf70();
};

// ---- 62D0B0
struct ElemInl_62D0B0 {
    int v;
    ElemInl_62D0B0(int x) { v = x; AddReference(x); }
    ElemInl_62D0B0(const ElemInl_62D0B0 &);
    void AddReference(int);
};
struct Fx_62D0B0 {
    int get18();
    void Extend();
};
struct Obj_62D0B0 { Obj_62D0B0(ElemInl_62D0B0); char pad[0xf0]; };
Fx_62D0B0 * __fastcall Process_FindFirstByObject(HRec_62CF70 *, int);
Fx_62D0B0 * __fastcall Process_FindNextByObject(HRec_62CF70 *, int);
struct C_62D0B0 {
    char pad[0xdc];
    int sv;
    void StartSerpentVenom();
};

// ---- 62F9F0
struct ElemSlot_62F9F0 { int v; void release(int); ~ElemSlot_62F9F0() { release(v); v = 0; } };
struct Obj_62F9F0 {
    char pad[0xd8];
    int d8;
    char pad2[0x130 - 0xdc];
    int f130, f134, f138;
    void setd8(int x) { d8 = x; }
};
void __fastcall FUN_0062f9f0(int a, int b, ElemSlot_62F9F0 s, Obj_62F9F0 *o, int c);

// ---- 62FB70
struct Pos12_62FB70 {
    int x, y;
    short z, zz;
    Pos12_62FB70() {}
    Pos12_62FB70(const Pos12_62FB70 &);
};
struct HRec_62FB70 { Pos12_62FB70 *pos(Pos12_62FB70 *); };
struct Rec12_62FB70 { int a, b; HRec_62FB70 *id; };
extern Rec12_62FB70 *g_Recs_62FB70;
extern int g_dt_62FB70;
void __fastcall f60cac0_62FB70(int, int, Pos12_62FB70, Pos12_62FB70, int, int, float, float, float, float, float, float, float, float, float, float);
struct Ent_62FB70 { int a, b, t; };
struct C_62FB70 {
    char pad[0xf8];
    ElemSlot_62CF70 slots[23];
    Ent_62FB70 ents[100];
    int n;
    void FUN_0062fb70();
};
