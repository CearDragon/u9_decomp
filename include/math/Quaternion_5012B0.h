#ifndef AREA_5012B0_H
#define AREA_5012B0_H
struct V3_5012B0 {
    float x, y, z;
    void Scale(float);                                   // 0x5B3980
    V3_5012B0 &operator=(const V3_5012B0 &);          // 0x5B37D0
    V3_5012B0 Plus(const V3_5012B0 &);                 // 0x5B3840
    V3_5012B0 sub(const V3_5012B0 &);                 // 0x5B3870
    V3_5012B0 Times(float);                             // 0x5B3900
    int EqualsRounded(const V3_5012B0 &);                        // 0x5B39E0
    V3_5012B0 cross(const struct V3a_5012B0 &);       // 0x5B3B10
    float GetLength2D();                                      // 0x5B3BE0
    float Dot(const V3_5012B0 &);                     // 0x5B3B70
};
struct Q_5012B0 {
    float w;
    V3_5012B0 v;
    void set(float a, const V3_5012B0 &b) { w = a; v = b; }
    void Scale(float);                                // 0x5012B0
    int EqualsRounded(const Q_5012B0 &);                         // 0x501380
    void mulq(const Q_5012B0 &);                      // 0x5012D0
};
Q_5012B0 * __fastcall Quaternion_Add(Q_5012B0 *, Q_5012B0 *, Q_5012B0 *);
Q_5012B0 * __fastcall Quaternion_Subtract(Q_5012B0 *, Q_5012B0 *, Q_5012B0 *);
Q_5012B0 * __fastcall Quaternion_Scale(Q_5012B0 *, Q_5012B0 *, float);
struct Fl_5012B0 { float f; void rnd(); };
extern "C" double f713dc0_5012B0(double);              // 0x713DC0

struct ElemSlot_5012B0 {
    int v;
    void Release(int);                                // 0x4C3B90
    ~ElemSlot_5012B0() { Release(v); v = 0; }
};
struct V3a_5012B0 {
    int x, y, z;
    V3a_5012B0(int, int, int);                        // 0x5B35D0
    V3a_5012B0(const V3a_5012B0 &);                   // declared copy ctor
};
struct Info_501A40 { char _p[0x4c]; unsigned f4c; };
struct Npc_503E40 { char _p[0x48]; unsigned f48; char _q[0x13c - 0x4c]; };
extern Npc_503E40 *g_Npc_503E40;                      // 0x98F31C
struct Obj_501A40 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10();
    virtual void vf11();                              // +0x2c
    char _a[0xd8 - 4];
    int idx;                                          // 0xd8
    char _b[0xe8 - 0xdc];
    Info_501A40 *info;                                // 0xe8
    char _c[0x104 - 0xec];
    V3_5012B0 p104;
    V3_5012B0 p110;
    char _d[0x168 - 0x11c];
    unsigned char fl168;
    char _e[0x170 - 0x169];
    int state;                                        // 0x170
    int prev;                                         // 0x174
    char _f[0x1b0 - 0x178];
    int f1b0;
    char _g[0x1c0 - 0x1b4];
    Obj_501A40(int, V3a_5012B0, int, int, int, int, int, int, int, int, int, int, int, int);   // 0x501D50
    int OnMoveObstructed(ElemSlot_5012B0);
    void OnBodyDeleted();
};
Obj_501A40 * __fastcall Pathfinder_CreateToPoint_503E90(int, int, int, int, int, int, int, int, int, int, int, int, int);

struct Prm_503F70 { char _[0xcc]; float f; };
struct Ent_503F70 { char _[0x50]; Prm_503F70 *p; };
struct Ent2_503F70 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); 
    virtual float v46();                              // +0xb8
    char _[0x1f8 - 4];
    float f1f8;
    char _2[0x200 - 0x1fc];
    float f200;
    float g200() { return f200; }
};
struct Cell_503F70 {
    unsigned x, y;
    unsigned flags;                                   // 0x8
    int cost;                                         // 0xc
    int f10, f14;
    V3_5012B0 pos;                                    // 0x18
    int f24;
    Cell_503F70() { flags = 0; }
};
struct Grid_503F70 {
    V3_5012B0 p0;                                     // 0x0
    V3_5012B0 pc;                                     // 0xc
    V3_5012B0 d18;
    V3_5012B0 d24;
    V3_5012B0 d30;
    Ent_503F70 *obj;                                  // 0x3c
    float f40, f44, f48, f4c;
    int n50, n54, n58, n5c;
    Cell_503F70 *cells;                               // 0x60
    float f64;
    char _b0[0x6c - 0x68];
    int w, h;                                         // 0x6c 0x70
    int f74;
    float f78;
    int f7c;
    Cell_503F70 *start;                               // 0x80

    Cell_503F70 *cur;                                 // 0x84
    int f88;
    Grid_503F70 *PathGrid(V3_5012B0, V3_5012B0, Ent_503F70 *, float, Ent2_503F70 *);
    Cell_503F70 *InitCell(unsigned, unsigned, int);
    void TraceBack(Cell_503F70 *);
    int Search(int);                                  // 0x5044F0
    Cell_503F70 *at(unsigned x, unsigned y) {
        if (x < w && y < h) { Cell_503F70 *c = &cells[y * w + x]; c->x = x; c->y = y; return c; }
        return 0;
    }
};
#endif
