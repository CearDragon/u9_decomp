// D3d_5A51B0: unused bounding-radius functions of the older skeleton node (N_5A4760) and two empty members
#pragma once
struct V3_5A51B0_D3d {
    float x, y, z;
    V3_5A51B0_D3d() {}
    V3_5A51B0_D3d(float a, float b, float c) { x = a; y = b; z = c; }
    V3_5A51B0_D3d(const V3_5A51B0_D3d &);                // 0x5B37D0
    V3_5A51B0_D3d &operator=(const V3_5A51B0_D3d &);     // 0x5B37D0
    float GetLength();                                         // 0x5B3BA0
    void Add(const V3_5A51B0_D3d *);                     // 0x5B38A0
    V3_5A51B0_D3d operator+(const V3_5A51B0_D3d &);      // 0x5B3840
    V3_5A51B0_D3d operator-(const V3_5A51B0_D3d &);      // 0x5B3870
    V3_5A51B0_D3d operator/(float);                      // 0x5B3940
    int operator!=(const V3_5A51B0_D3d &o) { return x != o.x || y != o.y || z != o.z; }
    int operator==(const V3_5A51B0_D3d &o) { return x == o.x && y == o.y && z == o.z; }
};
struct Q_5A51B0_D3d {
    float a; V3_5A51B0_D3d v;
    Q_5A51B0_D3d();                                      // 0x4FF5C0
    int operator!=(const Q_5A51B0_D3d &o) { return v != o.v || a != o.a; }
    int operator==(const Q_5A51B0_D3d &o) { return v == o.v && a == o.a; }
};
struct Mesh_5A51B0_D3d {
    char _0[8];
    V3_5A51B0_D3d v8; float r14;
    V3_5A51B0_D3d v18, v24;
    char _30[4];
    Mesh_5A51B0_D3d *m34;
};
struct Node_5A51B0_D3d {
    char _0[0x20];
    Mesh_5A51B0_D3d *m20;
    char _24[4];
    Node_5A51B0_D3d *m28, *m2c;
    char _30[0x10];
    V3_5A51B0_D3d v40;
    char _4c[0x30];
    int m7c; V3_5A51B0_D3d v80;
};
struct Skel_5A51B0_D3d {
    float ComputeRootSphere(Node_5A51B0_D3d *, V3_5A51B0_D3d *);
    float GetMaxReach(Node_5A51B0_D3d *);
};
struct L_5A5810_D3d { L_5A5810_D3d *f5a5810_D3d(); void f5a5820_D3d(); };
void Debug_Print_556480_10_556480_11_556480_12(const char *);                          // 0x556480
extern const float g_74ff74_D3d;                         // 0.0f
extern "C" const char s_79cca8_D3d[];                    // "Orientation in Center Node!"
