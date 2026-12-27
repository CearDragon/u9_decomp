/* D2h: trace box, key track helpers, animation controller helpers 556180 .. 55AF80 */
#ifndef D2H_556180_H
#define D2H_556180_H
void *operator new(unsigned);
void operator delete(void *);
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
extern "C" int __cdecl vsprintf_D2h(char *, const char *, char *);          // 0x713360
void __cdecl exit_D2h(int);                                                // 0x713400
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
struct Sel_D2h { ~Sel_D2h(); };                                            // 0x55E5B0
struct Sys_D2h { char _p[0x60]; Sel_D2h *f60; };
struct Mgr_D2h { char _p[0xbc]; Sel_D2h *fbc; };
extern int g_flag_D2h, g_flag2_D2h;
extern Sys_D2h *g_Sys_D2h;
extern Mgr_D2h *g_Mgr_D2h;
extern char s_7939ec_D2h[];
/* one track (0x30 bytes) */
struct Item_D2h {
    char *name; int id; int count; void *arr; int m10[8];
    Item_D2h();
    ~Item_D2h()
    {
        if (name) { operator delete(name); name = 0; }
        if (arr) operator delete(arr);
    }
};
/* 0x1c bytes, name at +4 */
struct Str_D2h {
    int m0; char *name; int m8, mc, m10, m14, m18;
    Str_D2h();
    Str_D2h &operator=(const Str_D2h &o);
    void clear() { if (name) { operator delete(name); name = 0; } }
};
struct V3_D2h2 { float x, y, z; V3_D2h2(); V3_D2h2 &operator=(const V3_D2h2 &); };
struct Q_D2h2 { float w; V3_D2h2 v; Q_D2h2 &operator=(const Q_D2h2 &o) { w = o.w; v = o.v; return *this; } };
struct Elem_D2h { int key; Q_D2h2 q; V3_D2h2 pos, scale; Elem_D2h &operator=(const Elem_D2h &); };
struct Key_D2h { int key, b, c; Key_D2h() { key = 0; b = 0; c = 0; } Key_D2h(const Key_D2h &); };
struct Key2_D2h { int key, b, c; Key2_D2h() { key = 0; b = 0; c = 0; } Key2_D2h &operator=(const Key2_D2h &o) { key = o.key; b = o.b; c = o.c; return *this; } };
/* set of tracks (0x38 bytes) */
struct Reg_D2h {
    int *cur; int *ids; int m8; int count; Item_D2h *items; int nkey; Key2_D2h *keys;
    void insertKey(const Key2_D2h *k);
    void removeKey(Key2_D2h *k);
    int *getIds();
};
struct Anim_D2h { char _p[0x1c]; int id; };
struct Tw_D2h { Anim_D2h *p; int m4[10]; char m2c, m2d, m2e, m2f; int m30[17]; void Reset(); void take(Tw_D2h *); };   // 557510, 557AB0
struct Ids_D2h { int n; int a[1]; };
struct Msg_D2h { int id; int m4[3]; int m10; };
struct Ctl_D2h {
    char _0[0xf0]; Ids_D2h *f0, *f4; char _f8[8]; int m100; char _104[0x119 - 0x104]; char m119, m11a; char _11b[0x160 - 0x11b];
    Tw_D2h t[5];
    void onMsg(const Msg_D2h *m);
    char StopTrack(Tw_D2h *w);
    char inA(int id);
    char inB(int id);
    void setFlag(int id, char v);
    void setTime(int v);
    Anim_D2h *FindPlayingAnimation(int id);
    void FinishTransition(char f);
    Tw_D2h *track(int id);
    char SetIdleAnimation(int);
    void ReleaseAnimation(Anim_D2h *);
    void UpdateTracks(int);
};
#endif
