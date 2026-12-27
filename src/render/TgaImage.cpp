#include "world/TerrainMeshLists.h"
#include "render/TgaImage_544740.h"

// 543C50 TgaImage::TgaImage: Constructor: empty image.
Bmp_543c50 *Bmp_543c50::TgaImage() { memset(&h, 0, 0x12); m14 = 0; m18 = 0; m1c = 0; m20 = 0; m24 = 0; m28 = 0; ((char*)this)[1] = 1; return this; }

// 543C80 TgaImage::~TgaImage: Frees palette and pixels.
void Bmp_543c50::freeAll() {
  memset(&h, 0, 0x12);
  if (m14) FUN_007108e0((void*)m14);
  m14 = 0; m18 = 0;
  if (m1c) FUN_007108e0((void*)m1c);
  m1c = 0; m20 = 0; m24 = 0; m28 = 0;
}

/* 543CD0: Bmp_543c50 (Area_5418B0.h) under a local name; the size is one 8-byte struct passed by value */
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void *operator new(unsigned);
struct Size_543CD0 { int w, h; };
class Bmp_543CD0 {
public:
    unsigned char hdr[0x12];
    int m14, m18;
    char *m1c;
    int m20, m24, m28;
    char Create(Size_543CD0 s, int bpp);   // ret 0xc
};
// 543CD0 TgaImage::Create: Makes a black image of the given size with 8 to 32 bits per pixel; returns 1 on success.
char Bmp_543CD0::Create(Size_543CD0 s, int bpp)
{
    if (bpp <= 32 && (bpp & 7) == 0 && s.w && s.h) {
        memset(hdr, 0, 0x12);
        hdr[1] = 1;
        hdr[0xc] = s.w; hdr[0xd] = s.w >> 8;
        hdr[0xe] = s.h; hdr[0xf] = s.h >> 8;
        hdr[0x10] = bpp;
        hdr[0x11] |= 0x20;
        m14 = 0;
        m18 = 0;
        m20 = s.h;
        m24 = s.w;
        m28 = bpp >> 3;
        int n = s.w * s.h * m28;
        m1c = new char[n];
        if (m1c) {
            memset(m1c, 0, n);
            return 1;
        }
    }
    return 0;
}

// 543D90 TgaImage::Clear: Frees palette and pixels and empties the header.
void Bmp_543c50::freeAll2() {
  memset(&h, 0, 0x12);
  if (m14) FUN_007108e0((void*)m14);
  m14 = 0; m18 = 0;
  if (m1c) FUN_007108e0((void*)m1c);
  m1c = 0; m20 = 0; m24 = 0; m28 = 0;
}

/* unused TGA file reader of the bitmap class (after the netpbm tgatoppm program) */
// 1000 unused declarations: operand order of r * width + x (64,900 works too)
#define T10(p) typedef int p##0, p##1, p##2, p##3, p##4, p##5, p##6, p##7, p##8, p##9;
#define T100(p) T10(p##0) T10(p##1) T10(p##2) T10(p##3) T10(p##4) T10(p##5) T10(p##6) T10(p##7) T10(p##8) T10(p##9)
#define T1000(p) T100(p##0) T100(p##1) T100(p##2) T100(p##3) T100(p##4) T100(p##5) T100(p##6) T100(p##7) T100(p##8) T100(p##9)
T1000(q543de0_)
#include "render/TgaImage_543DE0.h"
int pad_D2ge(int a) { return a + 1; }
#define FAIL(n) { fclose_D2ge(f); clear(); return n; }
// 543DE0 TgaImage::Load: Reads a TGA file (types 1, 2, 3 and their run length forms 9, 10, 11); returns 0 or an error number from 1 to 8. Unused.
int Tga_D2ge::Load_543DE0(const char *name)
{
    int rle = 0;
    int row = 0;
    int count = 0;
    int rep = 0;
    int mapped;
    File_D2ge *f = fopen_D2ge(name, s_rb_D2ge);
    if (!f) return 1;
    if (fread_D2ge(this, 0x12, 1, f) != 1) FAIL(2)
    if (idLen > 0) fseek_D2ge(f, idLen, 1);
    if (type != 1 && type != 2 && type != 3 && type != 9 && type != 10 && type != 11) FAIL(3)
    if (desc & 0x10) FAIL(4)
    if (type == 1 || type == 9) {
        mapped = 1;
        if (mapType != 1) FAIL(5)
    } else
        mapped = 0;
    height = (h[1] << 8) + h[0];
    width = (w[1] << 8) + w[0];
    if (mapped) {
        int lo = (first[1] << 8) + first[0];
        int n = (len[1] << 8) + len[0];
        nPal = lo + n;
        pal = new int[nPal];
        memset(pal, 0, nPal * 4);
        for (int i = lo; i < lo + n; i++)
            if (!ReadColor(f, &pal[i], mapBits)) FAIL(6)
    }
    if (type == 9 || type == 10 || type == 11) rle = 1;
    if (mapped) {
        if (nPal <= 0x100) bytes = 1;
        else bytes = 2;
    } else
        bytes = 4;
    bits = new char[bytes * height * width];
    count = 0;
    rep = 0;
    for (int y = 0; y < height; y++) {
        int x = 0;
        int r = row;
        if (!(desc & 0x20)) r = height - r - 1;
        for (; x < width; x++) {
            if (mapped) {
                unsigned short idx, last;
                if (!ReadRunIndex(f, &idx, &last, rle, &count, &rep)) FAIL(7)
                if (bpp == 8) bits[r * width + x] = (char)idx;
                else if (bpp == 15 || bpp == 16) ((short *)bits)[r * width + x] = (short)idx;
            } else {
                int pix;
                if (!color(f, &pix, rle, &count, &rep)) FAIL(8)
                ((int *)bits)[r * width + x] = pix;
            }
        }
        if ((desc & 0xc0) == 0x80) row += 4;
        else row++;
    }
    fclose_D2ge(f);
    return 0;
}

