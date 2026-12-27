#include "render/Camera_55DF20.h"

/* Area_55DF20: fun_0055df20, fun_0055df30, fun_0055ec20, fun_0055ecc0, fun_0055f010, fun_0055f3a0, fun_0055f450, fun_0055f4b0, fun_0055f6e0, fun_0055f7a0 (A6e_sonnet) */
// 55DF20 not named: Empty function.
void __stdcall f_55df20() {}

#include "render/Camera_55DF20.h"
// 55DF30 not named: Empty function.
void __stdcall f_55df30() {}

#include "render/Camera_55DF20.h"
// 55F010 Camera::GetDistance: Returns the distance to the target.
int C_55E5B0::GetDistance() { return ec; }

#include "render/Camera_55DF20.h"
// 55F3A0 Camera::GetFrustumCorner: Returns far corner 0 to 3 of the view volume, or the camera position for 4.
V3_55E5B0 C_55E5B0::GetFrustumCorner(int i) {
    if (f220 == 0) UpdateFrustumCorners();
    if (i < 4) return *(V3_55E5B0 *)((char *)this + 0x1f0 + i * 12);
    return *(V3_55E5B0 *)((char *)this + 0xc4);
}

#include "render/Camera_55DF20.h"
// 55F450 Camera::SetFarClip: Sets the far clip distance (landscape and large objects), at least 1.
void C_55E5B0::SetFarClip(float v) {
    f16c = v;
    if (v < 1.0f) f16c = 1.0f;
    f1d4 = -1.0f;
    f220 = 0;
    f1dc = f16c;
    if (m4) m4->v10(f1dc);
}

#include "render/Camera_55DF20.h"
// 55F4B0 Camera::SetMiddleClip: Sets the middle clip distance (normal objects), at least 1.
void C_55E5B0::SetMiddleClip(float v) {
    f170 = v;
    if (v < 1.0f) f170 = 1.0f;
    f1e4 = -1.0f;
    f220 = 0;
    f1ec = f170;
    if (m4) m4->v14(f1ec);
}

#include "render/Camera_55DF20.h"
// 55F6E0 Camera::SetYaw: Sets the angle about the vertical axis.
void C_55E5B0::SetYaw(float v) {
    f140 = v;
    d0.SetFromEulerVector(V3_55E5B0(f144, f148, v));
    f14c = 1;
    f220 = 0;
}

#include "render/Camera_55DF20.h"
// 55F7A0 Camera::SetPitch: Sets the angle up or down.
void C_55E5B0::SetPitch(float v) {
    f144 = v;
    d0.SetFromEulerVector(V3_55E5B0(v, f148, f140));
    f14c = 1;
    f220 = 0;
}

#include "render/Camera_55DF20.h"
#pragma intrinsic(tan, atan)
// 55EC20 Camera::SetFieldOfView: Sets the horizontal field of view (20 to 160 degrees) and the vertical one to match.
void C_55E5B0::SetFieldOfView(float x) {
    if (x < 20.0f) f15c = 20.0f;
    else if (x > 160.0f) f15c = 160.0f;
    else f15c = x;
    float h = f15c * 0.5f;
    f8 = fc = a4 / tan(h * 0.01745329238474369f);
    double at = atan(a8 / fc); at = at + at;
    f160 = at * 57.29577791868205;
    UpdateFrustumPlanes();
}

#include "render/Camera_55DF20.h"
#pragma intrinsic(tan)
// 55ECC0 Camera::SetFieldOfViewXY: Sets both fields of view on their own, each 20 to 160 degrees.
void C_55E5B0::SetFieldOfViewXY(float x, float y) {
    if (x < 20.0f) f15c = 20.0f;
    else if (x > 160.0f) f15c = 160.0f;
    else f15c = x;
    if (y < 20.0f) f160 = 20.0f;
    else if (y > 160.0f) f160 = 160.0f;
    else f160 = y;
    float h1 = f15c * 0.5f; float h2 = f160 * 0.5f;
    f8 = a4 / tan(h1 * 0.01745329238474369f);
    fc = a8 / tan(h2 * 0.01745329238474369f);
    UpdateFrustumPlanes();
}

// 55EEA0 Camera::UpdateFrustumPlanes: Computes the six planes of the view volume in camera space.
void C_55E5B0::UpdateFrustumPlanes()
{
    float t = a4; float a = f8 / t;
    f1c4 = 1.0f;
    f1e4 = -1.0f;
    f1ec = f170;
    f174 = a;
    f1d4 = -1.0f;
    f1dc = f16c;
    pl0.y = 1.0f;
    float u = a8; f178 = fc / u;
    f1cc = -f168;
    pl0.x = a;
    pl0.nz();
    pl1.x = -f174;
    pl1.y = 1.0f;
    pl1.nz();
    pl2.z = -f178;
    pl2.y = 1.0f;
    pl2.nz();
    pl3.y = 1.0f;
    pl3.z = f178;
    pl3.nz();
    f220 = 0;
}

