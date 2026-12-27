// Area_50F8C0 shared header
#ifndef AREA_50F8C0_H
#define AREA_50F8C0_H
struct Rec12_50F8C0 { int a, b, id; };
extern Rec12_50F8C0 *g_Recs_s4d;
struct ES_50F8C0 {
    int v;
    void Release(int);
    int live() { return v != 0 && g_Recs_s4d[v].id != 0; }
    ~ES_50F8C0() { Release(v); v = 0; }
};
void *__cdecl operator new(unsigned int);

// 0x628 object list, prev +0x610, next +0x614, index +0x61c
struct N1_50F8C0 {
    char _a[0x610];
    N1_50F8C0 *prev;
    N1_50F8C0 *next;
    int _b;
    int idx;
    char _c[8];
    N1_50F8C0();
};
// 0xbc object list, prev +0x78, next +0x7c
struct Q_50F8C0 {
    char _a[0x78];
    Q_50F8C0 *prev;
    Q_50F8C0 *next;
    int f80;
    int idx;
    int f88, f8c, f90;
    int f94;
    char _c[0x24];
    Q_50F8C0() {
        prev = 0; next = 0; idx = -1; f88 = 0; f8c = 0; f90 = 0;
        for (int i = 0; i < 10; i++) f94 = 0;
        f80 = 0;
    }
};
// 0x28 object list: prev +0x14, next +0x18, idx +0x20
struct S_50F8C0 {
    char _a[0x14];
    S_50F8C0 *prev;
    S_50F8C0 *next;
    int f1c;
    int idx;
    int f24;
    S_50F8C0() { prev = 0; next = 0; idx = -1; f24 = 0; f1c = 0; }
};
// poof objects
struct Poof_50F8C0 {
    char _a[0x6c];
    int id;
    char _b[0x58];
    int idx;
    char IsActive();
};
struct PNode_50F8C0 { int _0; PNode_50F8C0 *next; int _8; Poof_50F8C0 *obj; };
struct L64_50F8C0 { char _a[0x64]; L64_50F8C0 *next; int _b; int idx; };
struct Cnt_50F8C0 { int _0, _4, _8, _c, c10, c14, c18, c1c, c20; };

extern N1_50F8C0 *g_99211c_s4d;
extern N1_50F8C0 *g_78dd58_s4d;
extern Q_50F8C0 *g_991ac4_s4d;
extern Q_50F8C0 *g_78dd60_s4d;
extern S_50F8C0 *g_993178_s4d;
extern S_50F8C0 *g_78dd64_s4d;
extern Poof_50F8C0 *garr_s4d[1024];
extern Poof_50F8C0 *pf_end_s4d[1];

extern PNode_50F8C0 *g_9919b4_s4d;
extern L64_50F8C0 *g_9931ec_s4d;
extern Cnt_50F8C0 *g_993268_s4d;
struct Mgr_50F8C0 { void Update_512FF0(); };
extern Mgr_50F8C0 *g_99326c_s4d;
Poof_50F8C0 *__stdcall f512510(ES_50F8C0 s);
#endif
