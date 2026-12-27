/* 42EE80: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_42DD00 shared header
struct Rr_42DD00 { char _p[0xd8]; struct Sub_42DD00 *sub; };
struct Sub_42DD00 { char IsElementEnabled(int); };
struct ObjMgr_42DD00 { Rr_42DD00 *GetRoot(); };
extern ObjMgr_42DD00 *g_mgr_42DD00;
struct Win_42DD00 { char _p[0x1cc]; Win_42DD00(Rr_42DD00 *, int, int); };
extern Win_42DD00 *g_win_42DD00;
struct Npc_42DD00 { char _p[0x25]; char m25; void LearnSpell(int); };
extern Npc_42DD00 *g_npc_42DD00;
struct Ev_42DD00 { int m0, m4, m8, mc, m10, m14, m18, m1c; };
// ---- 0x42EE80 quit dialog ----
struct Cam_42DD00 { int GetMode(); void SetMode(int); void SetDisabled(int); };
struct Mgr2_42DD00 { char _p[0xc8]; Cam_42DD00 *c8; char _q[8]; int *d4; };
extern Mgr2_42DD00 *g_mgr2_42DD00;
extern int g_787310_42DD00, g_83d280_42DD00, g_83d284_42DD00, g_83d288_42DD00;
struct Txt_42DD00 { char *Get(); void dtor(); };
Txt_42DD00 * __fastcall MiscText_Get(int, const char *);
struct Dlg_42DD00 { char _p[0xcc]; Dlg_42DD00(Rr_42DD00 *, const char *, int, int, int); };
extern char s_quit_42DD00[];
// ---- 0x42E0C0 diary writer ----
extern "C" {
extern char *strcpy(char *, const char *);
extern char *strcat(char *, const char *);
extern unsigned strlen(const char *);
void *memcpy(void *, const void *, unsigned);
int sprintf(char *, const char *, ...);
}
#pragma intrinsic(strcpy, strcat, strlen, memcpy)
void operator delete(void *);
struct Dt_42DD00 { char _p[0xac]; int m_ac; };
extern Dt_42DD00 *g_83d3b0_42DD00;
extern char *g_savegame_42DD00; extern char g_res_42DD00[];
extern int g_781764_42DD00; extern char g_cvflag_42DD00;
extern char s_diary_42DD00[], s_sep7_42DD00[], s_col_42DD00[3], s_month_42DD00[], s_fmt1_42DD00[], s_day1_42DD00[], s_fmt2_42DD00[], s_day2_42DD00[], s_fmt3_42DD00[];
char * __fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16(void *, const char *, const char *, int);
struct SysTm_42DD00 { short a[8]; };
extern "C" {
__declspec(dllimport) void __stdcall GetSystemTime(SysTm_42DD00 *);
__declspec(dllimport) int __stdcall GetDateFormatA(unsigned long, unsigned long, const SysTm_42DD00 *, const char *, char *, int);
}
class Fh_42DD00 {
public:
    virtual char vf000(char *name, int acc, int share, int cre, int attr);
    virtual char vf004(char *name);
    virtual void Close();
    virtual char vf00C();
    virtual int  Seek(int off, int method);
    virtual int  Tell();
    virtual int  vf018();
    virtual int  vf01C(void *buf, int n, int pos);
    virtual void vf020(int v, int pos);
    virtual void vf024(short v, int pos);
    virtual void vf028(char v, int pos);
    virtual int  Write(void *buf, int n, int pos);
    virtual char *vf030(char *buf, int n, int pos);
    virtual char vf034(int v);
    virtual short vf038(int v);
    virtual int  vf03C(int v);
    virtual int  vf040(int a, int b, int c, Fh_42DD00 *o);
    virtual int  vf044(void *o);
    virtual char vf048(int a, int b, int c);
    virtual char vf04C(int a, int b);
    virtual int  vf050(int a);
    virtual char vf054();
    Fh_42DD00(char *n, int a, int b, int c, int d);
    ~Fh_42DD00() { Close(); }
    bool valid() const { return m_108 != -1; }
    char m_4;
    char _pad5[0x103];
    int  m_108;
    int  m_10c, m_110, m_114, m_118;
    char m_11c;
    char _pad11d[3];
};
void __fastcall Journal_AppendText(char *text, int flag);

void operator delete(void *);
