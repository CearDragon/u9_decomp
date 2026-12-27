#ifndef AREA_4AA990_H
#define AREA_4AA990_H
/* Area_4AA990 header */
struct Rec12_4AA990 { int a, b, id; };
extern Rec12_4AA990 *g_Recs_4AA990;           /* 0x8515D0 */
struct Rec16_4AA990 { char _pad[0xa]; unsigned char b0a; char _pad2[5]; };
extern Rec16_4AA990 *g_Recs16_4AA990;         /* 0xAE7C7C */

struct Vec3_4AA990 {
    float x, y, z;
    Vec3_4AA990(float, float, float);
    Vec3_4AA990(const Vec3_4AA990 &);
    void Assign(const Vec3_4AA990 &);            /* 0x5B37D0 */
    void m38a0(const Vec3_4AA990 &);          /* 0x5B38A0 */
};
struct Hv3_4AAC30 { float x, y, z; Hv3_4AAC30(float, float, float); Hv3_4AAC30(const Hv3_4AAC30 &); };
struct Ent_4AAC30;
struct Tgt_4AAC30 { int GetCellHeightWrapped(int, int); };      /* 0x4E0970 */
struct Reg_4AAC30 { int ApplyImpulse(int, Hv3_4AAC30, Hv3_4AAC30); };   /* 0x4CD550 */
extern Reg_4AAC30 *g_Reg_4AAC30;                    /* 0x8515E8 */
struct Sub7c_4AAC30 { char _p[0x48]; int f48; };
struct Ent_4AAC30 {
    char _p0[4]; int f4; char _p8[0xc]; int f14; char _p18[0xc]; int f24; char _p28[0xc]; int f34;
    char _p38[0x4c - 0x38]; int f4c; 
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _p50[0x70 - 0x50];
#else
    char _p50[0x6c - 0x50];
#endif
    int *p70; char _p74[8]; Sub7c_4AAC30 *p7c;
    int *get70();                                   /* 0x4AACE0 */
};
struct Cls2_4AAC30 { Tgt_4AAC30 *t; void InitGroundHeight(Ent_4AAC30 *); };

void __cdecl operator_delete_4AA990(void *);

struct Con_4AA990 { void GotoXY(int, int); };           /* 0x4E5B90 */
void __cdecl MonoConsole_Printf(Con_4AA990 *, const char *);   /* 0x4E5C40 */
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern char g_fmt_4AA990[];   /* 0x7884F4 */
extern char g_s0_4AA990[];    /* 0x788510 */
extern char g_s1_4AA990[];    /* 0x788514 */
extern char g_buf_4AA990[];   /* 0x851230 */
struct Stat_4AA990 {
    int cnt[100]; int a190[100]; int _pad;
    Con_4AA990 con;
    void PrintAndReset();
};
struct Strm_4AAAA0 { char _p[0x64]; Strm_4AAAA0(); ~Strm_4AAAA0(); void Write(void *, int, int, int); };   /* 0x51D1F0 ctor, 0x522160 save */
extern Strm_4AAAA0 *g_saver_4AAAA0;           /* 0xAD126C */

struct Sub_4AAAA0 {                           /* 0x20 bytes at Cls+8 */
    char _p[0x20];
    Sub_4AAAA0();                             /* 0x56D2B0 */
    int AddModel(int);
    int AddZone(int, int, int);
    int RemoveBody(int, int);
    void Clear_56D750();
};

struct VecM_4AAFA0 { float x, y, z; VecM_4AAFA0(float, float, float); };
struct Mat_4AAFA0 {
    float m[9];
    VecM_4AAFA0 TransformVector(VecM_4AAFA0 v);
};
struct Slot_4AB100 { int v; void Save(int); };      /* 0x4C5510 */
struct Obj_4AADE0 { char _p0[0xa]; unsigned short w0a; char _pc[8]; int f14; int IsSolidItem(); };
struct P7c_4AADE0 { char _p0[8]; Vec3_4AA990 v8; Vec3_4AA990 pv() { return v8; } char _p14[0x30 - 0x14]; Vec3_4AA990 v30; void ApplyImpulse(Vec3_4AA990, Vec3_4AA990); };
struct Hd_4AADE0 {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _p0[0x7c];
#else
    char _p0[0x78];
#endif
    P7c_4AADE0 *p7c; P7c_4AADE0 *get7c(); };
