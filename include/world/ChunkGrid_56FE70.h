#pragma once
struct V3_56FE70 {
    float x, y, z;
    V3_56FE70() {}
    V3_56FE70(int, int, int);
    V3_56FE70(const V3_56FE70 &);
    void Assign(const V3_56FE70 &);
    V3_56FE70 Plus(V3_56FE70 &);
    V3_56FE70 sub(V3_56FE70 &);
    V3_56FE70 cross(V3_56FE70 &);
    V3_56FE70 *assign(const V3_56FE70 &);
};
struct Obj_5701E0 {
    V3_56FE70 GetPosition();
    V3_56FE70 *g4be730(V3_56FE70 *);
    int GetLinkNumber();
    void *GetProperty(int);
};
struct C_5701E0;
struct Mgr2_5701E0 { void RemoveBody(void *, int); };
struct Eng_5701E0 { int m0; int m4; Mgr2_5701E0 *m8; };
struct Cat_5701E0 { void GetGroundLight(int *, int *, int *); };
struct Q_5701E0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14(C_5701E0 *);
};
struct Reg_5701E0 { void MoveChunkModels(int, int, C_5701E0 *); };
struct Cell_5701E0 { int a[10]; };
struct Inner_5701E0 { V3_56FE70 *get(V3_56FE70 *); };
struct Sub_5701E0 {  V3_56FE70 *GetPosition(); virtual ~Sub_5701E0(); void SetPosition(V3_56FE70 *); };
struct Vd_5701E0 { virtual ~Vd_5701E0(); };
struct Own_5701E0 { void UpdateFromModel(); };
struct C_5701E0 {
    Obj_5701E0 *obj;
    C_5701E0 *next;
    int _8;
    int cx, cy;
    int px, py;
    int flags1c;
    char _20[0x68];
    int z88[12];
    char _b8[0x168];
    Own_5701E0 *p220;
    int p224, p228, p22c;
    char _230[8];
    Sub_5701E0 *s238;
    Sub_5701E0 *s23c;
    char _240[4];
    Vd_5701E0 *p244;
    void ComputeBounds(V3_56FE70 *);
    void ReleaseCollision();
    void MoveToChunk(int, int);
};
struct Node_5701E0 { int a; C_5701E0 *first; int c; };
struct G_5701E0 {
    char _0[0x18];
    int layer;
    char _1c[4];
    Node_5701E0 lists[3];
    Cell_5701E0 *grid;
    char _48[4];
    unsigned w, h;
    char _54[0x10];
    Q_5701E0 *q;
    void RefreshChunkLight();
    void UpdateWaterAt(int *);
    void ComputeChunkWater(C_5701E0 *);
};
extern Eng_5701E0 *g_851334_5701E0;
extern Cat_5701E0 g_cat_5701E0;
extern int g_av_5701E0;
extern Reg_5701E0 *g_reg_5701E0;
struct Edge_56FE70 { int v; char _4[12]; void bubble(int); };
struct Cell2_56FE70 { char _0[0x30]; int fl; void UpdateFaces(); void m56b400(); };
struct B_56FE70;
struct Node_56FE70 {
    Cell2_56FE70 *c;
    B_56FE70 *b;
    int _8;
    Node_56FE70 *n1;
    Node_56FE70 *n2;
    void Unlink_566750();
};
struct B_56FE70 {
    int _0;
    Edge_56FE70 e0, e1, e2, e3;
    int z44, z48, f4c;
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _50[0x28];
#else
    char _50[0x24];
#endif
    Node_56FE70 *l78;
    void ExpandBounds(V3_56FE70 *, float);
};
extern float g_k_5701E0;
