// Region_622BB0: type table packing (0x623D60), flame placement (0x6234E0)
#ifndef REGION_622BB0_H
#define REGION_622BB0_H
struct Ent_623cb0;
struct Row_623D60 { int *p; char _4[0xa]; unsigned short mask; };
extern unsigned g_n_623cb0;
extern Row_623D60 *g_Rows_623D60;
void __fastcall Usecode_AddHandlers(int *tab, char *mn, char *mx, Ent_623cb0 *e);
void *operator new(unsigned);
#ifdef __cplusplus
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
#endif
extern int g_Tab_7A9C30[];
extern int g_Tab_7A9AC8[];
extern int g_Tab_7A99E0[];
extern int g_Tab_7A9878[];
extern int g_Tab_7A97E0[];
extern int g_Tab_7A9698[];
extern int g_Tab_7A95D0[];
extern int g_Tab_7A94C8[];
extern int g_Tab_7A9110[];
extern int g_Tab_7A90A8[];
extern int g_Tab_7A9000[];
extern int g_Tab_7A8FD8[];
extern int g_Tab_7A2488[];
extern int g_Tab_7A7938[];
extern int g_Tab_7A8D58[];
extern int g_Tab_7A2C28[];
int *__fastcall Usecode_BuildHandlerTable();

struct P3i_6234E0 {                               // cell position: x, y, short z
    int x, y; short z;
    P3i_6234E0() {}
    P3i_6234E0(int a, int b, short c) { x = a; y = b; z = c; }
    P3i_6234E0 operator-(const P3i_6234E0 &o) const { return P3i_6234E0(x - o.x, y - o.y, z - o.z); }
};
struct V3_6234E0 {
    float x, y, z;
    V3_6234E0() {}
    V3_6234E0(const P3i_6234E0 &);                // 0x5B3580
    V3_6234E0(int, int, int);                     // 0x5B35D0
    V3_6234E0 &operator=(const V3_6234E0 &);      // 0x5B37D0
    V3_6234E0 &operator=(const P3i_6234E0 &);     // 0x5B37F0
    void nz();                                    // 0x5B3630
    V3_6234E0 operator-(const V3_6234E0 &) const; // 0x5B3870
    void m38a0(const V3_6234E0 &);                // 0x5B38A0
    V3_6234E0 operator*(float) const;             // 0x5B3900
    V3_6234E0 operator/(float) const;             // 0x5B3940
    float GetLength() const;                            // 0x5B3BA0
};
struct Obj_6234E0 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned fl14;
    P3i_6234E0 GetPosition(); float GetWeight(); V3_6234E0 GetWorldCenter(); void ApplyImpulseWithSpin(const V3_6234E0 &);
};
struct Rec12_6234E0 { int a, b; Obj_6234E0 *id; };
extern Rec12_6234E0 *g_Recs_6234E0;
struct Slot_6234E0 {
    int v;
    Slot_6234E0() { v = 0; }
    void Release(int); int acquire(int); void AssertValid();
    void set(int id) { Release(v); v = acquire(id); }
    int live() { return v != 0 && g_Recs_6234E0[v].id != 0; }
    Obj_6234E0 *obj() { AssertValid(); return g_Recs_6234E0[v].id; }
    ~Slot_6234E0() { Release(v); v = 0; }
};
struct Iter_6234E0 { char _0[0x64]; int FirstNear(const P3i_6234E0 *, int, int, int); int NextNear(); };
struct Rec16_6234E0 { char _0[16]; void Usecode_SendEvent(int, Obj_6234E0 *, int, int, int); };
extern Rec16_6234E0 *g_Recs16_6234E0;
extern unsigned g_frame_6234E0;                   // 0x83D3A0
void __fastcall Explosion_Apply(int flags, P3i_6234E0 pos, float power);
#endif
