// Area_51B310
#pragma once
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
extern "C" char * __cdecl f713900(char *);     // 0x713900 (strupr-like)
extern "C" int __cdecl sscanf51(const char *, const char *, ...);  // 0x7114C0

// file reader with vftable 0x740578
class VBase_51BAD0 {
public:
    virtual char Open(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    virtual int vf010();
    virtual int vf014();
    virtual int vf018();
    virtual int vf01C(char *, int, int);
    ~VBase_51BAD0() { Close(); }
    VBase_51BAD0();
    char _body[0x11c];
};

char * __fastcall Path_Build_5DFEC0_6(void *, const char *, const char *, int);   // 0x5DFEC0
char __fastcall File_Exists_5DEB20_5(const char *);                               // 0x5DEB20
extern char g_o84f4e0_51BAD0[];
extern char *g_static_51BAD0, *g_regtxt_51BAD0;
extern char g_fmt_51BC30[];

struct Ent_51BA50 {
    char *name; int val; int len; Ent_51BA50 *next; Ent_51BA50 *bnext;
    Ent_51BA50(const char *n, int v) {
        len = strlen(n);
        name = new char[len + 1];
        strcpy(name, n);
        val = v; next = 0; bnext = 0;
    }
    ~Ent_51BA50() { if (name) delete name; }
};

class Reg_51BA50 {
public:
    Ent_51BA50 *head;
    Ent_51BA50 *bucket[0x35];
    Reg_51BA50();
    ~Reg_51BA50();          // 0x51BA80
    void Load();            // 0x51BAD0
    void parse(VBase_51BAD0 *f);   // 0x51BC30
    void Add(int val, const char *name);   // 0x51BE40
};
extern Reg_51BA50 *g_reg_51BA50;

struct C_005762B0 { int GetMaterialStates(); };
struct Slot_51BFE0 { char pad[0xa8]; C_005762B0 *c; };
struct Inner_51BFE0 { virtual ~Inner_51BFE0(); char pad[0x170]; Slot_51BFE0 *s174; };
struct Fac_51BFE0 { Inner_51BFE0 *Appearance_Load(int, int); };
extern Fac_51BFE0 *g_Fac_51BFE0;
struct V3_51BFE0 { float x, y, z; };
struct Sub_51BFE0 { char b[12]; void Assign(void *); };
extern V3_51BFE0 g_v3_51BFE0;
extern char g_a6a8_51BFE0[];
struct W4_51BFE0 { char pad[0x10]; char b; };
struct TabEnt_51C070 { int a, b; char c; char pad[3]; };
extern TabEnt_51C070 g_tab_51C070[];
extern int g_ntab_51C070;

class Gump_51BFE0 {
public:
    Inner_51BFE0 *m0; W4_51BFE0 *m4; int m8; int mC; int m10; int m14;
    V3_51BFE0 m18; Sub_51BFE0 m24; int m30, m34, m38, m3c, m40, m44;
    Gump_51BFE0();
    void rel();             // 0x51C060
    void UpdateFrame();            // 0x51C070
    int GetTargetObject();              // 0x51C150
};
