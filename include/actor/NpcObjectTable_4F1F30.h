#pragma once
// Area_4F1F30: NPC table (npc.flx loader, per-slot node pointers, save)
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void *operator new(unsigned);
void operator delete(void *);

struct V3_4F1F30 { float x, y, z; };
struct Q_4F1F30 { float x, y, z, w; };
struct Ob_4F1F30 { char _0[0xe8]; struct Ai_4F1F30 *fe8; };
struct Ai_4F1F30 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
    virtual void v0e8(V3_4F1F30 *, float, int);
    virtual void v0ec();
    virtual void v0f0();
    virtual void v0f4();
    virtual void v0f8();
    virtual void v0fc();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10c();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11c();
    virtual void v120();
    virtual void v124();
    virtual void v128();
    virtual void v12c();
    virtual void v130();
    virtual void v134();
    virtual void v138();
    virtual void v13c();
    virtual void v140();
    virtual void v144();
    virtual void v148();
    virtual void v14c();
};
struct Mob_4F1F30 {
    virtual void v000();
    virtual void v004();
    virtual void v008();
    virtual void v00c();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02c();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03c();
    virtual void v040();
    virtual void v044();
    virtual void v048();
    virtual void v04c();
    virtual void v050();
    virtual void v054();
    virtual void v058();
    virtual void v05c();
    virtual void v060();
    virtual void v064();
    virtual void v068();
    virtual void v06c();
    virtual void v070();
    virtual void v074();
    virtual void v078();
    virtual void v07c();
    virtual void v080();
    virtual void v084();
    virtual void v088();
    virtual void v08c();
    virtual void v090();
    virtual void v094();
    virtual void v098();
    virtual void v09c();
    virtual void v0a0();
    virtual void v0a4();
    virtual void v0a8();
    virtual void v0ac();
    virtual void v0b0();
    virtual void v0b4();
    virtual void v0b8();
    virtual void v0bc();
    virtual void v0c0();
    virtual void v0c4();
    virtual void v0c8();
    virtual void v0cc();
    virtual void v0d0();
    virtual void v0d4();
    virtual void v0d8();
    virtual void v0dc();
    virtual void v0e0();
    virtual void v0e4();
};

struct Nd_4F1F30 {
    int a0; short s4, s6, s8; unsigned short id; short s0c, s0e, s10; unsigned short s12; unsigned f14;
    void MaskFlags(int);
    void AddFlags(unsigned);
    void SetAppearanceNumber(short);
    short GetAppearanceNumber();
    unsigned short GetLinkNumber();
    void SetLinkNumber(unsigned short);
    void GetPosition(V3_4F1F30 *);
    void GetRotation(Q_4F1F30 *);
    int GetProperty(int);
    Ob_4F1F30 *GetActorControl();
    V3_4F1F30 *GetPosition_4BE730_2(V3_4F1F30 *);
};
struct Rec_4F1F30 {                    // NPC record, 0x13c bytes
    void AttachEquipModel(int, int);
    void f4f3ce0(int);
    int a0; char _4[0x30]; unsigned short hp, maxHp, baseMaxHp; char _3a[0xe];
    unsigned f48; unsigned short f4c, f4e, f50; char _52[2]; unsigned short f54; char f56; char _57;
    int f58; V3_4F1F30 pos; char _68[0x48]; int fb0; unsigned short fb4, fb6, fb8; char _ba[0xa];
    unsigned fc4; char _c8[0x74];
};
struct Reg_4F1F30;
struct Mgr_4F1F30 { char _0[0xcc]; struct Store_4F1F30 *fcc; };
extern Mgr_4F1F30 *g_Mgr_4F1F30;
struct Store_4F1F30 { char _0[0x20]; int f20; char _24[8]; int f2c, f30; char _34[0x9c]; Reg_4F1F30 *reg; };
struct Store2_4F1F30 { char _0[0xd0]; Reg_4F1F30 *reg; };
struct Cell_4F1F30 { int a0; };
struct Grid_4F1F30 { Cell_4F1F30 *GetCellHead(int, int); };
struct Hd_4F1F30 { int a0; unsigned *GetAppearance(Nd_4F1F30 *); };
void __fastcall MovementCon_Reconnect(Hd_4F1F30 *, Nd_4F1F30 *, Reg_4F1F30 *);
void __fastcall Npc_ApplyScale_4E9BA0(int);
struct Reg_4F1F30 {
    virtual void v000();
    virtual void v004(V3_4F1F30 *, Q_4F1F30 *);
    char _4[0x30]; char *base34; char _38[0x20]; int f58; Grid_4F1F30 *gridp() { return (Grid_4F1F30 *)((char *)this + 0x34); }
    unsigned GetProperty(Nd_4F1F30 *, unsigned char);
    void SetProperty(Nd_4F1F30 *, unsigned char, unsigned);
    Nd_4F1F30 *CreateObject(unsigned short, short, V3_4F1F30, unsigned);
    void DeleteObject_4C65B0(Nd_4F1F30 *, int);
    void UnlinkObject(Nd_4F1F30 *);
    Hd_4F1F30 *GetSlot(Nd_4F1F30 *);
    unsigned *FindSlot(Nd_4F1F30 *);
    void DestroyInstance(Nd_4F1F30 *, int);
    Nd_4F1F30 *CopyFromStore(Nd_4F1F30 *, V3_4F1F30 *, Store_4F1F30 *);
    void TakeFromLimbo(Nd_4F1F30 *);
    void AddToContainer(Nd_4F1F30 *, Nd_4F1F30 *, char *, char);
};
extern Reg_4F1F30 *g_Reg_4F1F30;
struct Buf_4F1F30 { char _0[0x3c]; int FindByLinkAndType(Store_4F1F30 *, int, int); };
void __fastcall HandleTable_SetObject(Nd_4F1F30 *, Nd_4F1F30 *, Reg_4F1F30 *);
struct Eng_4F1F30 { void RemoveBody(unsigned, int); };
extern Eng_4F1F30 *g_Eng_4F1F30;
int __fastcall Map_HasSavedObjects_4DF810_2(int);
int __fastcall Map_GetManager_4DF250_4(int);
struct ElemSlot_4F1F30 {
    int v;
    ElemSlot_4F1F30() { v = 0; }
    void Release(int);
    ~ElemSlot_4F1F30() { Release(v); v = 0; }
};
struct NpcMgr_4F1F30 { void CreateAI(int); Mob_4F1F30 *GetAI(int); };
extern NpcMgr_4F1F30 *g_NpcMgr_4F1F30;
struct Sched_4F1F30 { void CreateActivity(int, int); };
extern Sched_4F1F30 *g_Sched_4F1F30;
extern int g_Flag_4F1F30;
void __fastcall MovementCon_Create(int, unsigned *, Nd_4F1F30 *, Reg_4F1F30 *);
struct Vec3x_4F1F30 { float x, y, z; void Vector3(const V3_4F1F30 &); };
float __fastcall GetYaw(Q_4F1F30 *);
void __stdcall Avatar_DressArmor();
struct Saver_4F1F30 { int *f0p() { return (int *)this; } int f0; void Write(void *, int, int, int); };
extern Saver_4F1F30 *g_saver_4F1F30;
extern Rec_4F1F30 *g_NpcTable_4F1F30;
extern Store_4F1F30 *g_Store_4F1F30;
extern Store_4F1F30 *g_Holds_4F1F30[];
struct R16_4F1F30 { int a0; unsigned short s4; char _6[10]; };
extern R16_4F1F30 *g_Recs16_4F1F30;
extern int g_Tab_4F1F30[];

