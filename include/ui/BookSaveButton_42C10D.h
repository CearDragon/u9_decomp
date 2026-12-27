#pragma once
struct Rc_00742C10d { int l, t, r, b; Rc_00742C10d() {} Rc_00742C10d(int a, int b_, int c, int d) { r = c; t = b_; l = a; b = d; } };
struct Own_00742C10d { char pad[0x2c]; Rc_00742C10d rc; };
struct Ev_00742C10d { int type; };
class BookElementd {
public:
    BookElementd() { f4 = 0; f8 = 0; }
    BookElementd(Own_00742C10d *o, int id, Rc_00742C10d r) : f4(0), f8(0), f0c(o) { f20 = id; rc = r; }
    virtual ~BookElementd();
    virtual int vf004(Ev_00742C10d *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void Draw();
    virtual int GetType();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_00742C10d *f0c;
    Rc_00742C10d rc;
    int f20;
};
struct Dlg_C10d {
    Dlg_C10d(void *, char *, int, int, int);
    char _a[0x4c];
    char f4c;
    char _b[0xcc - 0x4d];
};
struct Misc_C10 { char *p0; char _p[0xa8]; ~Misc_C10(); char *GetText(); };
Misc_C10 * __fastcall MiscText_Get(int, const char *);
struct Anim_C10 { void PlayAnimation(int *); };
struct Snd_C10 { void PlayInterfaceTemplate(int, char, int, int *); };
extern Snd_C10 *g_SoundManager_00AD1324;
struct ObjMgr_C10 { void *GetRoot(); };
extern ObjMgr_C10 *g_ObjMgr_C10;
struct List_C10 { char _[0x14]; void pushb(void *); };
struct Par_C10 {
    char _p0[0x80]; char f80; char _p1[0xb3];
    int f134; char _p2[0x30];
    List_C10 l168;
    int f17c; char *f180; Anim_C10 *f184; char _p4[4];
    int f18c; char _p5[0x14];
    char *f1a4; char _p6[8]; Dlg_C10d *f1b0; char _p7[0x10];
    int f1c4; char _p8[1]; char f1c9;
};
extern int g_a838fb0_00742C10;
extern float g_f838fc0_00742C10;
class BookSaveButtond : public BookElementd {
public:
    BookSaveButtond(Par_C10 *p, int id, const Rc_00742C10d &r, int s) : BookElementd((Own_00742C10d *)p, id, r) { f24 = 1; f28 = 0; f2c = 0; f30 = s; }
    virtual void Draw();
    virtual int GetType();
    int f24, f28;
    char *f2c;
    int f30;
    int SaveGame(int);
};