struct Hld_4AADE0 { Hd_4AADE0 *h; };
struct MatC_4AADE0 { Vec3_4AA990 mul2(Vec3_4AA990); };
struct Rg_4AADE0 { Hld_4AADE0 *GetSlot(Obj_4AADE0 *); };
extern Rg_4AADE0 *g_Reg_4AADE0;     /* 0x8515E8 */
extern int g_wth_4AADE0;            /* 0x8515C0 */
struct Node_4AAB90 {                          /* 0x10c bytes */
    Node_4AAB90 *next;
    Slot_4AB100 s4;
    char b8[12];
    char b14[16];
    Vec3_4AA990 v24;
    Vec3_4AA990 v30;
    Vec3_4AA990 v3c;
    int f48, f4c, f50;
    char _p54[0x80 - 0x54];
    MatC_4AADE0 mat;  char _m[0x23];
    char _pa4[0x10c - 0xa4];
    Node_4AAB90(Obj_4AADE0 *);                /* 0x4EC6D0 */
    ~Node_4AAB90();                           /* 0x4ECA00 */
    char Update_4ED440(int);
};

extern int g_arrA_4AAAA0[];   /* 0x98D9D0 */
extern int g_arrB_4AAAA0[];   /* 0x98D840 */
struct E4_4AAAA0 { int v; };
extern E4_4AAAA0 g_eA_4AAAA0[100];
extern E4_4AAAA0 g_eB_4AAAA0[100];
struct Garr_4AAAA0 { int b[100]; int a[100]; };
extern volatile int g_vB_4AAAA0[100];
extern volatile int g_vA_4AAAA0[100];
struct Sub2_4AB100 { Sub2_4AB100 *next; Slot_4AB100 s4; int m8; int mc; };
struct Node2_4AB100 {
    Node2_4AB100 *next; Slot_4AB100 s4; Sub2_4AB100 *sub; int mc;
    ~Node2_4AB100();                                  /* 0x4AB310 */
};
struct Top_4AB100 { char _p[0x20]; int f20; };
struct Cls_4AAAA0 {
    Top_4AB100 *m0;
    Node_4AAB90 *head;
    Sub_4AAAA0 *sub;
    Node2_4AB100 *m0c;
    Cls_4AAAA0(Top_4AB100 *);
    void SetMap(Top_4AB100 *);
    void DeleteRigidBodies();
#ifdef U9_MODERN
    int AddBody(int);
#else
    void AddBody(int);
#endif
#ifdef U9_MODERN
    int AddBoxBody(int, int, int);
#else
    void AddBoxBody(int, int, int);
#endif
    void RemoveBody(int, int);
    void Update_4AB080(int);
    int Save_4AB100(int);
    char ApplyImpulse(Obj_4AADE0 *, Vec3_4AA990, Vec3_4AA990);
    void f4aabe0();
    void Shutdown();
    void f4aaaa0dummy();
};

/* 0x4AAD10 */
struct Va_4AAD10 { float x, y, z; Va_4AAD10(const Va_4AAD10 &); };
struct Hm_4AAD10 { char _p[0x30]; Hm_4AAD10(); };                    /* 0x4E1D50 */
struct Vf_4AAD10 { void ToMatrixTransposed_Copy2(Hm_4AAD10 *); };                     /* 0x501250 */
struct Po_4AAD10 {                                                    /* 0x56D2D0 / 0x565920 / 0x568950 */
    void UpdateFromModel();
    char TestCollisions(int, int);
};
struct Eff_4AAD10 {
    virtual ~Eff_4AAD10();
    void SetPosition(Va_4AAD10 *);
    void SetCylinderPosition(Va_4AAD10 *);
    void SetRotation(Va_4AAD10 *);
};
struct Sub_4AAD10 { Po_4AAD10 *AddModel(Eff_4AAD10 *); void RemoveBody(Po_4AAD10 *, int); };
struct M851334_4AAD10 { int _p[2]; Sub_4AAD10 *sub; };
struct M84f804_4AAD10 { Eff_4AAD10 *Appearance_Load(int, int); };
extern M851334_4AAD10 *g_851334_4AAD10;
extern M84f804_4AAD10 *g_84f804_4AAD10;
char __stdcall TestPlacement(int, Va_4AAD10 *, Va_4AAD10, int, char, int);
#endif