// symbol-number padding (400 typedefs): VC5 orders y * wid by symbol number
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
ZC(zp0) ZC(zp1) ZC(zp2) ZC(zp3)
#include "render/TgaImage_5443C0.h"
// 5443C0 TgaImage::Save: Writes the image as a TGA file with 24 bits or with palette; returns 1 on success.
int Img_5443C0::save(const char *name)
{
    h.idLen = 0;
    h.mapType = 1;
    if (nPal > 0) {
        h.type = 1; h.map0 = 0; h.map1 = 0;
        h.mapN0 = (unsigned char)nPal; h.mapN1 = (unsigned char)(nPal >> 8);
    } else {
        h.type = 2; h.map0 = 0; h.map1 = 0; h.mapN0 = 0; h.mapN1 = 0;
    }
    h.mapBits = 24;
    h.x0 = 0; h.x1 = 0; h.y0 = 0; h.y1 = 0;
    h.w0 = (unsigned char)wid; h.w1 = (unsigned char)(wid >> 8);
    h.h0 = (unsigned char)hgt; h.h1 = (unsigned char)(hgt >> 8);
    if (nPal > 0) {
        if (nPal > 256) h.bpp = 16; else h.bpp = 8;
    } else h.bpp = 24;
    h.desc = 0x20;
    File_5443C0 *f = fopen_5443C0(name, s_wb_5443C0);
    if (!f) return 0;
    if (fwrite_5443C0(this, 0x12, 1, f) != 1) {
        fclose_5443C0(f);
        clear();
        return 0;
    }
    if (nPal > 0) {
        for (int i = 0; i < nPal; i++) {
            if (!putRgb_5443C0(&pal[i], f)) {
                fclose_5443C0(f);
                return 0;
            }
        }
    }
    for (int y = 0; y < hgt; y++) {
        for (int x = 0; x < wid; x++) {
            if (nPal > 0) {
                if (!putIdx_5443C0(pix(x, y), h.bpp, f)) {
                    fclose_5443C0(f);
                    return 0;
                }
            } else {
                Rgba_5443C0 c = rgb(x, y);
                if (!putRgb_5443C0(&c, f)) {
                    fclose_5443C0(f);
                    return 0;
                }
            }
        }
    }
    fclose_5443C0(f);
    return 1;
}