struct Strm_4F1F30;
struct NpcTbl_4F1F30 {
    Strm_4F1F30 *m0;
    Nd_4F1F30 *a[0x200];
    int m804;
    int _p808[2];
    int b[0x160];
    void Clear_4F2110();
    void InitNpc(Nd_4F1F30 *);
    NpcTbl_4F1F30 *f4f1f30();
    void StoreNpcFromMap(int);
    void CopyItemTree(Nd_4F1F30 *, Nd_4F1F30 *, V3_4F1F30 *, char *);
    void CopyTemplateInventory(unsigned, int);
    void ReconnectNpc(Nd_4F1F30 *);
    void CollectMapNpcs(Store_4F1F30 *);
    void CreateMapNpcs(Store_4F1F30 *);
    Nd_4F1F30 *CreateObjectInMap(Rec_4F1F30 *, Store_4F1F30 *, char *);
    int Save_4F3120(int);
    void f4f20b0();
    void MoveNpcToMap(int, int, V3_4F1F30 *);
    void OffsetsToPointers();
};

// ---- stream model (copied from the 0x410E10 area, renamed)
class VBase_4F1F30 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void OpenArchive();
    virtual void Close();
    virtual int vf00C();
    ~VBase_4F1F30() { Close(); }
    VBase_4F1F30();                       // 0x5DE410
    char _body[0x11c];
};
struct Mem_4F1F30 {                       // ctor 0x5DFDE0
    Mem_4F1F30();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_4F1F30 { int a, b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };
#pragma vtordisp(on)
class Strm_4F1F30 : public virtual VBase_4F1F30 {
public:
    virtual int vf000(int n);
    virtual char OpenArchive(const char *name, int acc, int b, int c);   // 0x5DEF00
    virtual Ent_4F1F30 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    virtual void Close();                 // 0x5DEE20 (override of the vbase slot)
    virtual int vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020(); virtual int vf024();
    virtual int vf028(); virtual int vf02C(); virtual int vf030(); virtual int vf034(); virtual int vf038();
    virtual int vf03C(); virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    virtual int vf054(int idx);
    Strm_4F1F30() { f88 = 0; f8c = 0; }
    ~Strm_4F1F30();                       // 0x5DEEC0
    int WriteRecord(int, void *, int, int);   // 0x5DF1F0
    Mem_4F1F30 m8;
    int f88, f8c;
};
#pragma vtordisp()
extern char g_Env_4F1F30[];               // 0x84F4E0
extern char g_s84f3d8_4F1F30[];           // 0x84F3D8
extern char *g_NpcFlx_4F1F30;             // 0x786874
char *__fastcall Path_Build_5DFEC0_5(void *, const char *, const char *, int);   // 0x5DFEC0 ret 8
int NpcTable_CreateFile();
extern NpcTbl_4F1F30 *g_NpcTbl_4F1F30;   // 0x98F320
char __fastcall File_Exists_5DEB20_4(const char *);
