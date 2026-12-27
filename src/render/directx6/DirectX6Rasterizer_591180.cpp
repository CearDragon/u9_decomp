// symbol-number padding (64600 typedefs): VC5 orders new | old in the 8 bit-field stores by hash ^ symbol number (tested: 64000, 64100, 64400-64700 match; 0-63900, 64300, 65000 do not)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZM(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZX(a) ZM(a##0) ZM(a##1) ZM(a##2) ZM(a##3) ZM(a##4) ZM(a##5) ZM(a##6) ZM(a##7) ZM(a##8) ZM(a##9)
ZX(z0_)
ZX(z1_)
ZX(z2_)
ZX(z3_)
ZX(z4_)
ZX(z5_)
ZM(z6_)
ZM(z7_)
ZM(z8_)
ZM(z9_)
ZC(z10_)
ZC(z11_)
ZC(z12_)
ZC(z13_)
ZC(z14_)
ZC(z15_)
#include "render/directx6/DirectX6Rasterizer_590D70.h"
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memset, memcpy)
void __fastcall DirectX6_ReportError_5917A0(long);
struct Desci_593B80 : Desc2_593B80 { Desci_593B80() { memset(this, 0, sizeof(*this)); size = sizeof(*this); } };
struct Capsi_593B80 : Caps_593B80 { Capsi_593B80() { memset(this, 0, sizeof(*this)); } };
#if U9_VER >= 107        // 1.05 does not release the surface after an error
#define LOCK_FAILED(hr) if (DX_FAILED(hr)) { cur->vt->Release(cur); break; }
#else
#define LOCK_FAILED(hr) if (DX_FAILED(hr)) break;
#endif
// 593B80 DirectX6Rasterizer::DecodeTexture: Returns a newly allocated bitmap frame; DXT compressed ones are decompressed by DirectDraw, all others come straight from the bitmap file.
unsigned *Class_590D70::DecodeTexture(unsigned id, int a)
{
#if U9_VER >= 107
    int hr = 0;
#else
    int hr;             // fault of 1.05: not set if the picture has no level
#endif
    if (busy) return 0;
    BRecF_593B80 *r = (BRecF_593B80 *)g_ActiveBitmapFlx_0084F7F4->GetHeader(id);
    if (!r) return 0;
    if ((int)id >= 8000 || !r->b2e)
        return g_ActiveBitmapFlx_0084F7F4->LoadFrame(id, a);
    DDS2_593B80 *s = CreateDecompressedSurface(id, a);
    Desci_593B80 d;
    s->vt->GetDesc(s, &d);
    if (r->w != d.width || r->h != d.height) {
        if (s) s->vt->Release(s);
        return 0;
    }
    int w = r->w;
    if (r->b10) w <<= 1;
    int hh = r->h;
    int total = hh * w;
    int mips;
    if (d.flags & 0x20000) {
        mips = d.mips;
        for (int k = 1; k < mips; k++) { hh >>= 1; w >>= 1; total += hh * w; }
    } else mips = 1;
    Out_593B80 *p = (Out_593B80 *)operator new(total + r->h * 4 + 0x14);
    p->w = r->w; p->h = r->h; p->m3 = r->m1c; p->m4 = r->m20;
    p->hd.a = r->b0;
    p->hd.b = r->b1;
    p->hd.c = r->b10;
    p->hd.d = r->b11;
    p->hd.e = r->s10;
    p->hd.f = r->b12;
    p->hd.g = r->b13;
    p->hd.h = r->b14;
    int stride = p->w;
    if (r->b10) stride <<= 1;
    int rows = p->h;
    int *tab = p->tab;
    int off = rows * 4 + 0x14;
    for (int j = 0; j < rows; j++) { *tab++ = off; off += stride; }
    Capsi_593B80 caps;
    caps.a = 0x1000;
    if (mips > 1) caps.a = 0x401000;
    char *dst = (char *)p + p->h * 4 + 0x14;
    DDS2_593B80 *cur = s;
    s->vt->AddRef(s);
    for (int i = 0; i < mips; i++) {
        memset(&d, 0, 0x7c);
        d.size = 0x7c;
        hr = cur->vt->Lock(cur, 0, &d, 1, 0);
        LOCK_FAILED(hr)
        if (d.pitch == stride) {
            int n = rows * stride;
            memcpy(dst, d.surf, n);
            dst += n;
        } else {
            char *src = (char *)d.surf;
            for (int y = rows; y > 0; y--) {
                memcpy(dst, src, stride);
                dst += stride;
                src += d.pitch;
            }
        }
        hr = cur->vt->Unlock(cur, 0);
        LOCK_FAILED(hr)
        if (i >= mips - 1) { cur->vt->Release(cur); break; }
        DDS2_593B80 *next;
        hr = cur->vt->GetAttached(cur, &caps, &next);
        cur->vt->Release(cur);
        cur = next;
        stride >>= 1;
        rows >>= 1;
    }
    if (DX_FAILED(hr) && hr != 0x887600ff) {
        DirectX6_ReportError_5917A0(hr);
        if (s) s->vt->Release(s);
        operator delete(p);
        return 0;
    }
    if (s) s->vt->Release(s);
    return (unsigned *)p;
}