/* D2h: targa image class (544740 544910 5449B0 544AF0 544B50 544BE0 544ED0 544FB0 545020 545090 5450E0 545140), 545560 545570 */
// 544740 TgaImage::ReadColor: Reads one color of 8, 15, 16, 24 or 32 bits from the file; returns 1 on success. Unused.
int Img_D2h::readPixel(FILE_D2h *f, Rgba_D2h *out, int bpp)
{
    unsigned char c, lo, hi;
    if (bpp == 8) {
        if (fread_D2h(&c, 1, 1, f) != 1) return 0;
        out->r = c;
        out->g = c;
        out->b = c;
        out->a = 0xff;
        return 1;
    } else if (bpp == 15 || bpp == 16) {
        if (fread_D2h(&lo, 1, 1, f) != 1) return 0;
        if (fread_D2h(&hi, 1, 1, f) != 1) return 0;
        U555_D2h u;
        u.v = (hi << 8) + lo;
        out->r = u.c.r << 3;
        out->g = u.c.g << 3;
        out->b = u.c.b << 3;
        out->a = 0xff;
        return 1;
    } else if (bpp == 24 || bpp == 32) {
        if (fread_D2h(&c, 1, 1, f) != 1) return 0;
        out->b = c;
        if (fread_D2h(&c, 1, 1, f) != 1) return 0;
        out->g = c;
        if (fread_D2h(&c, 1, 1, f) != 1) return 0;
        out->r = c;
        if (bpp == 32) {
            if (fread_D2h(&c, 1, 1, f) != 1) return 0;
            out->a = c;
            return 1;
        }
        out->a = 0xff;
        return 1;
    }
    return 0;
}
// 544910 TgaImage::ReadRunColor: Reads the next color of a run length packed picture. Unused.
int Img_D2h::readRle(FILE_D2h *f, Rgba_D2h *out, Rgba_D2h *cur, int rle, int *count, int *run)
{
    if (rle) {
        if (*count == 0) {
            unsigned char c;
            if (fread_D2h(&c, 1, 1, f) != 1) return 0;
            *run = c & 0x80;
            *count = (c & 0x7f) + 1;
        } else if (*run) {
            *out = *cur;
            --*count;
            return 1;
        }
    }
    if (!readPixel(f, cur, h.bpp)) return 0;
    *out = *cur;
    --*count;
    return 1;
}
// 5449B0 TgaImage::ReadRunIndex: Reads the next palette number of a run length packed picture. Unused.
int Img_D2h::readRleIndex(FILE_D2h *f, unsigned short *out, unsigned short *cur, int rle, int *count, int *run)
{
    unsigned char k, c, lo, hi;
    if (rle) {
        if (*count == 0) {
            if (fread_D2h(&k, 1, 1, f) != 1) return 0;
            *run = k & 0x80;
            *count = (k & 0x7f) + 1;
        } else if (*run) {
            *out = *cur;
            --*count;
            return 1;
        }
    }
    if (h.bpp == 8) {
        if (fread_D2h(&c, 1, 1, f) != 1) return 0;
        *cur = c;
    } else if (h.bpp == 15 || h.bpp == 16) {
        if (fread_D2h(&lo, 1, 1, f) != 1) return 0;
        if (fread_D2h(&hi, 1, 1, f) != 1) return 0;
        *cur = (hi << 8) + lo;
    } else
        return 0;
    *out = *cur;
    --*count;
    return 1;
}
// 544AF0 TgaImage::WriteColor: Writes three bytes; returns 1 on success. Unused, inlined.
int Img_D2h::writePixel(FILE_D2h *f, unsigned char *p)
{
    if (fwrite_D2h(p, 1, 1, f) == 1 && fwrite_D2h(p + 1, 1, 1, f) == 1 && fwrite_D2h(p + 2, 1, 1, f) == 1) return 1;
    return 0;
}
// 544B50 TgaImage::WriteIndex: Writes a palette number of 8 or 16 bits; returns 1 on success. Unused, inlined.
int Img_D2h::writeIndex(FILE_D2h *f, unsigned short v, int bpp)
{
    if (bpp == 8) {
        if (fwrite_D2h(&v, 1, 1, f) != 1) return 0;
    } else if (bpp == 16) {
        unsigned char lo = (unsigned char)v;
        unsigned char hi = v >> 8;
        if (fwrite_D2h(&lo, 1, 1, f) != 1 || fwrite_D2h(&hi, 1, 1, f) != 1) return 0;
    } else return 0;
    return 1;
}
typedef int padb0_D2h; typedef int padb1_D2h; typedef int padb2_D2h; typedef int padb3_D2h; typedef int padb4_D2h; typedef int padb5_D2h; typedef int padb6_D2h; typedef int padb7_D2h;
typedef int padb8_D2h; typedef int padb9_D2h; typedef int padb10_D2h; typedef int padb11_D2h; typedef int padb12_D2h; typedef int padb13_D2h; typedef int padb14_D2h; typedef int padb15_D2h;
typedef int padb16_D2h; typedef int padb17_D2h; typedef int padb18_D2h; typedef int padb19_D2h; typedef int padb20_D2h; typedef int padb21_D2h; typedef int padb22_D2h; typedef int padb23_D2h;
typedef int padb24_D2h; typedef int padb25_D2h; typedef int padb26_D2h; typedef int padb27_D2h; typedef int padb28_D2h; typedef int padb29_D2h; typedef int padb30_D2h; typedef int padb31_D2h;
typedef int padb32_D2h; typedef int padb33_D2h; typedef int padb34_D2h; typedef int padb35_D2h; typedef int padb36_D2h; typedef int padb37_D2h; typedef int padb38_D2h; typedef int padb39_D2h;
typedef int padb40_D2h; typedef int padb41_D2h; typedef int padb42_D2h; typedef int padb43_D2h; typedef int padb44_D2h; typedef int padb45_D2h; typedef int padb46_D2h; typedef int padb47_D2h;
typedef int padb48_D2h; typedef int padb49_D2h; typedef int padb50_D2h; typedef int padb51_D2h; typedef int padb52_D2h; typedef int padb53_D2h; typedef int padb54_D2h; typedef int padb55_D2h;
typedef int padb56_D2h; typedef int padb57_D2h; typedef int padb58_D2h; typedef int padb59_D2h; typedef int padb60_D2h; typedef int padb61_D2h; typedef int padb62_D2h; typedef int padb63_D2h;
typedef int padb64_D2h; typedef int padb65_D2h; typedef int padb66_D2h; typedef int padb67_D2h; typedef int padb68_D2h; typedef int padb69_D2h; typedef int padb70_D2h; typedef int padb71_D2h;
typedef int padb72_D2h; typedef int padb73_D2h; typedef int padb74_D2h; typedef int padb75_D2h; typedef int padb76_D2h; typedef int padb77_D2h; typedef int padb78_D2h; typedef int padb79_D2h;
typedef int padb80_D2h; typedef int padb81_D2h; typedef int padb82_D2h; typedef int padb83_D2h; typedef int padb84_D2h; typedef int padb85_D2h; typedef int padb86_D2h; typedef int padb87_D2h;
typedef int padb88_D2h; typedef int padb89_D2h; typedef int padb90_D2h; typedef int padb91_D2h; typedef int padb92_D2h; typedef int padb93_D2h; typedef int padb94_D2h; typedef int padb95_D2h;
typedef int padb96_D2h; typedef int padb97_D2h; typedef int padb98_D2h; typedef int padb99_D2h; typedef int padb100_D2h; typedef int padb101_D2h; typedef int padb102_D2h; typedef int padb103_D2h;
typedef int padb104_D2h; typedef int padb105_D2h; typedef int padb106_D2h; typedef int padb107_D2h; typedef int padb108_D2h; typedef int padb109_D2h; typedef int padb110_D2h; typedef int padb111_D2h;
typedef int padb112_D2h; typedef int padb113_D2h; typedef int padb114_D2h; typedef int padb115_D2h; typedef int padb116_D2h; typedef int padb117_D2h; typedef int padb118_D2h; typedef int padb119_D2h;
typedef int padb120_D2h; typedef int padb121_D2h; typedef int padb122_D2h; typedef int padb123_D2h; typedef int padb124_D2h; typedef int padb125_D2h; typedef int padb126_D2h; typedef int padb127_D2h;
typedef int padb128_D2h; typedef int padb129_D2h; typedef int padb130_D2h; typedef int padb131_D2h; typedef int padb132_D2h; typedef int padb133_D2h; typedef int padb134_D2h; typedef int padb135_D2h;
typedef int padb136_D2h; typedef int padb137_D2h; typedef int padb138_D2h; typedef int padb139_D2h; typedef int padb140_D2h; typedef int padb141_D2h; typedef int padb142_D2h; typedef int padb143_D2h;
typedef int padb144_D2h; typedef int padb145_D2h; typedef int padb146_D2h; typedef int padb147_D2h; typedef int padb148_D2h; typedef int padb149_D2h; typedef int padb150_D2h; typedef int padb151_D2h;
typedef int padb152_D2h; typedef int padb153_D2h; typedef int padb154_D2h; typedef int padb155_D2h; typedef int padb156_D2h; typedef int padb157_D2h; typedef int padb158_D2h; typedef int padb159_D2h;
typedef int padb160_D2h; typedef int padb161_D2h; typedef int padb162_D2h; typedef int padb163_D2h; typedef int padb164_D2h; typedef int padb165_D2h; typedef int padb166_D2h; typedef int padb167_D2h;
typedef int padb168_D2h; typedef int padb169_D2h; typedef int padb170_D2h; typedef int padb171_D2h; typedef int padb172_D2h; typedef int padb173_D2h; typedef int padb174_D2h; typedef int padb175_D2h;
typedef int padb176_D2h; typedef int padb177_D2h; typedef int padb178_D2h; typedef int padb179_D2h; typedef int padb180_D2h; typedef int padb181_D2h; typedef int padb182_D2h; typedef int padb183_D2h;
typedef int padb184_D2h; typedef int padb185_D2h; typedef int padb186_D2h; typedef int padb187_D2h; typedef int padb188_D2h; typedef int padb189_D2h; typedef int padb190_D2h; typedef int padb191_D2h;
typedef int padb192_D2h; typedef int padb193_D2h; typedef int padb194_D2h; typedef int padb195_D2h; typedef int padb196_D2h; typedef int padb197_D2h; typedef int padb198_D2h; typedef int padb199_D2h;
typedef int padb200_D2h; typedef int padb201_D2h; typedef int padb202_D2h; typedef int padb203_D2h; typedef int padb204_D2h; typedef int padb205_D2h; typedef int padb206_D2h; typedef int padb207_D2h;
typedef int padb208_D2h; typedef int padb209_D2h; typedef int padb210_D2h; typedef int padb211_D2h; typedef int padb212_D2h; typedef int padb213_D2h; typedef int padb214_D2h; typedef int padb215_D2h;
typedef int padb216_D2h; typedef int padb217_D2h; typedef int padb218_D2h; typedef int padb219_D2h; typedef int padb220_D2h; typedef int padb221_D2h; typedef int padb222_D2h; typedef int padb223_D2h;
typedef int padb224_D2h; typedef int padb225_D2h; typedef int padb226_D2h; typedef int padb227_D2h; typedef int padb228_D2h; typedef int padb229_D2h; typedef int padb230_D2h; typedef int padb231_D2h;
typedef int padb232_D2h; typedef int padb233_D2h; typedef int padb234_D2h; typedef int padb235_D2h; typedef int padb236_D2h; typedef int padb237_D2h; typedef int padb238_D2h; typedef int padb239_D2h;
typedef int padb240_D2h; typedef int padb241_D2h; typedef int padb242_D2h; typedef int padb243_D2h; typedef int padb244_D2h; typedef int padb245_D2h; typedef int padb246_D2h; typedef int padb247_D2h;
typedef int padb248_D2h; typedef int padb249_D2h; typedef int padb250_D2h; typedef int padb251_D2h; typedef int padb252_D2h; typedef int padb253_D2h; typedef int padb254_D2h; typedef int padb255_D2h;
typedef int padb256_D2h; typedef int padb257_D2h; typedef int padb258_D2h; typedef int padb259_D2h; typedef int padb260_D2h; typedef int padb261_D2h; typedef int padb262_D2h; typedef int padb263_D2h;
typedef int padb264_D2h; typedef int padb265_D2h; typedef int padb266_D2h; typedef int padb267_D2h; typedef int padb268_D2h; typedef int padb269_D2h; typedef int padb270_D2h; typedef int padb271_D2h;
typedef int padb272_D2h; typedef int padb273_D2h; typedef int padb274_D2h; typedef int padb275_D2h; typedef int padb276_D2h; typedef int padb277_D2h; typedef int padb278_D2h; typedef int padb279_D2h;
typedef int padb280_D2h; typedef int padb281_D2h; typedef int padb282_D2h; typedef int padb283_D2h; typedef int padb284_D2h; typedef int padb285_D2h; typedef int padb286_D2h; typedef int padb287_D2h;
typedef int padb288_D2h; typedef int padb289_D2h; typedef int padb290_D2h; typedef int padb291_D2h; typedef int padb292_D2h; typedef int padb293_D2h; typedef int padb294_D2h; typedef int padb295_D2h;
typedef int padb296_D2h; typedef int padb297_D2h; typedef int padb298_D2h; typedef int padb299_D2h; typedef int padb300_D2h; typedef int padb301_D2h; typedef int padb302_D2h; typedef int padb303_D2h;
typedef int padb304_D2h; typedef int padb305_D2h; typedef int padb306_D2h; typedef int padb307_D2h; typedef int padb308_D2h; typedef int padb309_D2h; typedef int padb310_D2h; typedef int padb311_D2h;
typedef int padb312_D2h; typedef int padb313_D2h; typedef int padb314_D2h; typedef int padb315_D2h; typedef int padb316_D2h; typedef int padb317_D2h; typedef int padb318_D2h; typedef int padb319_D2h;
typedef int padb320_D2h; typedef int padb321_D2h; typedef int padb322_D2h; typedef int padb323_D2h; typedef int padb324_D2h; typedef int padb325_D2h; typedef int padb326_D2h; typedef int padb327_D2h;
typedef int padb328_D2h; typedef int padb329_D2h; typedef int padb330_D2h; typedef int padb331_D2h; typedef int padb332_D2h; typedef int padb333_D2h; typedef int padb334_D2h; typedef int padb335_D2h;
typedef int padb336_D2h; typedef int padb337_D2h; typedef int padb338_D2h; typedef int padb339_D2h; typedef int padb340_D2h; typedef int padb341_D2h; typedef int padb342_D2h; typedef int padb343_D2h;
typedef int padb344_D2h; typedef int padb345_D2h; typedef int padb346_D2h; typedef int padb347_D2h; typedef int padb348_D2h; typedef int padb349_D2h; typedef int padb350_D2h; typedef int padb351_D2h;
typedef int padb352_D2h; typedef int padb353_D2h; typedef int padb354_D2h; typedef int padb355_D2h; typedef int padb356_D2h; typedef int padb357_D2h; typedef int padb358_D2h; typedef int padb359_D2h;
typedef int padb360_D2h; typedef int padb361_D2h; typedef int padb362_D2h; typedef int padb363_D2h; typedef int padb364_D2h; typedef int padb365_D2h; typedef int padb366_D2h; typedef int padb367_D2h;
typedef int padb368_D2h; typedef int padb369_D2h; typedef int padb370_D2h; typedef int padb371_D2h; typedef int padb372_D2h; typedef int padb373_D2h; typedef int padb374_D2h; typedef int padb375_D2h;
typedef int padb376_D2h; typedef int padb377_D2h; typedef int padb378_D2h; typedef int padb379_D2h; typedef int padb380_D2h; typedef int padb381_D2h; typedef int padb382_D2h; typedef int padb383_D2h;
typedef int padb384_D2h; typedef int padb385_D2h; typedef int padb386_D2h; typedef int padb387_D2h; typedef int padb388_D2h; typedef int padb389_D2h; typedef int padb390_D2h; typedef int padb391_D2h;
typedef int padb392_D2h; typedef int padb393_D2h; typedef int padb394_D2h; typedef int padb395_D2h; typedef int padb396_D2h; typedef int padb397_D2h; typedef int padb398_D2h; typedef int padb399_D2h;
typedef int padb400_D2h; typedef int padb401_D2h; typedef int padb402_D2h; typedef int padb403_D2h; typedef int padb404_D2h; typedef int padb405_D2h; typedef int padb406_D2h; typedef int padb407_D2h;
typedef int padb408_D2h; typedef int padb409_D2h; typedef int padb410_D2h; typedef int padb411_D2h; typedef int padb412_D2h; typedef int padb413_D2h; typedef int padb414_D2h; typedef int padb415_D2h;
typedef int padb416_D2h; typedef int padb417_D2h; typedef int padb418_D2h; typedef int padb419_D2h; typedef int padb420_D2h; typedef int padb421_D2h; typedef int padb422_D2h; typedef int padb423_D2h;
typedef int padb424_D2h; typedef int padb425_D2h; typedef int padb426_D2h; typedef int padb427_D2h; typedef int padb428_D2h; typedef int padb429_D2h; typedef int padb430_D2h; typedef int padb431_D2h;
typedef int padb432_D2h; typedef int padb433_D2h; typedef int padb434_D2h; typedef int padb435_D2h; typedef int padb436_D2h; typedef int padb437_D2h; typedef int padb438_D2h; typedef int padb439_D2h;
typedef int padb440_D2h; typedef int padb441_D2h; typedef int padb442_D2h; typedef int padb443_D2h; typedef int padb444_D2h; typedef int padb445_D2h; typedef int padb446_D2h; typedef int padb447_D2h;
typedef int padb448_D2h; typedef int padb449_D2h; typedef int padb450_D2h; typedef int padb451_D2h; typedef int padb452_D2h; typedef int padb453_D2h; typedef int padb454_D2h; typedef int padb455_D2h;
typedef int padb456_D2h; typedef int padb457_D2h; typedef int padb458_D2h; typedef int padb459_D2h; typedef int padb460_D2h; typedef int padb461_D2h; typedef int padb462_D2h; typedef int padb463_D2h;
typedef int padb464_D2h; typedef int padb465_D2h; typedef int padb466_D2h; typedef int padb467_D2h; typedef int padb468_D2h; typedef int padb469_D2h; typedef int padb470_D2h; typedef int padb471_D2h;
typedef int padb472_D2h; typedef int padb473_D2h; typedef int padb474_D2h; typedef int padb475_D2h; typedef int padb476_D2h; typedef int padb477_D2h; typedef int padb478_D2h; typedef int padb479_D2h;
typedef int padb480_D2h; typedef int padb481_D2h; typedef int padb482_D2h; typedef int padb483_D2h; typedef int padb484_D2h; typedef int padb485_D2h; typedef int padb486_D2h; typedef int padb487_D2h;
typedef int padb488_D2h; typedef int padb489_D2h; typedef int padb490_D2h; typedef int padb491_D2h; typedef int padb492_D2h; typedef int padb493_D2h; typedef int padb494_D2h; typedef int padb495_D2h;
typedef int padb496_D2h; typedef int padb497_D2h; typedef int padb498_D2h; typedef int padb499_D2h; typedef int padb500_D2h; typedef int padb501_D2h; typedef int padb502_D2h; typedef int padb503_D2h;
typedef int padb504_D2h; typedef int padb505_D2h; typedef int padb506_D2h; typedef int padb507_D2h; typedef int padb508_D2h; typedef int padb509_D2h; typedef int padb510_D2h; typedef int padb511_D2h;
typedef int padb512_D2h; typedef int padb513_D2h; typedef int padb514_D2h; typedef int padb515_D2h; typedef int padb516_D2h; typedef int padb517_D2h; typedef int padb518_D2h; typedef int padb519_D2h;
typedef int padb520_D2h; typedef int padb521_D2h; typedef int padb522_D2h; typedef int padb523_D2h; typedef int padb524_D2h; typedef int padb525_D2h; typedef int padb526_D2h; typedef int padb527_D2h;
typedef int padb528_D2h; typedef int padb529_D2h; typedef int padb530_D2h; typedef int padb531_D2h; typedef int padb532_D2h; typedef int padb533_D2h; typedef int padb534_D2h; typedef int padb535_D2h;
typedef int padb536_D2h; typedef int padb537_D2h; typedef int padb538_D2h; typedef int padb539_D2h; typedef int padb540_D2h; typedef int padb541_D2h; typedef int padb542_D2h; typedef int padb543_D2h;
typedef int padb544_D2h; typedef int padb545_D2h; typedef int padb546_D2h; typedef int padb547_D2h; typedef int padb548_D2h; typedef int padb549_D2h; typedef int padb550_D2h; typedef int padb551_D2h;
typedef int padb552_D2h; typedef int padb553_D2h; typedef int padb554_D2h; typedef int padb555_D2h; typedef int padb556_D2h; typedef int padb557_D2h; typedef int padb558_D2h; typedef int padb559_D2h;
typedef int padb560_D2h; typedef int padb561_D2h; typedef int padb562_D2h; typedef int padb563_D2h; typedef int padb564_D2h; typedef int padb565_D2h; typedef int padb566_D2h; typedef int padb567_D2h;
typedef int padb568_D2h; typedef int padb569_D2h; typedef int padb570_D2h; typedef int padb571_D2h; typedef int padb572_D2h; typedef int padb573_D2h; typedef int padb574_D2h; typedef int padb575_D2h;
typedef int padb576_D2h; typedef int padb577_D2h; typedef int padb578_D2h; typedef int padb579_D2h; typedef int padb580_D2h; typedef int padb581_D2h; typedef int padb582_D2h; typedef int padb583_D2h;
typedef int padb584_D2h; typedef int padb585_D2h; typedef int padb586_D2h; typedef int padb587_D2h; typedef int padb588_D2h; typedef int padb589_D2h; typedef int padb590_D2h; typedef int padb591_D2h;
typedef int padb592_D2h; typedef int padb593_D2h; typedef int padb594_D2h; typedef int padb595_D2h; typedef int padb596_D2h; typedef int padb597_D2h; typedef int padb598_D2h; typedef int padb599_D2h;
typedef int padb600_D2h; typedef int padb601_D2h; typedef int padb602_D2h; typedef int padb603_D2h; typedef int padb604_D2h; typedef int padb605_D2h; typedef int padb606_D2h; typedef int padb607_D2h;
typedef int padb608_D2h; typedef int padb609_D2h; typedef int padb610_D2h; typedef int padb611_D2h; typedef int padb612_D2h; typedef int padb613_D2h; typedef int padb614_D2h; typedef int padb615_D2h;
typedef int padb616_D2h; typedef int padb617_D2h; typedef int padb618_D2h; typedef int padb619_D2h; typedef int padb620_D2h; typedef int padb621_D2h; typedef int padb622_D2h; typedef int padb623_D2h;
typedef int padb624_D2h; typedef int padb625_D2h; typedef int padb626_D2h; typedef int padb627_D2h; typedef int padb628_D2h; typedef int padb629_D2h; typedef int padb630_D2h; typedef int padb631_D2h;
typedef int padb632_D2h; typedef int padb633_D2h; typedef int padb634_D2h; typedef int padb635_D2h; typedef int padb636_D2h; typedef int padb637_D2h; typedef int padb638_D2h; typedef int padb639_D2h;
Img_D2h *Img_D2h::remap(Rgba_D2h *p, int n)
{
    Rgba_D2h *np = (Rgba_D2h *)operator new(n * 4);
    memcpy(np, p, n * 4);
    Img_D2h *im = new Img_D2h;
    im->h.h0 = 0;
    im->h.h1 = 1;
    im->h.h2 = 1;
    im->h.h3 = 0;
    im->h.h4 = 0;
    im->h.h5 = n;
    im->h.h6 = n >> 8;
    im->h.h7 = 0x18;
    im->h.h8 = 0;
    im->h.h9 = 0;
    im->h.ha = 0;
    im->h.hb = 0;
    im->h.hc = h.hc;
    im->h.hd = h.hd;
    im->h.he = h.he;
    im->h.hf = h.hf;
    im->h.bpp = 8;
    im->h.h11 = 0x20;
    im->pal = np;
    im->ncol = n;
    im->height = height;
    im->width = width;
    im->m28 = 1;
    im->data = operator new(height * width);
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            Rgba_D2h c = color_i(x, y);
            int bestd = 0x30000;
            int best = -1;
            for (int i = 0; i < n; i++) {
                int dr = c.r - p[i].r;
                int dg = c.g - p[i].g;
                int db = c.b - p[i].b;
                int d = dr * dr + db * db + dg * dg;
                if (d < bestd) {
                    bestd = d;
                    best = i;
                }
            }
            ((unsigned char *)im->data)[y * width + x] = best;
        }
    }
    return im;
}
// 544ED0 TgaImage::SetIndex: Sets a pixel as a number. Unused.
void Img_D2h::setIndex(unsigned v, int x, int y)
{
    if (x < width && y < height && x >= 0 && y >= 0) {
        switch (h.bpp) {
        case 8:
            ((unsigned char *)data)[y * width + x] = v;
            break;
        case 15:
        case 16:
            ((unsigned short *)data)[y * width + x] = v;
            break;
        case 24: {
            unsigned char *p = (unsigned char *)data + (y * width + x) * 3;
            *p++ = 0;
            *p++ = 0;
            *p = v;
            break;
        }
        case 32:
            ((unsigned *)data)[y * width + x] = v;
            break;
        }
    }
}
// 544FB0 TgaImage::SetPixel: Sets a pixel as a color. Unused.
void Img_D2h::setPixel(const Rgba_D2h &c, int x, int y)
{
    if (x < width && y < height && x >= 0 && y >= 0) {
        switch (h.bpp) {
        case 24: {
            unsigned char *p = (unsigned char *)data + (y * width + x) * 3;
            *p++ = c.r;
            *p++ = c.g;
            *p = c.b;
            break;
        }
        case 32:
            ((Rgba_D2h *)data)[y * width + x] = c;
            break;
        }
    }
}
// 545020 TgaImage::GetIndex: Returns the number of a pixel, 0 outside the image. Unused.
unsigned Img_D2h::getIndex(int x, int y)
{
    unsigned v;
    if (x < width && y < height && x >= 0 && y >= 0) {
        if (h.bpp == 8) v = ((unsigned char *)data)[y * width + x];
        else if (h.bpp == 15 || h.bpp == 16) v = ((unsigned short *)data)[y * width + x];
        return v;
    }
    return 0;
}
// 545090 TgaImage::GetPixel: Returns the color of a pixel of a 32 bit image, black outside. Unused.
Rgba_D2h Img_D2h::getPixel(int x, int y)
{
    if (x < width && y < height && x >= 0 && y >= 0) return ((Rgba_D2h *)data)[y * width + x];
    return Rgba_D2h(0, 0, 0, 0);
}
// 5450E0 TgaImage::SetPalette: Copies a palette into the image. Unused.
void Img_D2h::setPalette(const Rgba_D2h *p, int n)
{
    pal = (Rgba_D2h *)operator new(n * 4);
    if (pal) {
        memcpy(pal, p, n * 4);
        h.h5 = n;
        h.h6 = (n >> 3) & 0xe0;
        h.h7 = 4;
        ncol = n;
    }
}
typedef int pada0_D2h;
typedef int pada1_D2h;
typedef int pada2_D2h;
typedef int pada3_D2h;
typedef int pada4_D2h;
typedef int pada5_D2h;
void Img_D2h::transpose()
{
    unsigned char *old = (unsigned char *)operator new(height * width * m28);
    memcpy(old, data, height * width * m28);
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            switch (m28) {
            case 1:
                ((unsigned char *)data)[x * height + y] = old[y * width + x];
                break;
            case 2:
                ((unsigned short *)data)[x * height + y] = ((unsigned short *)old)[y * width + x];
                break;
            case 4:
                ((unsigned *)data)[x * height + y] = ((unsigned *)old)[y * width + x];
                break;
            }
        }
    }
    int t = height;
    height = width;
    width = t;
    operator delete(old);
}
// 545560 not named: Empty constructor without callers.
K545560_D2h::K545560_D2h() {}
// 545570 not named: Empty function without callers.
void f545570_D2h() {}
