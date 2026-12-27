// Area_4CBD80 shared header
struct Obj_4CBD80;
struct Ent_4CBD80;
struct Nd_4CBD80;
struct Reg_4CBD80 { char _p[0x10]; int f10; char _q[0x34 - 0x14]; int f34; };
extern Reg_4CBD80 *g_Reg_4CBD80;
struct V3_4CBD80 { float x, y, z; void Set_5B35F0(float, float, float); };
struct Sub_4CBD80 { void AssignFromPoint(V3_4CBD80 *); };
struct Ent_4CBD80 { char _p0[0x14]; Obj_4CBD80 *f14; char _p[0xbc - 0x18]; Sub_4CBD80 s; V3_4CBD80 *GetPosition(); };
struct Own_4CBD80 { char _p[0x4c]; unsigned f4c; void UpdateFromModel(); void RebuildForObject(Ent_4CBD80 *); void AttachObject(Obj_4CBD80 *); };
struct P8_4CBD80 { int a0, a4, f8; };
struct P3_4CBD80 { int x, y, z; P3_4CBD80(int, int, int); };
struct Eng_4CBD80 { char _p[8]; P8_4CBD80 *p8; Own_4CBD80 *AddBoxBody(Obj_4CBD80 *, const P3_4CBD80 &, const P3_4CBD80 &); void RemoveBody(Own_4CBD80 *, int); Own_4CBD80 *AddBody(Ent_4CBD80 *); };
extern Eng_4CBD80 *g_Eng_4CBD80;
struct Mv_4CBD80;
struct Obj_4CBD80 { int IsInNpcInventory(); char _p[8]; short s08; unsigned short w0a; unsigned short gid() { return w0a; } short gz() { return s08; } char _q[8]; unsigned f14; void TestPositionAndRotation(int *, unsigned *, int); int NeedsCollisionBody(); int GetProperty(int); void AddFlags(int); void MaskFlags(int); int GetX(); int GetY(); int GetAppearanceInStore(int); V3_4CBD80 *GetPosition(V3_4CBD80 *); };
struct Hold_4CBD80 {
    Mv_4CBD80 *GetOrCreateBody(int);
    Own_4CBD80 *e0;
    Ent_4CBD80 *e4;
    int e8;
    Obj_4CBD80 *GetObject_4CE700();
    Ent_4CBD80 *GetAppearance(Obj_4CBD80 *);
    void TestPosition(Obj_4CBD80 *, int *, unsigned *);
    void RebuildBody(int);
    Ent_4CBD80 *CreateAppearance();
    int ChangeQuantity(Obj_4CBD80 *, int);
    unsigned GetProperty(Obj_4CBD80 *, int);
    void SetProperty(Obj_4CBD80 *, int, unsigned);
    void DeleteObject_4C65B0(Obj_4CBD80 *, int);
    char _h[0x58 - 0xc];
    int m58;
};
struct Store_4CBD80 { char _p[0xd0]; Hold_4CBD80 *mgr; };
extern Store_4CBD80 *g_Store_4CBD80;
struct Cfg_4CBD80 { unsigned GetProperty(Nd_4CBD80 *, int); int GetScaleFromProperties(Nd_4CBD80 *, V3_4CBD80 *); };
extern float g_100_4CBD80;
extern int g_flag_4CBD80;
struct Rec12_4CBD80 { int a, b; int id; };
extern Rec12_4CBD80 *g_Recs_4CBD80;
struct Slot_4CBD80 {
    int v;
    Slot_4CBD80() { v = 0; }
    Slot_4CBD80(const Slot_4CBD80 &);
    void AssertValid();
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && (g_Recs_4CBD80[v].id != 0) != 0; }
    Obj_4CBD80 *obj() { return (Obj_4CBD80 *)g_Recs_4CBD80[v].id; }
    ~Slot_4CBD80() { Release(v); v = 0; }
};
struct Mv_4CBD80 { char _p[0x4c]; unsigned f4c; };
struct Sv_4CBD80 { int f0; };
extern Sv_4CBD80 *g_Saver_4CBD80;
struct Snd_4CBD80 { void Update_5351B0(); };
extern Snd_4CBD80 *g_Snd_4CBD80;
struct Tr_4CBD80 { void InitNpc(Obj_4CBD80 *); void ReconnectNpc(Obj_4CBD80 *); };
extern Tr_4CBD80 *g_Tr_4CBD80;
extern unsigned char g_Busy_4CBD80;
struct R16_4CBD80 { char _p[8]; unsigned short w8; char _q[6]; void Usecode_SendEvent(int, Obj_4CBD80 *, int, int, int); };
extern R16_4CBD80 *g_R16_4CBD80;
struct Q_4CBD80 { void Add_4B6EF0(Obj_4CBD80 *); };
extern Q_4CBD80 *g_Q_4CBD80;
extern int g_Flag2_4CBD80;
struct Snd2_4CBD80 { int AttachObjectSound(Slot_4CBD80, char); };
extern Snd2_4CBD80 *g_Snd2_4CBD80;
extern Obj_4CBD80 *g_X_4CBD80;
inline int nz_4CBD80(Obj_4CBD80 *p) { if (p) return 1; return 0; }
inline Obj_4CBD80 *id_4CBD80(Obj_4CBD80 *p) { return p; }
inline Obj_4CBD80 *gx_4CBD80() { Obj_4CBD80 *r = g_X_4CBD80; return r; }
void __fastcall MovingSupport_QueueAttachment(Slot_4CBD80, unsigned, unsigned);
struct Item_4CBD80 { void ActivateCollision(); };
struct Cell_4CBD80 { Item_4CBD80 *it[7]; unsigned f1c; char _p[8]; };
struct Sys_4CBD80 { char _p0[0x18]; int idx; char _p1[0x44 - 0x1c]; Cell_4CBD80 *cells; char _p2[4]; int w; int h; };
extern Sys_4CBD80 *g_Sys_4CBD80;
extern char s_Move_4CBD80[];
extern char s_NoInst_4CBD80[];
extern "C" void f556480_4CBD80(const char *, ...);
inline int ftoi_4CBD80(float f)
{
    int a;
    unsigned short c, b;
    
#ifdef U9_NO_MSASM
    a = (int)f;
#else
    __asm {
        fld f
        fstcw c
        fwait
        mov ax, c
        or ah, 0Ch
        mov b, ax
        fldcw b
        fistp a
        fldcw c
    }
#endif

    return a;
}
struct Npc_4CBD80 { char _p[0x48]; unsigned f48; char _q[0x13c - 0x4c]; };
extern Npc_4CBD80 *g_Npc_4CBD80;
struct Tm_4CBD80 { char _p[0xa8]; unsigned fa8; };
extern Tm_4CBD80 *g_Tm_4CBD80;
extern Obj_4CBD80 **g_List_4CBD80;
extern int g_ListN_4CBD80;
struct Cl_4CBD80;
void __fastcall f556170_4CBD80(Obj_4CBD80 *, Ent_4CBD80 *, Cl_4CBD80 *);
struct Cl_4CBD80 {
    char _p0[0xc]; int f0c; char _p[0x5c - 0x10];
    Obj_4CBD80 *arr[0x200];
    int cnt;
    Hold_4CBD80 *GetSlot(Obj_4CBD80 *);
    int FindSlot(Obj_4CBD80 *);
    unsigned GetProperty(Obj_4CBD80 *, int);
    void TintIfCrossingChunk(Obj_4CBD80 *);
    void FinishInstance(Obj_4CBD80 *);
    void AllocSlot(Obj_4CBD80 *);
    void CreateCollisionBody(Obj_4CBD80 *);
    void ActivateNewNpcs();
    void UpdateModelTransform(Obj_4CBD80 *, Hold_4CBD80 *);
    int CreateInstance(Obj_4CBD80 *);
};
