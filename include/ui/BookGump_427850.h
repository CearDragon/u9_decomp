#pragma once
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
void __cdecl FUN_007108e0(void *);
char *__cdecl FUN_007108f0(unsigned);
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct R_427850 { int l, t, r, b; unsigned char c0, c1, c2; };
struct P_427850 { int mode; R_427850 *r; void Init(R_427850 *, int); };
struct Strm_427850 {
    int f0; char _p1[0x1c - 4]; int f1c; char _p2[0x50 - 0x20];
    void Paginate(P_427850 *, char **, int, int);
    void Rewind();
};
struct Rc_427850 { int l, t, r, b; };
struct Own_427850 { char pad[0x2c]; Rc_427850 rc; };
struct Ev_427850 { int type; };
class B_427850 {
public:
    B_427850(Own_427850 *o, int id, int) : f4(0), f8(0) { f0c = o; rc = o->rc; f20 = id; }
    B_427850(Own_427850 *o, int id);
    virtual ~B_427850();
    virtual int vf004(Ev_427850 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int vf014();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_427850 *f0c;
    Rc_427850 rc;
    int f20;
};
class D1_427850 : public B_427850 {
public:
    D1_427850(Own_427850 *o, int id, int x, int y, const char *s, int z)
        : B_427850(o, id, 0) {
        f28 = z;
        f24 = (char *)operator new(strlen(s) + 1);
        strcpy(f24, s);
        rc.l = x; rc.r = x; rc.t = y; rc.b = y;
    }
    virtual ~D1_427850();
    virtual void vf010();
    virtual int vf014();
    char *f24;
    int f28;
};
class D2_427850 : public B_427850 {
public:
    D2_427850(Own_427850 *o, int id, int l, int t, int r, int b, const char *s, int z)
        : B_427850(o, id, 0) {
        f28 = z;
        f24 = (char *)operator new(strlen(s) + 1);
        strcpy(f24, s);
        rc.l = l; rc.r = r; rc.t = t; rc.b = b;
    }
    virtual ~D2_427850();
    virtual void vf010();
    virtual int vf014();
    char *f24;
    int f28;
};
struct Npc_427850 { int KnowsSpell(int); };
extern Npc_427850 *g_Npc_427850;
class D3_427850 : public B_427850 {
public:
    D3_427850(Own_427850 *o, int id, int l, int t, int r, int b, int v, int w)
        : B_427850(o, id, 0) {
        rc.l = l; rc.t = t; rc.r = r; rc.b = b;
        f24 = v; f30 = 0; f34 = w;
    }
    D3_427850(Own_427850 *o, int id, int v, int w, int)
        : B_427850(o, id) {
        rc.l = 0x1b; rc.t = 0xb0; rc.r = 0x3b; rc.b = 0xd0;
        f24 = v; f30 = 0; f34 = w;
    }
    virtual ~D3_427850();
    virtual void vf010();
    virtual int vf014();
    int f24; char _p28[8]; int f30, f34;
};
extern int g_tab_427850[];
struct List_427850 { void PushFront(B_427850 *); };
struct Obj615c00_427850 {
    char *p0;
    char _p[0xa8];
    ~Obj615c00_427850();
    char *GetText();
};
Obj615c00_427850 * __fastcall MiscText_Get(int, const char *);
class Win_427850 {
public:
    void BuildSpellPages();
    void BuildGlossaryPages();
    void BuildReagentPages();
    void BuildMoongatePages();
    char _p00[0x2c]; Rc_427850 rc2c; char _p0[0x7c - 0x3c]; int f7c; char _p1[0xc8 - 0x80];
    char *txt;
    P_427850 pp;                 // 0xcc
    Strm_427850 s;               // 0xd4
    char _p2[0x13c - 0x124];
    int f13c, f140;
    char _p3[0x168 - 0x144];
    List_427850 l168;
};
char * __fastcall Books_GetText_42E560_3(int);
extern char *g_tab_427F30[];
extern char s784794_4281F0[];
extern char s7847A4_4281F0[];
extern char s7847AC_4281F0[];
extern char s7847E8_4281F0[];
extern char s7847F0_4281F0[];
extern char s7847FC_4281F0[];
extern char s784804_4281F0[];
extern char s784840_4281F0[];
extern char s784848_4281F0[];
extern char s784858_4281F0[];
extern char s784860_4281F0[];
extern char s784888_4281F0[];
extern char s784890_4281F0[];
extern char s7848A0_4281F0[];
extern char s7848A8_4281F0[];
extern char s7848DC_4281F0[];
extern char s7848E4_4281F0[];
extern char s7848EC_4281F0[];
extern char s7848F4_4281F0[];
extern char s784938_4281F0[];
extern char s784940_4281F0[];
extern char s784948_4281F0[];
extern char s784950_4281F0[];
extern char s784980_4281F0[];
extern char s784988_4281F0[];
extern char s784994_4281F0[];
extern char s78499C_4281F0[];
extern char s7849D8_4281F0[];
extern char s7849E0_4281F0[];
extern char s7849EC_4281F0[];
extern char s7849F4_4281F0[];
extern char s784A30_4281F0[];
extern char g_txt_427850[];
extern "C" int sprintf(char *, const char *, ...);
extern char s427850_a[], s427850_b[], s427850_c[], s427850_d[];
