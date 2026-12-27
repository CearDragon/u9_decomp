#pragma once
/* 426A60: journal page "load game" list; widgets 742BE8 (book text), 742C10 (moongate stone), 742D18 (text), 742D50 (delete), 742C30 (name edit) */
extern "C" { unsigned strlen(const char *); char *strcpy(char *, const char *); int __cdecl sscanf_Ld(const char *, const char *, ...); int __cdecl atexit(void (__cdecl *)(void)); }
#pragma intrinsic(strlen, strcpy)
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct Rc_Ld { int l, t, r, b; Rc_Ld() {} Rc_Ld(int a, int b_, int c, int d) { r = c; t = b_; l = a; b = d; } };
struct Own_Ld { char pad[0x2c]; Rc_Ld rc; };
struct Ev_Ld { int type; };
struct Blob_Ld;
class E0C_Ld { public: E0C_Ld(int a, int b) { f4 = a; f8 = b; } virtual ~E0C_Ld(); int f4, f8; };
class BC8_Ld : public E0C_Ld {
public:
    BC8_Ld(Own_Ld *o, int id) : E0C_Ld(0, 0) { f0c = o; rc = o->rc; f20 = id; }
    BC8_Ld(Own_Ld *o, int id, Rc_Ld r) : E0C_Ld(0, 0) { f0c = o; f20 = id; rc = r; }
    virtual ~BC8_Ld();
    virtual int vf004(Ev_Ld *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int vf014();
    virtual int vf018(unsigned);
    Own_Ld *f0c;
    Rc_Ld rc;
    int f20;
};
class BE8_Ld : public BC8_Ld {
public:
#if U9_VER >= 107
    BE8_Ld(Own_Ld *o, int id, int x, int y, Blob_Ld *b, const char *s, int mode);
#else
    BE8_Ld(Own_Ld *o, int id, int x, int y, Blob_Ld *b, const char *s);
#endif
    virtual ~BE8_Ld();
    virtual void vf010();
    virtual int vf014();
    char *f24;
#if U9_VER >= 107
    int f28;
#endif
    char f2c[0x230 - 0x2c];
};
class C10_Ld : public BC8_Ld {
public:
    C10_Ld(Own_Ld *o, int id, Rc_Ld r, int a24, int a28, char *a2c, int a30) : BC8_Ld(o, id, r) {
        f28 = a28; f24 = a24; f2c = a2c; f30 = a30;
    }
    virtual int vf004(Ev_Ld *, int, int);
    virtual void vf010();
    virtual int vf014();
    int f24, f28;
    char *f2c;
    int f30;
};
class D18_Ld : public BC8_Ld {
public:
    D18_Ld(Own_Ld *o, int id, int x, int y, const char *s, int z) : BC8_Ld(o, id) {
        f28 = z;
        f24 = (char *)operator new(strlen(s) + 1);
        strcpy(f24, s);
        rc.l = x; rc.r = x; rc.t = y; rc.b = y;
    }
    virtual ~D18_Ld();
    virtual void vf010();
    virtual int vf014();
    char *f24;
    int f28;
};
class D50_Ld : public BC8_Ld {
public:
    D50_Ld(Own_Ld *o, int id, int x, int y, int n) : BC8_Ld(o, id) {
        rc.l = x; rc.r = x + 0x6a; rc.t = y; rc.b = y + 0x10;
        f24 = n;
    }
    virtual ~D50_Ld();
    virtual int vf004(Ev_Ld *, int, int);
    virtual void vf010();
    virtual int vf014();
    int f24;
};
class C30_Ld : public BC8_Ld {
public:
    C30_Ld(Own_Ld *, int, int, int, int, char *, int, int, int, C10_Ld *);
    virtual ~C30_Ld();
    int f24[(0x64 - 0x24) / 4];
};
struct NBase_Ld {
    NBase_Ld *next, *prev;
    virtual ~NBase_Ld();
    NBase_Ld() { next = 0; prev = 0; }
};
struct Sav_Ld : NBase_Ld {
    int num;
    Blob_Ld *blob;
    char *name;
#if U9_VER >= 107
    Sav_Ld(int c, Blob_Ld *b, const char *s) {
        num = c; blob = b; name = 0;
        if (s) { name = (char *)operator new(strlen(s) + 1); strcpy(name, s); }
    }
#else
    Sav_Ld(int c, Blob_Ld *b, const char *s);        // 1.05: copies the picture too
#endif
    virtual ~Sav_Ld();
};
struct List_Ld {
    virtual ~List_Ld() { DeleteAll(); }
    List_Ld() { head = 0; tail = 0; }
    void PushFront(void *);
    void MoveBefore(Sav_Ld *, Sav_Ld *);
    void DeleteAll();
    char next(Sav_Ld *&p) { if (p == 0) p = head; else p = (Sav_Ld *)p->next; return p != 0; }
    Sav_Ld *head, *tail;
};
struct LstW_Ld { void PushFront(void *); };
struct Txt_Ld { char *p0; char _p[0xa8]; ~Txt_Ld(); char *GetText(); };
Txt_Ld *__fastcall MiscText_Get_616120(int, const char *);
char *__fastcall Books_GetText_42E560_5(int);
struct Fd_Ld { int attrib; char pad[16]; char name[260]; };
int __cdecl fnd_first_Ld(const char *, Fd_Ld *);
int __cdecl fnd_next_Ld(int, Fd_Ld *);
int __cdecl fnd_close_Ld(int);
struct Res_Ld { int f0; };
extern Res_Ld g_res_Ld;
extern const char *g_savedir_Ld;
char *__fastcall Path_Build(Res_Ld *, const char *, const char *, int);
struct Snd_Ld { void Update_5351B0(); };
extern Snd_Ld *g_snd_Ld;
#if U9_VER >= 107
struct Saver_Ld { char _p[0x14]; int f14; char _q[0x5c - 0x18]; char *f5c; int ReadHeader(int); };
#else
struct Saver_Ld { char _p[0x14]; int f14; char _q[0x54 - 0x18]; struct Blob_Ld *f54; int f58; char *f5c; int ReadHeader(int); };
#endif
extern Saver_Ld *g_saver_Ld;
struct Npc_Ld { char _p[0x34]; short hp; };
extern Npc_Ld *g_npc_Ld;
struct Cam_Ld { char _p[0xf4]; int ff4; };
struct Av_Ld { char _p[0xbc]; Cam_Ld *fbc; };
extern Av_Ld *g_av_Ld;
Blob_Ld *__fastcall SaveGame_MakeThumbnail(int, int, int);
struct R_Ld { int l, t, r, b; unsigned char c0, c1, c2; };
struct P_Ld { int mode; R_Ld *r; void Init(R_Ld *, int); };
struct Strm_Ld {
    int f0; char _p1[0x1c - 4]; int f1c; char _p2[0x50 - 0x20];
    void Paginate(void *, char **, int, int);
    void Rewind();
};
inline void sdup_Ld(char **dst, const char *s) {
#if U9_VER < 118
    *dst = 0;
#endif
    if (s) { *dst = (char *)operator new(strlen(s) + 1); strcpy(*dst, s); }
}
inline void sset_Ld(char **dst, const char *s) {
#if U9_VER >= 118
    if (*dst) { operator delete(*dst); *dst = 0; }
#else
    if (*dst) operator delete(*dst);
#endif
    sdup_Ld(dst, s);
}
extern char g_guard_Ld;
extern R_Ld g_R_Ld;
extern char g_empty_Ld[];
void __cdecl tcf_Ld(void);
class Win_Ld {
public:
    void BuildSavePages();
    char _p0[0x7c]; int f7c; char _p1[0xc8 - 0x80];
    char *txt;
    P_Ld pp;                 // 0xcc
    Strm_Ld s;               // 0xd4
    char _p2[0x13c - 0x124];
    int f13c, f140;
    char _p3[0x168 - 0x144];
    LstW_Ld l168;
    char _p4[0x1b8 - 0x16c];
    Blob_Ld *f1b8;
};