typedef int y0_0, y0_1, y0_2, y0_3, y0_4, y0_5, y0_6, y0_7, y0_8, y0_9, y0_10, y0_11, y0_12, y0_13, y0_14, y0_15, y0_16, y0_17, y0_18, y0_19, y0_20, y0_21, y0_22, y0_23, y0_24, y0_25, y0_26, y0_27, y0_28, y0_29, y0_30, y0_31, y0_32, y0_33, y0_34, y0_35, y0_36, y0_37, y0_38, y0_39, y0_40, y0_41, y0_42, y0_43, y0_44, y0_45, y0_46, y0_47, y0_48, y0_49;
typedef int y50_50, y50_51, y50_52, y50_53, y50_54, y50_55, y50_56, y50_57, y50_58, y50_59, y50_60, y50_61, y50_62, y50_63, y50_64, y50_65, y50_66, y50_67, y50_68, y50_69, y50_70, y50_71, y50_72, y50_73, y50_74, y50_75, y50_76, y50_77, y50_78, y50_79, y50_80, y50_81, y50_82, y50_83, y50_84, y50_85, y50_86, y50_87, y50_88, y50_89, y50_90, y50_91, y50_92, y50_93, y50_94, y50_95, y50_96, y50_97, y50_98, y50_99;
typedef int y100_100, y100_101, y100_102, y100_103, y100_104, y100_105, y100_106, y100_107, y100_108, y100_109, y100_110, y100_111, y100_112, y100_113, y100_114, y100_115, y100_116, y100_117, y100_118, y100_119, y100_120, y100_121, y100_122, y100_123, y100_124, y100_125, y100_126, y100_127, y100_128, y100_129, y100_130, y100_131, y100_132, y100_133, y100_134, y100_135, y100_136, y100_137, y100_138, y100_139, y100_140, y100_141, y100_142, y100_143, y100_144, y100_145, y100_146, y100_147, y100_148, y100_149;
typedef int y150_150, y150_151, y150_152, y150_153, y150_154, y150_155, y150_156, y150_157, y150_158, y150_159, y150_160, y150_161, y150_162, y150_163, y150_164, y150_165, y150_166, y150_167, y150_168, y150_169, y150_170, y150_171, y150_172, y150_173, y150_174, y150_175, y150_176, y150_177, y150_178, y150_179, y150_180, y150_181, y150_182, y150_183, y150_184, y150_185, y150_186, y150_187, y150_188, y150_189, y150_190, y150_191, y150_192, y150_193, y150_194, y150_195, y150_196, y150_197, y150_198, y150_199;
typedef int y200_200, y200_201, y200_202, y200_203, y200_204, y200_205, y200_206, y200_207, y200_208, y200_209, y200_210, y200_211, y200_212, y200_213, y200_214, y200_215, y200_216, y200_217, y200_218, y200_219, y200_220, y200_221, y200_222, y200_223, y200_224, y200_225, y200_226, y200_227, y200_228, y200_229, y200_230, y200_231, y200_232, y200_233, y200_234, y200_235, y200_236, y200_237, y200_238, y200_239, y200_240, y200_241, y200_242, y200_243, y200_244, y200_245, y200_246, y200_247, y200_248, y200_249;
struct Hb_591180 { unsigned z : 12; unsigned lw : 4; unsigned lh : 4; unsigned r : 12; };
struct Im_591180 { short w; short _2; short h; short _6; int f8, fc, f10, f14, f18, w1c, h20, f24, f28; unsigned short px[1]; };
// 591180 DirectX6Rasterizer::CaptureScreen: Copies the back or front buffer into a newly allocated 16-bit (565) game bitmap record and returns it.
unsigned Class_590D70::CaptureScreen(char back)
{
    Desc_590D70 d;
    int lh, lw, h2, w2;
    int gs, gn, y, x, rm, gm, bm, rs, rn, bs, bn, cnt, sr, sg, sb;
    unsigned short *o;
    if (busy) return 0;
    w2 = w;
    h2 = h;
    lw = 0; lh = 0;
    while ((1 << lw) < w2) lw++;
    while ((1 << lh) < h2) lh++;
    int sz = w2 << 1; sz *= h2;
    int *p = (int *)operator new(sz + 0x2c + h2 * 4);
    if (p) {
    ((short *)p)[0] = (short)w2;
    ((short *)p)[2] = (short)h2;
    p[2] = 1;
    p[3] = (((lh & 0xf) << 4) | (lw & 0xf)) << 12;
    p[4] = 0x18;
    p[5] = sz + h2 * 4 + 0x14;
    int *z = p + 6; z[1] = w2; z[2] = h2; z[3] = 0; z[4] = 0; z[0] = 0x60000400;
    o = (unsigned short *)(p + 11);
    int off = 0x14; off += h2 * 4;
    for (int k = 0; k < h2; k++) { *(int *)o = off; o += 2; off += w2 * 2; }
    d.size = 0x7c;
    if (back) {
        int hr = surf2->vt->Lock(surf2, 0, &d, 0x11, 0);
        if (DX_FAILED(hr)) { operator delete(p); DirectX6_ReportError_5917A0(hr); return 0; }
    } else {
        int hr = surf->vt->Lock(surf, 0, &d, 0x11, 0);
        if (DX_FAILED(hr)) { operator delete(p); DirectX6_ReportError_5917A0(hr); return 0; }
    }
    rm = d.rm; gm = d.gm; bm = d.bm;
    rs = 0; rn = 0;
    if (!(rm & 1)) { do { rs++; } while (!((rm >> rs) & 1)); }
    while ((rm >> (rs + rn)) & 1) rn++;
    gs = 0; gn = 0;
    if (!(gm & 1)) { do { gs++; } while (!((gm >> gs) & 1)); }
    while ((gm >> (gs + gn)) & 1) gn++;
    bs = 0; bn = 0;
    if (!(bm & 1)) { do { bs++; } while (!((bm >> bs) & 1)); }
    while ((bm >> (bs + bn)) & 1) bn++;
    switch (d.bpp) {
    case 32: {
        unsigned *src = d.surf;
        cnt = d.pitch >> 2;
        for (y = 0; y < h; y++)
            for (x = 0; x < cnt; x++) {
                if (x < w) {
                    *o = (unsigned short)(((*src & rm) >> (rs + 3)) << 11);
                    *o = (unsigned short)(((*src & gm) >> (gs + 2)) << 5) | *o;
                    *o = (unsigned short)((*src & bm) >> (bs + 3)) | *o;
                    o++;
                }
                src++;
            }
        break;
    }
    case 24: {
        unsigned char *src = (unsigned char *)d.surf;
        cnt = d.pitch / 3;
        for (y = 0; y < h; y++)
            for (x = 0; x < cnt; x++) {
                if (x < w) {
                    *o = (unsigned short)((*src++ & 0xf8) << 8);
                    *o |= (unsigned short)((*src++ & 0xfc) << 3);
                    *o |= (unsigned short)(*src++ >> 3);
                    o++;
                } else {
                    src += 3;
                }
            }
        break;
    }
    case 16: {
        unsigned short *src = (unsigned short *)d.surf;
        cnt = d.pitch >> 1;
        sr = 16 - rs - rn; sg = 11 - gs - gn; sb = 5 - bs - bn;
        for (y = 0; y < h; y++)
            for (x = 0; x < cnt; x++) {
                if (x < w) {
                    unsigned short v = *src;
                    *o = (unsigned short)((((rm & v) << sr) & 0xf800) | (((gm & v) << sg) & 0x7e0) | (((bm & v) << sb) & 0x1f));
                    o++;
                }
                src++;
            }
        break;
    }
    }
    if (back) surf2->vt->Unlock(surf2, 0);
    else surf->vt->Unlock(surf, 0);
    }
    return (unsigned)p;
}
