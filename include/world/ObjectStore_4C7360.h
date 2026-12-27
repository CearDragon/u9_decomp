// Area_4C7360 shared header
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma function(memcpy)
struct VecI_4C7360 { int x, y, z; VecI_4C7360(int, int, int); };
struct VecF_4C7360 { float x, y, z; VecF_4C7360(float, float, float); };
struct Raw_4C7360 { int x, y, z; };
struct Q_4C7360 { int a, b, c, d; };
struct QT_4C7360 : Q_4C7360 { QT_4C7360() {} };
inline unsigned mk_4C7360(unsigned lo, unsigned off) { return lo | (off << 8); }
struct Rec16_4C7360 { char _p[0xa]; unsigned short w0a; };
struct Head_4C7360 {
    char _p0[4];
    short s04, s06, s08;
    unsigned short w0a;
    char _p1[0x14 - 0x0c];
    unsigned flags14;
    short gz() { return s08; }
    unsigned short id() { return w0a; }
};
struct Obj_4C7360 : Head_4C7360 {
    short s18;
    unsigned short w1a;
    unsigned u1c;
    int GetX();
    int GetY();
    Q_4C7360 *GetRotation(Q_4C7360 *);
    int TestRotation(Obj_4C7360 *);
    int NeedsCollisionBody();
    Rec16_4C7360 *GetOutermostOwner();
    Raw_4C7360 *GetPosition(Raw_4C7360 *);
};
struct Pool_4C7360 {
    unsigned base;
    char _p[0x20];
    unsigned char *AllocPropertyBlock(int, int);
    Obj_4C7360 *AllocRecord(int, int);
    unsigned *GetCellHead(int, int);
    void FreeRecord(Obj_4C7360 *);
    void FreePropertyBlock(unsigned char *);
};
struct Ent_4C7360 {
    char _p[0x14];
    Obj_4C7360 *e14;
    void SetPosition(VecI_4C7360 *);
    void SetPosition(VecF_4C7360 *);
    void SetRotation(Q_4C7360 *);
};
struct Own_4C7360 { void AttachObject(Obj_4C7360 *); void UpdateFromModel(); void SetObject(Obj_4C7360 *); };
struct Hold_4C7360 {
    Own_4C7360 *e0;
    Ent_4C7360 *e4;
    int e8, ec;
    void CreateAppearance();
    Ent_4C7360 *GetAppearance(Obj_4C7360 *);
};
struct Rec_4C7360 { char _p[0x14]; int f14; int f18; };
struct Cell_4C7360 {
    char _p[0x1c];
    unsigned f1c;
    char _q[0x28 - 0x20];
    unsigned char b1() { return (f1c >> 1) & 1; }
    unsigned char b0() { return f1c & 1; }
};
struct Sys_4C7360 {
    char _p[0x44];
    Cell_4C7360 *tab;
    char _q[4];
    int w;
    Rec_4C7360 *GetChunkOfObject(Obj_4C7360 *);
    int GetCellWithSlots(Obj_4C7360 *);
};
struct M_4C7360 { Own_4C7360 *AddBody(Ent_4C7360 *); void InitGroundHeight(Own_4C7360 *); };
struct Ctl_4C7360 { char _p[0xb8]; unsigned fb8; };
struct Seg_4C7360 { char _p[4]; };
void __fastcall f4c4e10_4C7360(Seg_4C7360 *, Obj_4C7360 *, struct Cls_4C7360 *);
struct G2_4C7360 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(Obj_4C7360 *, Obj_4C7360 *);
};
struct Tab_4C7360 { Obj_4C7360 **Find_523440_2(Obj_4C7360 *, int, int, int); };
struct Npc_4C7360 { char _p[0x48]; unsigned fl48; char _q[0x13c - 0x4c]; void ReplaceEquippedObject(Obj_4C7360 *, Obj_4C7360 *); };
struct Idx_4C7360 { int _0; Obj_4C7360 *a[1]; };
extern int g_aim_4C7360;
extern G2_4C7360 *g_G2_4C7360;
extern Tab_4C7360 *g_Tab_4C7360;
extern Npc_4C7360 *g_Npc_4C7360;
extern Idx_4C7360 *g_Idx_4C7360;
extern Sys_4C7360 *g_Sys_4C7360;
extern M_4C7360 *g_M_4C7360;
struct Cls_4C7360 {
    virtual void vf000();
    virtual void vf004(Raw_4C7360 *, Obj_4C7360 *);
    char _p0[4];
    int f08;
    Ctl_4C7360 *p0c;
    Pool_4C7360 poolA;
    Pool_4C7360 poolB;
    Pool_4C7360 *pool(Obj_4C7360 *o) { return (o->flags14 & 1) ? &poolA : &poolB; }
    int f4c8d50(int, int);
    void CopyLinkAndProperties(Obj_4C7360 *, Obj_4C7360 *);
    void RelocateProperties(Obj_4C7360 *, Obj_4C7360 *);
    int RotateIfFree(Obj_4C7360 *, Obj_4C7360 *);
    void EnsureAppearance(Obj_4C7360 *);
    void UpdateModelTransform(Obj_4C7360 *, Hold_4C7360 *);
    void UpdateCollisionBody(Obj_4C7360 *);
    void FreeProperties(Obj_4C7360 *);
    int GetPropertyDefault(unsigned char);
    unsigned GetProperty(Obj_4C7360 *, unsigned char);
    void SetProperty(Obj_4C7360 *, unsigned char, int);
    void RemovePropertyBlock(unsigned char *, unsigned char *, Obj_4C7360 *);
    void DetachObject(Obj_4C7360 *);
    void FreeRecord(Obj_4C7360 *);
    void LinkIntoCell(Obj_4C7360 *);
    // callees
    Hold_4C7360 *GetSlot(Obj_4C7360 *);
    Hold_4C7360 *FindSlot(Obj_4C7360 *);
    void ReleaseInstance(Obj_4C7360 *);
    void UnlinkObject(Obj_4C7360 *);
    void TakeFromLimbo(Obj_4C7360 *);
    void ShowObject(Obj_4C7360 *);
    Obj_4C7360 *RelocateObject(Obj_4C7360 *, int, int);
    Seg_4C7360 *GetProperty(Obj_4C7360 *, int);
    void AllocSlot(Obj_4C7360 *);
    void FreeSlot(Obj_4C7360 *);
    void UpdateSlotOffset(Obj_4C7360 *);
    void RelocateContents(Obj_4C7360 *, int, int);
    void InstantiateObject(Obj_4C7360 *);
    void DestroyInstance(Obj_4C7360 *, int);
};
