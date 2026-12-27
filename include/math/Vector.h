// Area_4E1550 header
extern "C" double __cdecl Ld_4E17F0(double, int);
extern float g_Pi4E17F0;
extern int g_Sink4E1BB0;

struct Box_4E1DE0 {
    int a, b, c, d, e, f, g, h, i, j, k, l;
    void SetScaleXYZ(int x, int y, int z);
};

// ---- 4E1BE0: random direction inside a cone around an axis
struct Quat_4E1BE0;
struct Hv3_4E1BE0 {
    float x, y, z;
    Hv3_4E1BE0() {}
    Hv3_4E1BE0(int, int, int);                     // 0x5B35D0
    Hv3_4E1BE0(const Hv3_4E1BE0 &);                // 0x5B3560
    Hv3_4E1BE0 &operator=(const Hv3_4E1BE0 &);     // 0x5B37D0
    void nz();                                     // 0x5B3630
    float Dot(const Hv3_4E1BE0 &);                 // 0x5B3B70
    Hv3_4E1BE0 cross(const Hv3_4E1BE0 &);          // 0x5B3B10
    Hv3_4E1BE0 rotq(const Quat_4E1BE0 &);          // 0x5B4130
};
struct Quat_4E1BE0 {
    float w;
    Hv3_4E1BE0 v;
    Quat_4E1BE0();                                 // 0x4FF5C0
    };
struct QR_4E1BE0 {
    float pad[4];
    QR_4E1BE0() {}
    Quat_4E1BE0 *SetAxisAngle(const Hv3_4E1BE0 &, float);   // 0x4FF600
};
extern "C" int rand(void);
extern "C" double fabs(double);
#pragma intrinsic(fabs)
Hv3_4E1BE0 __fastcall Vector_RandomInCone(Hv3_4E1BE0 axis, float hi, float lo);
