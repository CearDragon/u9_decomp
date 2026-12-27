#pragma once
// 575450: queues the visible entries of one map chunk for loading
struct V3_575450 {
    float x, y, z;
    V3_575450(const V3_575450 &);              // 5b3560
    V3_575450(float, float, float);            // 5b35b0
    V3_575450() {}
    V3_575450 operator-(const V3_575450 &);    // 5b3870
};
struct P3_575450 { int x, y; short z; };
struct Hm_575450 { float m[12]; Hm_575450(); void TransformPointTo(const V3_575450 *, V3_575450 *); };
struct Q_575450 { float a, b, c, d; void ToMatrixTransposed_Copy2(Hm_575450 *); };
struct Ent_575450 {
    int nx; char _4[0x10]; unsigned f14;
    P3_575450 GetPosition();
    Q_575450 GetRotation();
    unsigned short GetAppearanceNumber();
};
struct Grid_575450 { char *base; char _4[0x20]; int *GetCellHead(int, int);
    Ent_575450 *at(int o) { return o ? (Ent_575450 *)(base + o) : 0; } };
struct Own_575450 { int m0; int m4; };
struct Reg_575450 {
    char _0[0x10]; Grid_575450 g10, g34;
    Own_575450 *FindSlot(Ent_575450 *);
    void AllocSlot(Ent_575450 *);
};
extern Reg_575450 *g_reg_575450;
struct Vol_575450 { int IntersectsBox(V3_575450, V3_575450, V3_575450, V3_575450); };
struct Tree_575450 { Vol_575450 *FindSpace(V3_575450 *); };
struct Gc_575450 { char _0[0x10008]; Tree_575450 *m10008; };
extern Gc_575450 *g_gc_575450;
struct Ldr_575450 { void RequestAsync(int *, int, int *, volatile int *); };
#if U9_VER >= 118
extern Ldr_575450 *g_ldr_575450;
#else
extern Ldr_575450 g_ldrObj_575450;    // 1.07: a global object
#define g_ldr_575450 (&g_ldrObj_575450)
#endif
extern V3_575450 g_va_575450[], g_vc_575450[], g_vd_575450[];
extern char g_cs_575450[];
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
void *operator new(unsigned);
struct Obj_575450 { char _0[0x1c]; unsigned f1c; };
struct NdB_575450 {
    NdB_575450 *nx, *pv; int mc, m10; Obj_575450 *m14; int m18, m1c; volatile int m20;
    NdB_575450() { m1c = 0; nx = 0; pv = 0; }
    virtual ~NdB_575450();
};
struct Nd_575450 : NdB_575450 {
    Nd_575450(int a, int b, Obj_575450 *o) { mc = a; m10 = b; m14 = o; m18 = 0; m20 = 0; }
    virtual ~Nd_575450();
};
struct Lst_575450 { void PushBack_5E0C00(NdB_575450 *); };
struct Map_575450 { char _0[0xb8]; Lst_575450 mb8; void RequestChunk(int, int, Obj_575450 *); };
