/* 54F7B0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
struct Info_553710 { int a; int b; };
class Mgr_553710 {
public:
    virtual void v0();
    virtual void v1();
    virtual Info_553710 *get(Info_553710 *ret, int id);
    virtual int v3();
    virtual int rd(int id, void *buf, int ofs, int n);
};
extern Mgr_553710 *g_Mgr_AE7C88;

struct Hdr_5532C0 {
    char a, b;
    short c, d;
    Hdr_5532C0 *init();
};

struct Rec12_54F7B0 { int a, b, id; };
extern Rec12_54F7B0 *g_Recs_54F7B0;
struct ElemSlot_54F7B0 {
    int v;
    void Release(int);
    int obj() { return g_Recs_54F7B0[v].id; }
    int live() { return v != 0 && g_Recs_54F7B0[v].id; }
};
struct Snd_54F7B0 { void SetPaused(int); };
extern Snd_54F7B0 *g_Snd_54F7B0;
struct Tpl_54F7B0 {
    char pad[0x2c];
    ElemSlot_54F7B0 s2c;
    int f30;
    int f34;
    void Trigger_RunScript(int obj, int a, int b);   // 0x54F850
};
extern Tpl_54F7B0 *g_Tpl_54F7B0;
void __fastcall Trigger_MovieEndCallback(int flag);

// ---- stream with virtual base (typename.flx) ----
void *operator new(unsigned);
void operator delete(void *);
class VBase_5535B0 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void vf008();
    virtual int vf00C();
    ~VBase_5535B0() { vf008(); }
    VBase_5535B0();
    char _body[0x11c];
};
struct Mem_5535B0 {
    Mem_5535B0();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_5535B0 { int a, b; };
#pragma vtordisp(on)
class Strm_5535B0 : public virtual VBase_5535B0 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *name, int acc, int b, int c);
    virtual Ent_5535B0 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    Strm_5535B0() { f88 = 0; f8c = 0; }
    ~Strm_5535B0();
    Mem_5535B0 m8;
    int f88, f8c;
};
#pragma vtordisp()
extern Strm_5535B0 *g_Strm_AE7C88;
char * __fastcall F5dfec0_5535B0(void *obj, const char *snd, const char *name, int z);   // 0x5DFEC0
extern char g_o84f4e0_5535B0[];
extern char *g_static_5535B0;
extern char g_typename_5535B0[];
void __fastcall Open_5535B0(char w);

// ---- 0x553B80 init ----
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strcpy, strlen)
extern "C" int sprintf(char *, const char *, ...);
extern "C" int f711890(const char *);
void *__cdecl FUN_007108f0(unsigned);
struct LdA_553B80 { LdA_553B80(int); char b[0x14]; };           // 0x4E3BE0
struct LdB_553B80 { LdB_553B80() { init(); } void init(); char b[0x14]; };   // 0x4E4280
struct Vid_553B80 {                                              // 0x84F818
    int f0, f4, f8;
    Vid_553B80();                                                // 0x495C00
    int Init_496300_2();
    void set8(int a);                                            // 0x497090
    void set4(int a);                                            // 0x4970A0
};
struct App_553B80 { void registerClasses(void *, int, int, int, int, int); void PumpMessages(); };
struct Tbl_553B80 { void Clear_4F2110(); };
struct Bm_553B80 { };
void __fastcall f41de10_553B80(Bm_553B80 *);
void f4df180_553B80();
extern char g_98f434_553B80[], g_84f4e0_553B80[], g_84f3d8_553B80[];
extern char g_runtime_553B80[], g_nonfixed_553B80[];
extern char *g_savegame_553B80;
extern int g_850220_553B80, g_98f88c_553B80, g_98f8d8_553B80, g_98fc1c_553B80, g_ad1320_553B80;
extern void *g_ae7c8c_553B80;
extern LdA_553B80 *g_98c750_553B80;
extern LdB_553B80 *g_98c754_553B80;
extern Vid_553B80 *g_84f818_553B80;
extern Tbl_553B80 *g_98f320_553B80;
extern Bm_553B80 *g_84f7f4_553B80;
extern App_553B80 g_App_553B80;
char * __fastcall f5dfec0_553B80(char *obj, const char *snd, char *name, int z);   // 0x5DFEC0
int Game_Init();

// ---- 0x553E70 start game ----
struct Q8_553E70 { int a, b; };
struct P8_553E70 { int a, b, c; P8_553E70 &operator=(const P8_553E70 &); };   // 0x5B37D0
struct Saver_553E70 {
    char p0[0x20];
    P8_553E70 p20;
    char p28[0x10];
    int f3c, f40;
    char p44[8];
    Q8_553E70 f4c;
    int ReadHeader(int);                // 0x51E770
    void LoadFromSlot(int);               // 0x51DD50
};
struct Mgr2_553E70 {
    Mgr2_553E70();                   // 0x49D220
    int f0, f4;
    char p8[0xd0];
    P8_553E70 fd8;
    char pe4[0x1c];
    int Init_49D890(int, P8_553E70 *, int, int, int);
    void StartWorld();
};
struct G_553E70 { char p[0xa8]; Q8_553E70 fa8; };
struct Snd_553E70 {
    char Shutdown();
    void SetOptions(int, int, int, int, int);
    void SetSpeakerConfig(int, int);
    char Initialize(int);
    void SetPaused(int);
};
struct W_553E70 { W_553E70(); char b[0x150]; };           // 0x4974D0
struct ObjMgr_553E70 { void *GetRoot(); void PushRoot(W_553E70 *); };
void Game_IntroMovieEndCallback_553950();
void __fastcall f585390_553E70(int, void (*)());
int __fastcall f554160_553E70(char *);
extern Saver_553E70 *g_saver_553E70;
extern Mgr2_553E70 *g_mgr_553E70;
extern G_553E70 *g_83d3b0_553E70;
extern Snd_553E70 *g_snd_553E70;
extern ObjMgr_553E70 *g_objmgr_553E70;
extern int g_ad1320_553E70;
extern int g_98fdac_553E70, g_98fdf8_553E70, g_98fe44_553E70, g_98fe90_553E70, g_98fedc_553E70, g_98ff28_553E70, g_99000c_553E70;
extern char g_99108c_553E70[], g_84f4e0_553E70[];
extern char g_s793224_553E70[], g_s793230_553E70[], g_s793240_553E70[], g_fmt_553E70[];
extern char *g_savegame_553E70;
char * __fastcall f5dfec0_553E70(char *obj, const char *snd, char *name, int z);   // 0x5DFEC0
int Game_Start();
