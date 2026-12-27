// Area_496E60 header
#include "ui/ver_ui.h"
struct Vid_497090 {
    int f0, f4, f8;
    void OpenBitmapSets();                 // 0x495c40
    void SetUse16BitBitmaps(int a);
    void set4(int a);
};
extern float g_f745b10, g_f745b0c, g_f745b08, g_f745b04;
extern float g_f84f864, g_f84f8b0;
struct Npc48_4974a0 { char pad[0x48]; unsigned flags48; };
struct Ctl_4974a0 { char pad[0x1c]; int f1c; };
struct Mgr_4974a0 { char pad[0xc0]; Ctl_4974a0 *c0; };
extern Npc48_4974a0 *g_Npc4974a0;
extern Mgr_4974a0 *g_Mgr4974a0;

struct Rec12_498170 { int a, b, id; };
extern Rec12_498170 *g_Recs_498170;
struct Slot_498170 { int v; void Release(int); };
struct Obj_498170 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); };
struct Obj2_4982f0 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(int); };
struct W_498170;
struct D8_498170 {
    char _body[0x2064];
    D8_498170();                  // 0x5add90
    void CreateElements(W_498170 *);
    void SetState(int);
    ~D8_498170();                 // 0x5ade30
    void SetEffectsEnabled(int);
    void SetSoundsEnabled(int);
    Obj2_4982f0 *GetElement(int);
};
struct Sub70_498170 { void Reset_44E320(); void PutBack(); };
struct Tree_498170 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual char v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60();
    int _p4;
    Tree_498170 *next;      // 8
    int id;                 // 0xc
    char _p[0x10];
    Tree_498170 *child;     // 0x20
    Tree_498170 *FindDragGump(Tree_498170 *n) {
        if ((n->id & 0xffff0000) == 0xd0000) {
            if (n->v48()) return n;
        }
        Tree_498170 *c = 0;
        while (1) {
            if (c == 0) c = n->child; else c = c->next;
            bool t = c != 0; if (!t) break;
            Tree_498170 *r = FindDragGump(c);
            if (r) return r;
        }
        return 0;
    }
};
struct NpcRec_4982f0 { char _p[0xc]; struct NpcDef_4982f0 *def; };
struct NpcDef_4982f0 { char _p[0x48]; unsigned char fl48; };
struct NpcMgr_4982f0 { NpcRec_4982f0 *GetAI(int); };
extern NpcMgr_4982f0 *g_NpcMgr_4982f0;
struct W_498170 : Tree_498170 {
    char _q[0x70 - 0x24];
    Sub70_498170 sub70;       // 0x70
    char _q2[0x80 - 0x71];
    int m80;
    char _q3[0xd8 - 0x84];
    D8_498170 *p_d8;          // 0xd8
    char _q4[0xe4 - 0xdc];
    Slot_498170 se4;          // 0xe4
#if U9_VER >= 107
    Obj_498170 *oe8;          // 0xe8
    char _q5[0x104 - 0xec - WORLDGUMP_LESS];
#else
    char _q5[0x104 - 0xe8 - WORLDGUMP_LESS];
#endif
    Slot_498170 s104;
    int m108, m10c, m110;
    Obj_498170 *o114;
    char b118;
    char b119;
    char b11a, b11b;
    void CreatePanels(struct Prm_497F50 *);
    void ClearPanels();
    void CancelDrags();
    void UseBeltSlot(int);
};

// ---- 496E60 language setup
extern "C" int __cdecl f711c10_496E60(const char *, const char *);
extern "C" char *__cdecl f711510_496E60(const char *, const char *);
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" char *__cdecl strncpy(char *, const char *, unsigned);
extern char g_lang_991658[];
extern char g_typename_7868f0[], g_speech_786a10[], g_text_786b18[], g_misctext_786c20[];
extern char *g_books_7869f0[];
extern char s_en_787258[], s_fr_78725c[], s_de_787260[], s_flx_787264[], s_flx_787278[], s_flx_78728c[], s_flx_7872a0[];
extern char s_fr_7872c8[], s_de_7872cc[], s_br_7872d0[], s_vl_7872d4[], s_ns_7872d8[], s_fn_7872dc[], s_bf_7872e0[], s_jv_7872e4[];
extern char s_f1_78726c[], s_f2_787280[], s_f3_787294[], s_f4_7872a8[], s_en2_7872b4[], s_f5_7872bc[];
extern char s_tnbrk_7872e8[], s_tbrk_7872f4[], s_mbrk_7872fc[];
extern int g_Lang_84f814;
void __stdcall Language_SetFileNames();