// ctor of the 0x74EF30 class (C_55DCF0), own full member model
void *operator new(unsigned);
void operator delete(void *);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" int f714750_55DF40(const char *);
#include "render/Camera_55DF40_2.h"
// 55DF40 Camera::Camera: Constructor: field of view 60 degrees, clip distances from the options, empty model lists and eight screen sprites.
C_55DF40a::C_55DF40a() : b8(0.0f, 1.0f, 0.0f), c4(0.0f, 0.0f, 0.0f)
{
    if (!g_ae90d0) {
        g_ae8ef0[0].Set(0.0f, 0.0f, 1.0f);
        g_ae8ef0[1].Set(0.38268340f, 0.0f, 0.9238795f);
        g_ae8ef0[2].Set(0.70710683f, 0.0f, 0.70710683f);
        g_ae8ef0[3].Set(0.9238795f, 0.0f, 0.38268340f);
        g_ae8ef0[4].Set(1.0f, 0.0f, 0.0f);
        g_ae8ef0[5].Set(0.9238795f, 0.0f, -0.38268340f);
        g_ae8ef0[6].Set(0.70710683f, 0.0f, -0.70710683f);
        g_ae8ef0[7].Set(0.38268340f, 0.0f, -0.9238795f);
        g_ae8ef0[8].Set(0.0f, 0.0f, -1.0f);
        g_ae8ef0[9].Set(-0.38268340f, 0.0f, -0.9238795f);
        g_ae8ef0[10].Set(-0.70710683f, 0.0f, -0.70710683f);
        g_ae8ef0[11].Set(-0.9238795f, 0.0f, -0.38268340f);
        g_ae8ef0[12].Set(-1.0f, 0.0f, 0.0f);
        g_ae8ef0[13].Set(-0.9238795f, 0.0f, 0.38268340f);
        g_ae8ef0[14].Set(-0.70710683f, 0.0f, 0.70710683f);
        g_ae8ef0[15].Set(-0.38268340f, 0.0f, 0.9238795f);
        g_ae8fe8[0].Set(0.0f, 1.0f, 0.0f);
        g_ae8fe8[1].Set(0.38268340f, 0.9238795f, 0.0f);
        g_ae8fe8[2].Set(0.70710683f, 0.70710683f, 0.0f);
        g_ae8fe8[3].Set(0.9238795f, 0.38268340f, 0.0f);
        g_ae8fe8[4].Set(1.0f, 0.0f, 0.0f);
        g_ae8fe8[5].Set(0.9238795f, -0.38268340f, 0.0f);
        g_ae8fe8[6].Set(0.70710683f, -0.70710683f, 0.0f);
        g_ae8fe8[7].Set(0.38268340f, -0.9238795f, 0.0f);
        g_ae8fe8[8].Set(0.0f, -1.0f, 0.0f);
        g_ae8fe8[9].Set(-0.38268340f, -0.9238795f, 0.0f);
        g_ae8fe8[10].Set(-0.70710683f, -0.70710683f, 0.0f);
        g_ae8fe8[11].Set(-0.9238795f, -0.38268340f, 0.0f);
        g_ae8fe8[12].Set(-1.0f, 0.0f, 0.0f);
        g_ae8fe8[13].Set(-0.9238795f, 0.38268340f, 0.0f);
        g_ae8fe8[14].Set(-0.70710683f, 0.70710683f, 0.0f);
        g_ae8fe8[15].Set(-0.38268340f, 0.9238795f, 0.0f);
    }
    g_ae90d0 = true;
    m4 = 0;
    f8 = 1.0f;
    fc = 1.0f;
    a4 = 0.0f;
    a8 = 0.0f;
    b4 = 1.0f;
    b0 = 1.0f;
    ac = 1.0f;
    e0 = c4 + b8;
    ec = 1;
    f0 = 1;
    f114 = 0;
    d0.GetEuler(&f140, &f144, &f148);
    f14c = 1;
    UpdateMatrices();
    f13c = 0;
    f4 = 0;
    f8p = 0;
    f150 = 0;
    f154 = 0;
    f158 = 0;
    f108 = 0;
    f10c = 1.0f;
    f110 = 1.0f;
    f15c = 60.0f;
    f160 = 60.0f;
    f164 = 1.0f;
    f168 = 1.0f;
    SetFarClip((float)g_98f710.get());
    SetMiddleClip((float)g_98f75c.get());
    f174 = 0;
    f178 = 0;
    memset(ip, 0, sizeof(ip));
    memset(f1f0, 0, sizeof(f1f0));
    f220 = 0;
    f228 = 0;
    f22c = 0;
    f230 = 0;
    f234 = 0;
    f238 = 0;
    f23c = 0;
    f240 = 0;
    f244 = 0;
    f248 = 0;
    cur = 0;
    g_79448c = (float)g_98f7f4.get();
    g_794490 = (float)g_98f840.get();
    g_ae90e4 = g_9913f8.get();
    f24d = 0;
    f104 = 1;
    p100 = new Elem_55DF40a[8];
    Elem_55DF40a *&p = p100;
    for (int i = 0; i < 8; i++)
        p[i].SetDepth(5.0f - i * 0.125f);
#if U9_VER >= 118    // a setting read from the configuration, new in 1.18
    f224 = (float)f714750_55DF40(g_990efc);
    f224 = 0.1f > f224 ? 0.1f : f224;
    f224 = 1.0f / (f224 * f224);
#endif
}
