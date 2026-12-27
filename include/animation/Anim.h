// Area_410E10 shared header
void *__cdecl operator new(unsigned int);
void __cdecl operator delete(void *);

struct Hdr_410E10 { int m4, m8; Hdr_410E10() { m4 = 0; m8 = 0; } };
struct Res_410E10 {
    char pad[0x1c];
    unsigned key;
    void Destroy();                              // 0x556D00
};
struct Node_410E10 : Hdr_410E10 {
    Node_410E10 *mc, *m10;
    unsigned key;
    Res_410E10 *res;
    int ref;
    virtual ~Node_410E10();
    Node_410E10() { m10 = 0; mc = 0; key = 0; res = 0; ref = 0; }
};
struct Mgr_410E10 { Res_410E10 *Load(unsigned); };   // 0x55DE20 ret 4
extern Mgr_410E10 *g_Mgr_410E10;                      // 0xAE8EDC
struct Cache_410E10 {
    int f0, f4;
    Node_410E10 *lru;
    Node_410E10 *freel;
    Node_410E10 *tab[128];
    Res_410E10 *Get(unsigned key);               // 0x410E10 ret 4
    void Release(Res_410E10 *);                  // 0x410FE0 ret 4
    void PushFront_5E0BD0(Node_410E10 *);                    // 0x5E0BD0
    void Unlink(Node_410E10 *);                  // 0x5E0D50
};

struct Ent_411020 { int id; char a, b, c, d; };
extern Ent_411020 g_Tab_411020[];                 // 0x780188
extern int g_TabN_411020;                         // 0x780B4C
void __fastcall Anim_GetRootMotionFlags(int, char *, char *, char *);   // ret 8
void __fastcall f411080(int, char *);

struct Nm_411180 { int n; int v[32]; };
extern Nm_411180 g_NmA_411180;                    // 0x837DB8
extern Nm_411180 g_NmB_411180;                    // 0x837E40
extern char g_NmInit_411180;                      // 0x837EC4
void __stdcall Anim_InitBoneLists();
Nm_411180 *__stdcall Anim_GetUpperBodyBones();
Nm_411180 *__stdcall Anim_GetLowerBodyBones();

struct Pool_411740 { void ReadHeader(int, int); };   // 0x5A5D90 ret 8
extern Pool_411740 g_Pool_411740;                 // 0x131C6C8
extern int g_Cur_411740;                          // 0x837EE0
void __stdcall Appearance_ReadHeader(short);
void __stdcall Crt_ConstructArray(int, int, int, void (__fastcall *)(int));

struct Reg_411180 { int Find(const char *); };    // 0x51BD10 ret 4
extern Reg_411180 *g_Reg_411180;                  // 0xAD0F5C
extern char s_TORSO[], s_NECK[], s_HEAD[], s_LSHOULDER[], s_LBICEP[], s_LFOREARM[], s_LHAND[], s_RSHOULDER[],
    s_RBICEP[], s_RFOREARM[], s_RHAND[], s_BIP01[], s_PELVIS[], s_LTHIGH[], s_LSHIN[], s_LFOOT[], s_RTHIGH[],
    s_RSHIN[], s_RFOOT[], s_WAIST[];

// ---- stream model (copied from the 0x531540 area, renamed)
class VBase_410E10 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void OpenArchive();
    virtual void Close();
    virtual int vf00C();
    ~VBase_410E10() { Close(); }
    VBase_410E10();                       // 0x5DE410
    char _body[0x11c];
};
struct Mem_410E10 {                       // ctor 0x5DFDE0
    Mem_410E10();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_410E10 { int a, b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };
#pragma vtordisp(on)
class Strm_410E10 : public virtual VBase_410E10 {
public:
    virtual int vf000(int n);
    virtual char OpenArchive(const char *name, int acc, int b, int c);   // 0x5DEF00
    virtual Ent_410E10 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    virtual void Close();                 // 0x5DEE20 (override of the vbase slot)
    virtual int vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020(); virtual int vf024();
    virtual int vf028(); virtual int vf02C(); virtual int vf030(); virtual int vf034(); virtual int vf038();
    virtual int vf03C(); virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    virtual int vf054(int idx);           // size of record idx
    Strm_410E10() { f88 = 0; f8c = 0; }
    ~Strm_410E10();                       // 0x5DEEC0
    Mem_410E10 m8;
    int f88, f8c;
};
#pragma vtordisp()
extern char g_Env_410E10[];               // 0x84F4E0
extern char *g_Static_410E10;             // 0x78684C
extern char *g_Areas_410E10;              // 0x7868DC
char *__fastcall Path_Build(void *, const char *, const char *, int);   // 0x5DFEC0 ret 8
int Areas_CreateFile();

// ---- 0x411E40: record loader of the areas.flx reader
struct P12_410E10 { int x, y; short z, p; P12_410E10() {} };    // ctor 0x411FB0 (ret this)
struct Seg_410E10 { P12_410E10 a[2]; };                          // 0x18 B
struct Sh_410E10 { short a, b; Sh_410E10() { a = 0; b = 0; } };
struct Buf_410E10 { int id; };
struct B0_411E40 {
    int m4;
    int v8[3];
    int m14, m18, m1c;
    Sh_410E10 sh[12];
    int m50, m54, m58, m5c, m60, m64;
    B0_411E40() { m14 = 0; m4 = -1; m1c = 0; m58 = 0; m60 = 0; m64 = 0; m5c = -1; }
};
class Base_411E40 : public B0_411E40 {
public:
    virtual int vf000(); virtual int vf004(int); virtual int vf008(); virtual int vf00C(); virtual int vf010();
    virtual int vf014(); virtual int vf018(Buf_410E10 *, int); virtual int vf01C(); virtual int vf020(); virtual int vf024();
};
class Obj_411E40 : public Base_411E40 {
public:
    virtual int vf018(Buf_410E10 *, int);
    Seg_410E10 seg[8];
};
struct Itm_410E10 { virtual int v0(); virtual int v4(); virtual int v8(); virtual int vC(); virtual double vf010(void *); };
struct Nd_410E10 { void *p0; Nd_410E10 *next; Itm_410E10 *item; };
class Lst_410E10 {
public:
    virtual ~Lst_410E10() { Clear(); }
    void Clear();                       // 0x5E1080
    void Insert(Nd_410E10 *, Nd_410E10 *, int);   // 0x5E0FB0
    Nd_410E10 *f4; void *f8;
    Lst_410E10() { f8 = 0; f4 = 0; }
    Nd_410E10 *NextSibling(Nd_410E10 *p) { return p == 0 ? f4 : p->next; }
    bool Ok(Nd_410E10 *p) { return p != 0; }
};
struct V3_410E10 { float x, y, z; };
class Flx_410E10 {
public:
    Strm_410E10 *s;
    int last;
    Obj_411E40 *e[0x1000];
    Lst_410E10 l1, l2, l3;
    V3_410E10 v;
    int m4038;
    Flx_410E10();                         // 0x411810
    int Load(int idx);                    // 0x411E40 ret 4
    void Call(int x, int idx);            // 0x411DB0 ret 8
    void SortByDistance(int again);                 // 0x411FC0 ret 4
};

struct G4970_410E10 { int Game_IsEditorRunning(); };     // 0x4970D0
extern G4970_410E10 *g_G4970_410E10;        // 0x84F818
extern Flx_410E10 *g_Flx_410E10;            // 0x837EE4
char __fastcall IsOpen_410E10(const char *);   // 0x5DEB20
