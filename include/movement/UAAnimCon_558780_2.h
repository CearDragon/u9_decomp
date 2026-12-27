#pragma once
// Ctl_O6j (copy of cls/Ctl_S1.h with own names; PlayAnimation/TransitionToAnimation return char): animation controller with four AnimState tracks (+0x1d4, +0x248, +0x2bc, +0x330)
inline int ftoi_O6j(float f)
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
struct Key_O6j { int pos; int type; int val; };
struct Seq_O6j { int p0[5]; int n; Key_O6j *keys; int id; int p20[3]; int f2c; int f30; };
struct Slot_O6j { int v; Slot_O6j(const Slot_O6j &) throw(); ~Slot_O6j() {} };
typedef void (__fastcall *Cb_O6j)(Slot_O6j, int, int, int, int);
struct Anim_O6j {
    Seq_O6j *seq;  // +0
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
    Cb_O6j cb38; int a3c, a40;
    int p44[5];
    Cb_O6j cb58; int a5c, a60;
    int m64;
    Cb_O6j cb68; int a6c, a70;
    Anim_O6j &operator=(const Anim_O6j &);
};
struct Req_O6j { int id; int p4, p8; char c; char pad[0x4b]; Req_O6j(); };
struct Tgt_O6j { char p0[0x14]; Seq_O6j *m14; void MarkElementsDirty(); };
extern float g_zero_O6j, g_one_O6j;
extern int g_ae7eb0_O6j;
struct Ctl_O6j;
void __fastcall FUN_00557510_O6j(Anim_O6j *);
void __fastcall Reset_557510(int *);
void Debug_Print(char *);
extern int g_Tbl[];
extern char g_str_playanim[];
struct Rq_O6j { int f0, f4, f8; char fc; char pc[3]; int f10, f14, f18; unsigned f1c; int f20; char f24; char p25[3]; int f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54; };
struct Ctl_O6j {
    char p0[0xe4];
    char me4, me5;
    char pe6[0x12];
    int mf8, mfc, m100;
    Tgt_O6j *m104;
    Slot_O6j s108;
    char p10c[0xc];
    char m118, m119, m11a;
    char p11b[1]; int m11c; char p120[0x160-0x120];
    Seq_O6j *m160;
    char p164[0x70];
    Anim_O6j a1d4, a248, a2bc, a330;
    int mid();
    void ReleaseAnimation(Seq_O6j *);
    char TransitionToAnimation(Rq_O6j *);
    void PoseBones(int);
    char PlayAnimation(Rq_O6j *);
    Seq_O6j *GetAnimation(int, int *, char *);
    void show();
    void drop(Anim_O6j *p) {
        if (p && !m119 && !m11a) { if (p->seq) ReleaseAnimation(p->seq); FUN_00557510_O6j(p); }
    }
    void StepOneFrame();
    void UpdateNow();
    void UpdateTracks(int);
    char FireEvents(Anim_O6j *, unsigned, unsigned);
};
extern unsigned long (__stdcall *g_GetTickCount_O6j)(void);
struct HG_O6j { void Play_4E6400(int, int, int); };
extern HG_O6j *g_98f2fc_O6j;
