#pragma once
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    ElemSlot() { v = 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float, float, float);
    Vec3(const Vec3 &);
    void operator=(const Vec3 &);
};
struct Vz_4EC6D0 { float x, y, z; Vz_4EC6D0(float, float, float); };
struct Vt_4EC6D0 { float x, y, z; Vt_4EC6D0(const Vec3 &); };
struct IVec3_4EC6D0 { int x, y, z; };
struct Obj_C43 { IVec3_4EC6D0 GetPosition(); };
struct Node_4BEB20 { float GetWeight(); };
struct X_00754DF8 { int tag; Vec3 v; X_00754DF8(); };
struct Mx_4EC6D0 { float m[3][3]; int pad; void SetFromBox(const Vec3 *, const Vec3 *, float); };
struct Sub44 { void TransformPointTo(Vec3 *, void *);
    void TransformPointTo(Vt_4EC6D0 *, void *); };
struct IV_4BC0A0 { int tag; Vec3 v; };
struct Flags_52A910;
struct Inner;
struct XObj_4BC0A0 { IV_4BC0A0 *get188(); };
struct Inner { Vec3 *GetPosition(); };
struct V3p_52A910;
struct Part_4EC6D0 {
    char _0[0x2c]; Sub44 s2c; char _2d[0xb7]; Vec3 fe4; Vec3 ff0; char _fc[0xc];
    Vec3 f108; float f114; Mx_4EC6D0 m118;
};
struct Flags_52A910 {
    char _0[0x4c]; unsigned int f4c; char _50[0x2c]; void *f7c;
    void SetPosition(Vz_4EC6D0 *);
    void InsertInSpace();
    void ComputeBounds(V3p_52A910 *);
    void ResortEndpoints();
};
struct Own_4EC6D0 { Flags_52A910 *f0; Part_4EC6D0 *p4; void *GetAppearance(void *); };
struct Reg_4EC6D0 { Own_4EC6D0 *FindSlot(void *); };
struct Grid_4EC6D0 {
    char _0[0xe4]; float fe4, fe8;
    float GetWaveHeight(float, float);
    float GetWaterHeight(float, float);
};
extern Reg_4EC6D0 *g_8515e8_4EC6D0;
extern Grid_4EC6D0 **g_851334_4EC6D0;
extern float g_7497a0_4EC6D0;
extern Vec3 g_131f6a8_4EC6D0;
extern float g_91afe0_4EC6D0[];
struct Obj_4AADE0;
struct Node_4AAB90 {
    Node_4AAB90 *next;           // 0
    ElemSlot s4;                 // 4
    char b8[12];                 // 8
    X_00754DF8 b14;              // 0x14
    Vec3 v24, v30, v3c;          // 0x24
    int f48, f4c;
    float f50, f54;
    Mx_4EC6D0 mat;               // 0x58
    Mx_4EC6D0 mat2;              // 0x80
    int fa8;
    Node_4AAB90(Obj_4AADE0 *);
};

// ---- N3c_sonnet ----
#pragma once
struct Rec12_4ECA00 { int a, b, id; };
extern Rec12_4ECA00 *g_Recs_4ECA00;
struct Target_4ECA00 {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _0[0x7c];
#else
    char _0[0x78];
#endif
    int m7c; };
struct Own_4ECA00 { Target_4ECA00 *p; };
struct Reg_4ECA00 { Own_4ECA00 *FindSlot(int); };
extern Reg_4ECA00 *g_Reg_4ECA00;
struct Slot_4ECA00 {
    int v;
    void Release(int);
    int live() { return v != 0 && g_Recs_4ECA00[v].id != 0; }
    ~Slot_4ECA00() { Release(v); v = 0; }
};
struct Item_4ECA00 { char _0[0x20]; Item_4ECA00 *next; };
struct Node_4ECA00 {
    int m0;
    Slot_4ECA00 s;       /* 4 */
    char _8[0xa0];
    Item_4ECA00 *head;   /* 0xa8 */
    ~Node_4ECA00();
};
