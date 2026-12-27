/* D1e: D3DUtil_* of the DirectX 6 SDK sample framework, unused: 4474A0 447550 4475F0 447640 447690 4479F0 447A10 447A50 447A90 447AB0 447B40 447B90 447BE0 447C30 447DD0 447E80 */
/* 64,978 unused typedefs (64,978 and 64,979 fit): operand order of 447690 and 447A90 */
#define ZP1(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define ZP2(a) ZP1(a##0) ZP1(a##1) ZP1(a##2) ZP1(a##3) ZP1(a##4) ZP1(a##5) ZP1(a##6) ZP1(a##7) ZP1(a##8) ZP1(a##9)
#define ZP3(a) ZP2(a##0) ZP2(a##1) ZP2(a##2) ZP2(a##3) ZP2(a##4) ZP2(a##5) ZP2(a##6) ZP2(a##7) ZP2(a##8) ZP2(a##9)
ZP3(za_0_)
ZP3(za_1_)
ZP3(za_2_)
ZP3(za_3_)
ZP3(za_4_)
ZP3(za_5_)
ZP3(za_6_)
ZP3(za_7_)
ZP3(za_8_)
ZP3(za_9_)
ZP3(za_10_)
ZP3(za_11_)
ZP3(za_12_)
ZP3(za_13_)
ZP3(za_14_)
ZP3(za_15_)
ZP3(za_16_)
ZP3(za_17_)
ZP3(za_18_)
ZP3(za_19_)
ZP3(za_20_)
ZP3(za_21_)
ZP3(za_22_)
ZP3(za_23_)
ZP3(za_24_)
ZP3(za_25_)
ZP3(za_26_)
ZP3(za_27_)
ZP3(za_28_)
ZP3(za_29_)
ZP3(za_30_)
ZP3(za_31_)
ZP3(za_32_)
ZP3(za_33_)
ZP3(za_34_)
ZP3(za_35_)
ZP3(za_36_)
ZP3(za_37_)
ZP3(za_38_)
ZP3(za_39_)
ZP3(za_40_)
ZP3(za_41_)
ZP3(za_42_)
ZP3(za_43_)
ZP3(za_44_)
ZP3(za_45_)
ZP3(za_46_)
ZP3(za_47_)
ZP3(za_48_)
ZP3(za_49_)
ZP3(za_50_)
ZP3(za_51_)
ZP3(za_52_)
ZP3(za_53_)
ZP3(za_54_)
ZP3(za_55_)
ZP3(za_56_)
ZP3(za_57_)
ZP3(za_58_)
ZP3(za_59_)
ZP3(za_60_)
ZP3(za_61_)
ZP3(za_62_)
ZP3(za_63_)
ZP2(zb_0_)
ZP2(zb_1_)
ZP2(zb_2_)
ZP2(zb_3_)
ZP2(zb_4_)
ZP2(zb_5_)
ZP2(zb_6_)
ZP2(zb_7_)
ZP2(zb_8_)
ZP1(zc_0_)
ZP1(zc_1_)
ZP1(zc_2_)
ZP1(zc_3_)
ZP1(zc_4_)
ZP1(zc_5_)
ZP1(zc_6_)
typedef int zd_0;
typedef int zd_1;
typedef int zd_2;
typedef int zd_3;
typedef int zd_4;
typedef int zd_5;
typedef int zd_6;
typedef int zd_7;
#include "render/directx6/D3DUtil_4474A0.h"
// 4474A0 D3DUtil_InitDeviceDesc: Clears a device description and sets the size fields.
void __fastcall D3DUtil_InitDeviceDesc(DevDesc_D1e *d)
{
    memset(d, 0, sizeof(DevDesc_D1e));
    d->size = sizeof(DevDesc_D1e);
    d->transSize = 8;
    d->lightSize = 16;
    d->line.size = sizeof(LineCaps_D1e);
    d->tri.size = sizeof(LineCaps_D1e);
}
// 447550 D3DUtil_InitMaterial: Fills a material with one color.
void __fastcall D3DUtil_InitMaterial(Material_D1e *m, float r, float g, float b)
{
    memset(m, 0, sizeof(Material_D1e));
    m->size = sizeof(Material_D1e);
    m->diffuse[0] = m->ambient[0] = r;
    m->diffuse[1] = m->ambient[1] = g;
    m->diffuse[2] = m->ambient[2] = b;
    m->rampSize = 16;
}
// 4475F0 D3DUtil_GetDDrawFromDevice: Returns the DirectDraw interface behind a 3D device.
DD4_D1e *__fastcall D3DUtil_GetDDrawFromDevice(Dev3_D1e *dev)
{
    Surf4_D1e *s;
    DD4_D1e *dd = 0;
    if (dev) {
        if (dev->GetRenderTarget(&s) >= 0) {
            s->GetDDInterface(&dd);
            s->Release();
        }
    }
    return dd;
}
// 447640 D3DUtil_GetDeviceMemoryType: Returns video memory for a hardware device, system memory for a software one.
int __fastcall D3DUtil_GetDeviceMemoryType(Dev3_D1e *dev)
{
    DevDesc_D1e hal, hel;
    hal.size = sizeof(DevDesc_D1e);
    hel.size = sizeof(DevDesc_D1e);
    if (dev->GetCaps(&hal, &hel) < 0)
        return 0;
    return hal.flags ? 0x4000 : 0x800;
}
// 447690 D3DUtil_SetViewMatrix: Makes a camera matrix from eye point, target and up direction.
int __fastcall D3DUtil_SetViewMatrix(Mat_D1e &mat, Vec_D1e &from, Vec_D1e &at, Vec_D1e &up)
{
    Vec_D1e view = at - from;
    float len = Magnitude_D1e(view);
    if (len < 1e-6f)
        return 0x80070057;
    view /= len;
    float dot = D3DVector_GetDotProduct(up, view);
    Vec_D1e u = up - dot * view;
    if (1e-6f > (len = Magnitude_D1e(u))) {
        u = Vec_D1e(0.0f, 1.0f, 0.0f) - view[1] * view;
        if (1e-6f > (len = Magnitude_D1e(u))) {
            u = Vec_D1e(0.0f, 0.0f, 1.0f) - view[2] * view;
            if (1e-6f > (len = Magnitude_D1e(u)))
                return 0x80070057;
        }
    }
    u /= len;
    Vec_D1e right = CrossProduct_D1e(u, view);
    D3DUtil_SetIdentityMatrix(mat);
    mat._11 = right.x; mat._12 = u.x; mat._13 = view.x;
    mat._21 = right.y; mat._22 = u.y; mat._23 = view.y;
    mat._31 = right.z; mat._32 = u.z; mat._33 = view.z;
    mat._41 = -D3DVector_GetDotProduct(from, right);
    mat._42 = -D3DVector_GetDotProduct(from, u);
    mat._43 = -D3DVector_GetDotProduct(from, view);
    return 0;
}
// 447AB0 D3DUtil_SetProjectionMatrix: Makes a perspective matrix; error if near and far are too close.
int __fastcall D3DUtil_SetProjectionMatrix(Mat_D1e &mat, float fov, float aspect, float zn, float zf)
{
    float d = zf - zn;
    if (d < 0.01f)
        return 0x80070057;
    float s = (float)sin(fov * 0.5f);
    float c = (float)cos(fov * 0.5f);
    float q = s * zf / d;
    memset(&mat, 0, sizeof(Mat_D1e));
    mat._11 = aspect * c;
    mat._22 = c;
    mat._33 = q;
    mat._34 = s;
    mat._43 = -q * zn;
    return 0;
}
// 447B40 D3DUtil_SetRotateXMatrix: Makes a rotation around the X axis.
void __fastcall D3DUtil_SetRotateXMatrix(Mat_D1e &mat, float a)
{
    D3DUtil_SetIdentityMatrix(mat);
    mat._22 = (float)cos(a);
    mat._23 = (float)sin(a);
    mat._32 = -(float)sin(a);
    mat._33 = (float)cos(a);
}
// 447B90 D3DUtil_SetRotateYMatrix: Makes a rotation around the Y axis.
void __fastcall D3DUtil_SetRotateYMatrix(Mat_D1e &mat, float a)
{
    D3DUtil_SetIdentityMatrix(mat);
    mat._11 = (float)cos(a);
    mat._13 = -(float)sin(a);
    mat._31 = (float)sin(a);
    mat._33 = (float)cos(a);
}
// 447BE0 D3DUtil_SetRotateZMatrix: Makes a rotation around the Z axis.
void __fastcall D3DUtil_SetRotateZMatrix(Mat_D1e &mat, float a)
{
    D3DUtil_SetIdentityMatrix(mat);
    mat._11 = (float)cos(a);
    mat._12 = (float)sin(a);
    mat._21 = -(float)sin(a);
    mat._22 = (float)cos(a);
}
// 447C30 D3DUtil_SetRotationMatrix: Makes a rotation around any axis.
void __fastcall D3DUtil_SetRotationMatrix(Mat_D1e &mat, Vec_D1e &dir, float a)
{
    float c = (float)cos(a);
    float s = (float)sin(a);
    Vec_D1e v = Normalize_D1e(dir);
    mat._11 = (v.x * v.x) * (1.0f - c) + c;
    mat._12 = (v.x * v.y) * (1.0f - c) - (v.z * s);
    mat._13 = (v.x * v.z) * (1.0f - c) + (v.y * s);
    mat._21 = (v.y * v.x) * (1.0f - c) + (v.z * s);
    mat._22 = (v.y * v.y) * (1.0f - c) + c;
    mat._23 = (v.y * v.z) * (1.0f - c) - (v.x * s);
    mat._31 = (v.z * v.x) * (1.0f - c) - (v.y * s);
    mat._32 = (v.z * v.y) * (1.0f - c) + (v.x * s);
    mat._33 = (v.z * v.z) * (1.0f - c) + c;
    mat._14 = mat._24 = mat._34 = 0.0f;
    mat._41 = mat._42 = mat._43 = 0.0f;
    mat._44 = 1.0f;
}
// 447DD0 D3DUtil_GetDisplayDepth: Returns the bits per pixel of the present display mode, or 0.
int __fastcall D3DUtil_GetDisplayDepth(DD4_D1e *dd)
{
    if (dd == 0) {
        DD4_D1e *dd1;
        OutputDebugStringA(g_sTemp_D1e);
        if (DirectDrawCreate(0, &dd1, 0) < 0)
            return 0;
        int hr = dd1->QueryInterface(g_iid_D1e, &dd);
        dd1->Release();
        if (hr < 0)
            return 0;
    } else
        dd->AddRef();
    DDSD2_D1e sd;
    memset(&sd, 0, sizeof(sd));
    sd.size = sizeof(sd);
    dd->GetDisplayMode(&sd);
    dd->Release();
    return sd.pf.rgbBits;
}
// 447E80 D3DUtil_DebugOutput: Writes file, line, message and error code to the debugger; returns the error code.
int __fastcall D3DUtil_DebugOutput(const char *file, int line, int hr, const char *msg)
{
    char buf[256];
    sprintf(buf, g_sLine_D1e, file, line);
    OutputDebugStringA(buf);
    OutputDebugStringA(msg);
    if (hr) {
        sprintf(buf, g_sHr_D1e, hr);
        OutputDebugStringA(buf);
    }
    OutputDebugStringA(g_sNl_D1e);
    return hr;
}
