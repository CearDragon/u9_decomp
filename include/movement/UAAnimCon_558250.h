#pragma once
// Area_5591E0: animation controller with four AnimState tracks (+0x1d4, +0x248, +0x2bc, +0x330)
inline int ftoi_5591E0(float f)
{
    int i; unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
struct Key_5591E0 { int pos; int type; int val; };
struct Seq_5591E0 { int p0[5]; int n; Key_5591E0 *keys; int id; int p20[3]; int f2c; int f30; };
struct Slot_5591E0 { int v; Slot_5591E0(const Slot_5591E0 &) throw(); ~Slot_5591E0() {} };
typedef void (__fastcall *Cb_5591E0)(Slot_5591E0, int, int, int, int);
struct Anim_5591E0 {
    Seq_5591E0 *seq;  // +0
    float speed;      // +4
    int pos;          // +8
    int prev;         // +0xc
    int m10;
    int lim;          // +0x14
    float f18;
    int d1c;
    float f20;
    int d24;
    int t28;
    char m2c, rev;
    short pad2e;
    int mask;         // +0x30
    int m34;
    Cb_5591E0 cb38; int a3c, a40;
    int p44[5];
    Cb_5591E0 cb58; int a5c, a60;
    int m64;
    Cb_5591E0 cb68; int a6c, a70;
    Anim_5591E0 &operator=(const Anim_5591E0 &);
};
struct Req_5591E0 { int id; int p4, p8; char c; char pad[0x4b]; Req_5591E0(); };
struct Tgt_5591E0 { char p0[0x14]; Seq_5591E0 *m14; void MarkElementsDirty(); };
extern float g_zero_5591E0, g_one_5591E0;
extern int g_ae7eb0_5591E0;
struct Ctl_5591E0;
void __fastcall Reset_557510_2(Anim_5591E0 *);
void __fastcall Reset_557510(int *);
void Debug_Print(char *);
extern int g_Tbl[];
extern char g_str_playanim[];
struct Rq_S1 { int f0, f4, f8; char fc; char pc[3]; int f10, f14, f18; unsigned f1c; int f20; char f24; char p25[3]; int f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54; };
struct Ctl_5591E0 {
    char p0[0xe4];
    char me4, me5;
    char pe6[0x12];
    int mf8, mfc, m100;
    Tgt_5591E0 *m104;
    Slot_5591E0 s108;
    char p10c[0xc];
    char m118, m119, m11a;
    char p11b[1]; int m11c; char p120[0x160-0x120];
    Seq_5591E0 *m160;
    char p164[0x70];
    Anim_5591E0 a1d4, a248, a2bc, a330;
    int mid();
    void ReleaseAnimation(Seq_5591E0 *);
    char TransitionToAnimation(Req_5591E0 *);
    void PoseBones(int);
#ifdef U9_MODERN
    int PlayAnimation(Rq_S1 *);
#else
    void PlayAnimation(Rq_S1 *);
#endif
    Seq_5591E0 *GetAnimation(int, int *, char *);
    void DrawDebugInfo();
    void drop(Anim_5591E0 *p) {
        if (p && !m119 && !m11a) { if (p->seq) ReleaseAnimation(p->seq); Reset_557510_2(p); }
    }
    void StepOneFrame();
    void UpdateNow();
    void UpdateTracks(int);
    char FireEvents(Anim_5591E0 *, unsigned, unsigned);
};
extern unsigned long (__stdcall *g_GetTickCount_5591E0)(void);
struct HG_5591E0 { void Play_4E6400(int, int, int); };
extern HG_5591E0 *g_98f2fc_5591E0;
