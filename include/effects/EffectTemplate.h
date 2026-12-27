#ifndef AREA_509700_H
#define AREA_509700_H
extern "C" int atexit(void (__cdecl *)(void));
void FUN_007108e0(void *);
struct A_509700;
struct E_509700 { char _p[0x110]; E_509700(); char IsActive(); void Effect_ReattachModel(); void Update_513FD0(); void Start_514AE0(A_509700 *, int, int, int); };
struct L_509700 { int _0; L_509700 *n4; L_509700 *n8; E_509700 *m0c; L_509700(); };
struct B_509700 { int _0; int m4; };
struct G_509700 { char _p[0xc]; int mc; };
extern G_509700 *g_993268g;
struct A_509700 {
    B_509700 *m0; char _p[0x7c]; int m80; char _q[0x594]; int m618;
    void stamp() {
        if (m0->m4 == 0) {
            g_993268g->mc++;
            if (g_993268g->mc <= 0) g_993268g->mc = 1;
            m0->m4 = g_993268g->mc;
        }
    }
    E_509700 *StartEffect();
};
struct T_509700 { char _p[0x80]; int r80; };
struct X_509700 { char _p[0x1c]; int r1c; };
struct Q_509700 {
    A_509700 *m0; T_509700 *m4; T_509700 *m8; T_509700 *mc; X_509700 *m10[16]; T_509700 *m50[10];
};
Q_509700 *EffectTemplate_CreateEmpty();
E_509700 *__fastcall Effect_Create(A_509700 *, int, int);
struct N3_509700;
struct N2_509700 {
    N3_509700 *m0; int m4; float v8[3]; N2_509700 *n14; N2_509700 *n18; int m1c; int m20; int m24;
    N2_509700() { n14 = 0; n18 = 0; m20 = -1; m24 = 0; m1c = 0; }
    ~N2_509700();
};
struct N3_509700 {
    int _0; int m4; char _8[0x58]; N3_509700 *n60; N3_509700 *n64; int m68; int m6c;
    N3_509700(); ~N3_509700(); void f512e10();
};
inline N2_509700::~N2_509700() { if (m0) m0->m68--; }
struct N1_509700 {
    char _p[0x610]; N1_509700 *a610; N1_509700 *a614; char _q[0x20];
    N1_509700(); ~N1_509700(); void f512bd0();
};
struct N4_509700 {
    char _p[0x78]; int m78; N4_509700 *n7c; int m80; int m84; int m88; int m8c; int m90; int m94;
    N4_509700() { m84 = -1; m78 = 0; n7c = 0; m88 = 0; m8c = 0; m90 = 0; for (int i = 10; i; i--) m94 = 0; m80 = 0; }
    ~N4_509700();                       // 0x512CB0
};
extern N2_509700 g_993160;
extern N3_509700 g_993188; extern N3_509700 *g_9931ec;
extern N1_509700 g_991b08;
extern N4_509700 g_991a48;
extern N1_509700 *g_99211c; extern N2_509700 *g_993178; extern N4_509700 *g_991ac4;
extern N1_509700 *g_78dd58; extern N2_509700 *g_78dd64; extern N3_509700 *g_78dd5c;
extern int *g_993270;
extern L_509700 *g_9919b4; extern E_509700 *g_arr[1024]; extern char g_arrEnd[];
struct Rec12_509700 { int a, b, id; };
extern Rec12_509700 *g_Recs_509700;
struct Slot_509700 {
    int v;
    void Release(int); void AddReference(int);
    Slot_509700 *CloneForObject();
};
Slot_509700 *EffectDef_Create();
class Proc_509f70 {
public:
    Proc_509f70(); virtual ~Proc_509f70();
    void SetName(const char *);
    char _b[0x14]; int m18; char _c[0xbc];
};
extern char s_Poof_509f70[]; extern char s_dd68_509f70[];
class Poof_509f70 : public Proc_509f70 {
public:
    Poof_509f70() { m18 = 0x68; SetName(s_Poof_509f70); }
    virtual ~Poof_509f70();
};
void __fastcall Poof_InitTables();
void Poof_DeleteAllEffects_50B7A0(); void Poof_DeleteAllTemplates_50B670();
void cb_509ea0();
void cb_509f00();
void cb_509f30();
void cb_509f60();
#endif