// ---- 4970E0 CD search
extern "C" char *strcpy(char *, const char *);
extern "C" int strcmp(const char *, const char *);
extern "C" void *memset(void *, int, unsigned);
extern "C" unsigned strlen(const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strcpy, strcmp, memset, strlen, strcat)
char * __fastcall Path_Build_5DFEC0_9(void *obj, const char *snd, const char *name, int z);
unsigned char __fastcall File_Exists(const char *);
extern char *g_sound_531640;
extern char *g_music_786a0c;
extern char s_speech_786a10[];
extern char s_ascension_786860[];
extern char s_A_787304[];
extern char s_bs_787308[];
extern char g_res_84f4e0[], g_cd_84f2d0[], g_s84f1c8[], g_s84f6f0[];
extern "C" unsigned long (__stdcall *g_GetVolInfo_4970E0)(const char *, char *, unsigned long, unsigned long *, unsigned long *, unsigned long *, char *, unsigned long);
extern "C" unsigned int (__stdcall *g_GetDriveType_4970E0)(const char *);
extern "C" unsigned int (__stdcall *g_SetErrorMode_4970E0)(unsigned int);
extern "C" unsigned long (__stdcall *g_GetLogicalDrives_4970E0)(void);
int __stdcall FindSoundFiles();

// ---- 497780 test-save init
struct R98c750_497780 { void BeginFrame(); };
struct R98c754_497780 { void BeginFrame(); };
struct Cc_497780 { void f4e1020(); };
struct Ctl_497780 { char _p[0x1c]; struct Sub_497780 *f1c; void AvatarView_Update(); };
struct Sub_497780 { void Update_5475D0(); };
struct Mgr_497780 { char _p[0xc0]; Ctl_497780 *c0; char _q[8]; Cc_497780 *cc; void DrawFrame(); };
struct R851340_497780 { void Update_4B5D00(); };
struct R837ba0_497780 { void Update_403CB0(); };
struct R98f324_497780 { void Update_4F72F0(); };
struct R131f668_497780 { void Update_5B0E10(); };
struct Ae7c6c_497780 { char _p[0x34]; int f34; };
struct Snd_497780 { void Update_5351B0(); };
struct Cache_497780 { int DropExpiredSounds(); };
struct R98c760_497780 { int _x; void Update_4E4C50(); };
struct R851344_497780 { void Update_4B6F70(); };
struct Saver_497780 { int f0, f4, f8, fc; };
struct Gfx_497780 { int _x; void Update_5B8BA0(int); };
struct R78a978_497780 { void Update_4D7850(); };
struct Rr_497780 { int _x; };
struct ObjMgr_497780 { int GetRoot(); };
struct Base_497780 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    char _p[0x60]; int m64; char _q[8];
};
struct D1_497780 : Base_497780 { D1_497780(int); };
struct D2_497780 : Base_497780 { D2_497780(int); };
struct D3_497780 : Base_497780 { D3_497780(int); };
void __stdcall f4be3c0(); void __stdcall MovingSupport_UpdateAll(); void __stdcall World_SettleObjectsAfterLoad();
void __stdcall SaveWorld(const char *); void __stdcall LoadFromSlot(int); void __stdcall LoadWorld(const char *);
extern int g_84f8d8; extern Mgr_497780 *g_Mgr_497780;
extern R98c750_497780 *g_98c750; extern R98c754_497780 *g_98c754;
extern R851340_497780 *g_851340; extern R837ba0_497780 *g_837ba0; extern R98f324_497780 *g_98f324;
extern R131f668_497780 *g_131f668; extern int g_ad1320; extern Ae7c6c_497780 *g_ae7c6c;
extern Snd_497780 *g_ad1324; extern Cache_497780 *g_ad1304; extern R98c760_497780 g_98c760;
extern R851344_497780 *g_851344; extern Saver_497780 *g_saver_497780;
extern char s_testsave_78731c[], s_testsave_78732c[];
extern int g_83d3b0; extern Gfx_497780 g_gfx_497780; extern R78a978_497780 *g_78a978;
extern int g_991444; extern char g_84f8c4, g_84f8c8, g_84f8cc;
extern Base_497780 *g_84f8b8, *g_84f8bc, *g_84f8c0; extern ObjMgr_497780 *g_13259c4;
void __stdcall Game_UpdateWorld();

// ---- 497F50
void __stdcall Command_ShortcutBelt(int);
struct Prm_497F50 { void AddCommand(const char *, void (__stdcall *)(int), int, const char *); };
struct E8_497F50 : Obj_498170 { char _p[0x94 - 4]; E8_497F50(W_498170 *); };
extern int g_990e04, g_98faec;
extern char s_n1_787340[], s_n2_787354[], s_n3_787368[], s_n4_78737c[], s_n5_787390[], s_n6_7873a4[], s_n7_7873b8[], s_n8_7873cc[], s_n9_7873e0[], s_n10_7873f4[], s_n11_78740c[], s_n12_787424[];
extern char s_k1_78733c[], s_k2_787350[], s_k3_787364[], s_k4_787378[], s_k5_78738c[], s_k6_7873a0[], s_k7_7873b4[], s_k8_7873c8[], s_k9_7873dc[], s_k10_7873f0[], s_k11_787408[], s_k12_787420[];
