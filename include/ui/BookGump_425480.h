#pragma once
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strcpy, strlen)
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
extern "C" int sprintf(char *, const char *, ...);
struct Rc_425F70 { int l, t, r, b; };
struct Own_425F70 { char pad[0x2c]; Rc_425F70 rc; };
struct Ev_425F70 { int type; };
class B_425F70 {
public:
    B_425F70(Own_425F70 *o, int id) : f4(0), f8(0) { f0c = o; rc = o->rc; f20 = id; }
    virtual ~B_425F70();
    virtual int vf004(Ev_425F70 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int vf014();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_425F70 *f0c;
    Rc_425F70 rc;
    int f20;
};
class D1_425F70 : public B_425F70 {
public:
    D1_425F70(Own_425F70 *o, int id, int x, int y, const char *s, int z)
        : B_425F70(o, id) {
        f28 = z;
        f24 = (char *)operator new(strlen(s) + 1);
        strcpy(f24, s);
        rc.l = x; rc.r = x; rc.t = y; rc.b = y;
    }
    virtual ~D1_425F70();
    virtual void vf010();
    virtual int vf014();
    char *f24;
    int f28;
};
class D2_425F70 : public B_425F70 {
public:
    D2_425F70(Own_425F70 *o, int id, int l, int t, int r, int b, const char *s, int z)
        : B_425F70(o, id) {
        f28 = z;
        f24 = (char *)operator new(strlen(s) + 1);
        strcpy(f24, s);
        rc.l = l; rc.r = r; rc.t = t; rc.b = b;
    }
    virtual ~D2_425F70();
    virtual void vf010();
    virtual int vf014();
    char *f24;
    int f28;
};
struct List_425F70 { void PushFront(B_425F70 *); };
struct Obj615c00 {
    char *p0;
    char _p[0xa8];
    ~Obj615c00();
    char *GetText();
};
Obj615c00 * __fastcall MiscText_Get(int, const char *);
extern char s_best_425F70[], s_fmtA_425F70[], s_fmtB_425F70[];
struct R_425480 { int x0, y0, x1, y1; char c0, c1, c2; };   // 0x14 B
struct R2_425480 { int x0, y0, x1, y1; unsigned char c0, c1, c2; };   // 0x14 B
struct P_425480 { int a, b; P_425480(R_425480 *, int); P_425480(R2_425480 *, int); };
struct Strm_425480 {
    int f0; char _p1[0x1c - 4]; int f1c; char _p2[0x68 - 0x20]; int f68, f6c; char _p3[0x80 - 0x70];
    void Paginate(P_425480 *, char **, int, int);
    void Rewind();
};
class Cls_425480 {
public:
    char _p00[0x2c]; Rc_425F70 rc2c; char _p0[0x7c - 0x3c];
    int f7c;
    char _p1[0xc8 - 0x80];
    char *fc8;
    P_425480 fcc;
    Strm_425480 fd4;
    char _p3[0x168 - 0x154];
    List_425F70 l168;
    void BuildVitalsPage();
    void BuildHistoryPages();
    void BuildBestiaryPages();
    void BuildDiaryPages();
};
char * __fastcall Books_GetText_42E560(int);
void f7108e0_425480(void *);
void *f7108f0_425480(unsigned);
// ---- file-handle wrapper (vftable 0x740578), size 0x120
class Fh_426420 {
public:
    virtual char vf000(char *name, int acc, int share, int cre, int attr);
    virtual char vf004(char *name);
    virtual void Close();
    virtual char vf00C();
    virtual int  vf010(int off, int method);
    virtual int  vf014();
    virtual int  GetSize();
    virtual int  Read(void *buf, int n, int pos);
    virtual void vf020(int v, int pos);
    virtual void vf024(short v, int pos);
    virtual void vf028(char v, int pos);
    virtual int  vf02C(void *buf, int n, int pos);
    virtual char *vf030(char *buf, int n, int pos);
    virtual char vf034(int v);
    virtual short vf038(int v);
    virtual int  vf03C(int v);
    virtual int  vf040(int a, int b, int c, Fh_426420 *o);
    virtual int  vf044(void *o);
    virtual char vf048(int a, int b, int c);
    virtual char vf04C(int a, int b);
    virtual int  vf050(int a);
    virtual char vf054();
    Fh_426420(char *n, int a, int b, int c, int d);
    ~Fh_426420() { Close(); }
    bool valid() const { return m_108 != -1; }
    char m_4;
    char _pad5[0x103];
    int  m_108;
    int  m_10c, m_110, m_114, m_118;
    char m_11c;
    char _pad11d[3];
};
char * __fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15(void *, const char *, const char *, int);
extern char *g_savegame_426420;
extern char g_res_426420[];
extern char s_diary_426420[], s_journal_426420[];
// ---- 0x425480 stat-text builder
struct G_425480 {
    char _p0[0x28];
    int f28, f2c, f30;
    unsigned short f34; char _p1[2]; unsigned short f38, f3a;
    char _p2[0x124 - 0x3c];
    int f124, f128, f12c, f130, f134;
    int Virtue_CountRestored();
};
extern G_425480 *g_p_425480;
extern char g_txt_425480[];
extern char *g_tab1_425480[];
extern int g_tab2_425480[];
extern char *g_tab3_425480[];
int Gold_GetAvatarAmount_4AD2F0_2();
int Arrows_GetQuiverCount_4AD710();
extern "C" char *__cdecl strcat(char *, const char *);
#pragma intrinsic(strcat)
extern char s_7844fc_425480[], s_784504_425480[], s_784510_425480[], s_78451c_425480[], s_784524_425480[], s_78452c_425480[], s_784530_425480[], s_784538_425480[], s_78453c_425480[], s_784548_425480[], s_78454c_425480[], s_784554_425480[], s_784558_425480[], s_784564_425480[], s_78456c_425480[], s_784574_425480[], s_784578_425480[], s_784580_425480[], s_784584_425480[], s_784590_425480[], s_784594_425480[], s_78459c_425480[], s_7845a0_425480[], s_7845b0_425480[], s_7845b8_425480[], s_7845bc_425480[], s_7845c0_425480[], s_7845c8_425480[], s_7845cc_425480[], s_7845d8_425480[], s_7845dc_425480[], s_7845e4_425480[], s_7845e8_425480[], s_7845f4_425480[], s_784600_425480[], s_784608_425480[], s_784618_425480[], s_784620_425480[], s_784628_425480[], s_784630_425480[], s_784638_425480[], s_784640_425480[], s_784648_425480[], s_784650_425480[], s_784658_425480[], s_78465c_425480[], s_784668_425480[], s_78466c_425480[], s_784678_425480[], s_78467c_425480[], s_784684_425480[], s_784688_425480[], s_784690_425480[], s_784698_425480[];
