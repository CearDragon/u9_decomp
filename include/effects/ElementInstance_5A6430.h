// D3d_5A6430: unused getters and the bounding radius of the skeleton node (N_5A6460)
#pragma once
struct V3_5A6430_D3d {
    float x, y, z;
    V3_5A6430_D3d() {}
    V3_5A6430_D3d(const V3_5A6430_D3d &);                // 0x5B37D0
    V3_5A6430_D3d &operator=(const V3_5A6430_D3d &);     // 0x5B37D0
    float GetLength();                                         // 0x5B3BA0
    V3_5A6430_D3d operator+(const V3_5A6430_D3d &);      // 0x5B3840
    V3_5A6430_D3d operator-(const V3_5A6430_D3d &);      // 0x5B3870
    V3_5A6430_D3d operator/(float);                      // 0x5B3940
};
struct Res_5A6430_D3d { char *volatile p; char *Load(); };        // 0x4E3870
struct Loc_5A6430_D3d {
    Res_5A6430_D3d *r; int off;
    void SetResource(Res_5A6430_D3d *, int);                     // 0x4E39C0
    char *data() { if (r->p == 0) return r->Load(); return r->p; }
    char *at(int o) { return data() + off + o; }
    float &fl(int o) { return *(float *)at(o); }
};
struct Mesh_5A6430_D3d {
    char _0[0x30];
    Loc_5A6430_D3d loc;
    Mesh_5A6430_D3d *GetCoarserLevel();                             // 0x576D70
};
struct Node_5A6430_D3d {
    char _0[0xac];
    Mesh_5A6430_D3d *mac;
    char _b0[4];
    Node_5A6430_D3d *mb4, *mb8;
    char _bc[0x10];
    V3_5A6430_D3d vcc;
    char _d8[0x38];
    V3_5A6430_D3d v110;
    char _11c[0xc];
    V3_5A6430_D3d v128, v134;
    V3_5A6430_D3d *GetPosition();
    V3_5A6430_D3d *GetScale();
    void f5a68a0_D3d(int, int);
    float GetReach();
    V3_5A6430_D3d *GetWorldCenter();
    V3_5A6430_D3d *GetCenter();
    void SetNextInTreeOrder(int);
};
