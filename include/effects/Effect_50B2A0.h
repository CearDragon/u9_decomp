#ifndef AREA_50B2A0_H
#define AREA_50B2A0_H
// Area_50B2A0: Poof (particle/effect) manager helpers
struct Rec12_50C2D0 { int a, b, id; };
extern Rec12_50C2D0 *g_Recs_50C2D0;
struct ES_50C2D0 {
    int v;
    void Release(int);
    int live() { return v != 0 && g_Recs_50C2D0[v].id != 0; }
    ~ES_50C2D0() { Release(v); v = 0; }
};
// game singleton 0x993268
struct G_50B980 { int _0; unsigned m4; int _8; int mc; char _p[0x18]; char m28; };
extern G_50B980 *g_993268_50B980;
extern unsigned g_tick_50BEE0;
// owner of effects: 0x0 -> def, effect count at +0x80, queue count at +0x618, list prev 0x610 / next 0x614
struct B_50BC90 { int id; int m4; char m8; };
struct A_50B2A0 {
    B_50BC90 *m0; char _p[0x7c]; int m80; char _q[0x58c];
    A_50B2A0 *prev; A_50B2A0 *next; int m618; int idx; char _r[8];
    void f512bd0(); void *Del(unsigned char);
};
// ref-counted targets
struct T_50B670 { char _p[0x80]; int r80; };
struct X_50B670 { char _p[0x1c]; int r1c; };
// 0x98 object: owner + targets, list prev 0x78 next 0x7c
struct Q_50B2A0 {
    A_50B2A0 *m0; T_50B670 *m4; T_50B670 *m8; T_50B670 *mc; X_50B670 *m10[16]; T_50B670 *m50[10];
    Q_50B2A0 *prev; Q_50B2A0 *next; int m80; char _s[0x14];
    void f512cb0();
};
// 0x70 object, list prev 0x60 next 0x64, use count 0x68
struct N3_50B2A0 {
    int _0; int m4; char _8[0x58]; N3_50B2A0 *prev; N3_50B2A0 *next; int m68; int m6c;
    void f512e10(); void *Del(unsigned char);
};
// 0x28 object, list prev 0x14 next 0x18
struct N2_50B2A0 {
    N3_50B2A0 *m0; int m4; float v8[3]; N2_50B2A0 *prev; N2_50B2A0 *next; int m1c; int m20; int m24;
    ~N2_50B2A0() { if (m0) m0->m68--; }
    void f512e70(); void *Del(unsigned char);
};
struct Def_50C3F0;
struct E_50B7A0 {
    A_50B2A0 *m0; char _p[0x10c];
    E_50B7A0(); ~E_50B7A0();
    char IsActive(); void Stop_5147A0(int, char); int GetKey(); void Start_514AE0(A_50B2A0 *, int, int, int);
    struct Def_50C3F0 *def() { return *(Def_50C3F0 **)m0; }
};
struct L_50B7A0 {
    virtual ~L_50B7A0(); L_50B7A0 *n4; L_50B7A0 *n8; E_50B7A0 *m0c;
    L_50B7A0();
};
extern L_50B7A0 *g_9919b4_50B7A0; extern E_50B7A0 *g_arr_50B7A0[1024]; extern char g_arrEnd_50B7A0[];
extern int g_993200_50B7A0; extern int g_993274_50BEE0;
extern Q_50B2A0 *g_991ac4_50B2A0; extern Q_50B2A0 *g_78dd60_50B2A0; extern Q_50B2A0 g_991a48_50B670;
extern A_50B2A0 *g_99211c_50B2A0; extern A_50B2A0 *g_78dd58_50B2A0; extern A_50B2A0 g_991b08_50BEE0;
extern N2_50B2A0 *g_993178_50B2A0; extern N2_50B2A0 *g_78dd64_50B2A0; extern N2_50B2A0 g_993160_50BEE0;
extern N3_50B2A0 *g_9931ec_50B2A0; extern N3_50B2A0 *g_78dd5c_50BEE0; extern N3_50B2A0 g_993188_50BEE0;
void __cdecl FUN_007108e0(void *);
void Poof_DeleteUnreferenced(); void Poof_DeleteAllTemplates(); void Poof_DeleteAllEffects(); void Poof_UpdateEffects_50B900(); void Poof_AgeForceStates_50B960();
int Poof_NewEffectKey();
E_50B7A0 *__fastcall Effect_Create(A_50B2A0 *, int, int);
char __fastcall Effect_StopByKey(int, char);
char __stdcall Effect_StopByObject(ES_50C2D0);
// effect definition as seen from 50C3F0 (slot at +0x150, target node at +0x158)
struct Obj_50C3F0;
struct Def_50C3F0 { char _p[0x150]; int m150; int _154; Obj_50C3F0 *m158; };
struct Obj_50C3F0 { char Do(ES_50C2D0); };
#endif
