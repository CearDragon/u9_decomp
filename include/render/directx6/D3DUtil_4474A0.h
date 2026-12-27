/* D1e_4474A0: d3dutil.cpp / d3dmath of the DirectX 6 SDK sample framework, unused functions 0x4474A0-0x447E80 */
#pragma once
extern "C" {
double __cdecl sqrt(double);
double __cdecl sin(double);
double __cdecl cos(double);
void *__cdecl memset(void *, int, unsigned);
int __cdecl sprintf(char *, const char *, ...);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char *);
int __stdcall DirectDrawCreate(void *, void *, void *);
}
#pragma intrinsic(sqrt, sin, cos, memset)
#define SV_D1e(n) virtual int __stdcall n() = 0;
struct LineCaps_D1e { int size; int d[13]; };                 // D3DPRIMCAPS, 0x38 B
struct DevDesc_D1e {                                          // D3DDEVICEDESC, 0xFC B
    int size, flags, colorModel, devCaps;
    int transSize, transCaps;                                 // 10
    int clipping;
    int lightSize, l1, l2, l3;                                // 1c
    LineCaps_D1e line, tri;                                   // 2c, 64
    int d9c[24];
};
struct Material_D1e { int size; float diffuse[4], ambient[4], specular[4], emissive[4]; float power; int hTexture; int rampSize; };
struct DDPF_D1e { int size, flags, fourcc, rgbBits, r, g, b, a; };
struct DDSD2_D1e { int size, flags, h, w, pitch, back, mips, depth, res, surf, ck[8]; DDPF_D1e pf; int caps[4], stage; };
struct DD4_D1e {                                              // IDirectDraw4
    virtual int __stdcall QueryInterface(const char *, void *) = 0; SV_D1e(AddRef) SV_D1e(Release) SV_D1e(s3) SV_D1e(s4) SV_D1e(s5) SV_D1e(s6) SV_D1e(s7) SV_D1e(s8)
    SV_D1e(s9) SV_D1e(s10) SV_D1e(s11) virtual int __stdcall GetDisplayMode(DDSD2_D1e *) = 0;
};
struct Surf4_D1e {                                            // IDirectDrawSurface4
    SV_D1e(QueryInterface) SV_D1e(AddRef) SV_D1e(Release) SV_D1e(s3) SV_D1e(s4) SV_D1e(s5) SV_D1e(s6) SV_D1e(s7) SV_D1e(s8) SV_D1e(s9)
    SV_D1e(s10) SV_D1e(s11) SV_D1e(s12) SV_D1e(s13) SV_D1e(s14) SV_D1e(s15) SV_D1e(s16) SV_D1e(s17) SV_D1e(s18) SV_D1e(s19)
    SV_D1e(s20) SV_D1e(s21) SV_D1e(s22) SV_D1e(s23) SV_D1e(s24) SV_D1e(s25) SV_D1e(s26) SV_D1e(s27) SV_D1e(s28) SV_D1e(s29)
    SV_D1e(s30) SV_D1e(s31) SV_D1e(s32) SV_D1e(s33) SV_D1e(s34) SV_D1e(s35) virtual int __stdcall GetDDInterface(DD4_D1e **) = 0;
};
struct Dev3_D1e {                                             // IDirect3DDevice3
    SV_D1e(QueryInterface) SV_D1e(AddRef) SV_D1e(Release) virtual int __stdcall GetCaps(DevDesc_D1e *, DevDesc_D1e *) = 0; SV_D1e(s4) SV_D1e(s5) SV_D1e(s6) SV_D1e(s7) SV_D1e(s8) SV_D1e(s9)
    SV_D1e(s10) SV_D1e(s11) SV_D1e(s12) SV_D1e(s13) SV_D1e(s14) virtual int __stdcall GetRenderTarget(Surf4_D1e **) = 0;
};
struct Mat_D1e { float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44; };
// d3dvec.inl of the SDK
struct Vec_D1e {
    float x, y, z;
    Vec_D1e() {}
    Vec_D1e(float _x, float _y, float _z) { x = _x; y = _y; z = _z; }
    const float &operator[](int i) const { return (&x)[i]; }
    float &operator[](int i) { return (&x)[i]; }
    Vec_D1e &operator/=(float s) { x /= s; y /= s; z /= s; return *this; }
};
inline Vec_D1e operator-(const Vec_D1e &a, const Vec_D1e &b) { return Vec_D1e(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec_D1e operator*(float s, const Vec_D1e &v) { return Vec_D1e(s * v.x, s * v.y, s * v.z); }
inline Vec_D1e operator/(const Vec_D1e &v, float s) { return Vec_D1e(v.x / s, v.y / s, v.z / s); }
inline float __fastcall D3DVector_GetSquareMagnitude(const Vec_D1e &v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline float Magnitude_D1e(const Vec_D1e &v) { return (float)sqrt(D3DVector_GetSquareMagnitude(v)); }
inline Vec_D1e Normalize_D1e(const Vec_D1e &v) { return v / Magnitude_D1e(v); }
inline float __fastcall D3DVector_GetDotProduct(const Vec_D1e &a, const Vec_D1e &b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
inline Vec_D1e CrossProduct_D1e(const Vec_D1e &a, const Vec_D1e &b)
{
    Vec_D1e result;
    result[0] = a[1] * b[2] - a[2] * b[1];
    result[1] = a[2] * b[0] - a[0] * b[2];
    result[2] = a[0] * b[1] - a[1] * b[0];
    return result;
}
inline void __fastcall D3DUtil_SetIdentityMatrix(Mat_D1e &m)
{
    m._12 = m._13 = m._14 = m._21 = m._23 = m._24 = 0.0f;
    m._31 = m._32 = m._34 = m._41 = m._42 = m._43 = 0.0f;
    m._11 = m._22 = m._33 = m._44 = 1.0f;
}
extern char g_iid_D1e[];        // 0x7531A8 IID_IDirectDraw4
extern char g_sTemp_D1e[];      // 0x786158 "Creating temp DDraw object for GetDisplayDepth().\n"
extern char g_sLine_D1e[];      // 0x78618C "%s(%ld): "
extern char g_sHr_D1e[];        // 0x786198 "(hr=%08lx)\n"
extern char g_sNl_D1e[];        // 0x7861A4 "\n"
