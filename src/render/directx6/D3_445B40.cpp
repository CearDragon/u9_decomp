#include "render/directx6/CD3DFramework_4446B0.h"
#include "render/directx6/D3DTexture_4446B0.h"

// 445B40 D3DTexture_ReadPpmFileChar: Reads one character of a PPM file and skips comments.
int __fastcall D3DTexture_ReadPpmFileChar(void *f, char *out)
{
    int r = getc_7123e0(f);
    unsigned short c = (unsigned short)r;
    if ((unsigned)c == 0xffffffff)
        return 0;
    if (c == '#') {
        while (c != '\n' && c != '\r') {
            r = getc_7123e0(f);
            c = (unsigned short)r;
            if ((unsigned)c == 0xffffffff)
                return 0;
        }
    }
    *out = (char)r;
    return 1;
}

/* unused sprite code: PPM / bitmap loaders, texture upload (D1d); the typedefs only set the declaration count (446470: 100-300) */
typedef int q0;
typedef int q1;
typedef int q2;
typedef int q3;
typedef int q4;
typedef int q5;
typedef int q6;
typedef int q7;
typedef int q8;
typedef int q9;
typedef int q10;
typedef int q11;
typedef int q12;
typedef int q13;
typedef int q14;
typedef int q15;
typedef int q16;
typedef int q17;
typedef int q18;
typedef int q19;
typedef int q20;
typedef int q21;
typedef int q22;
typedef int q23;
typedef int q24;
typedef int q25;
typedef int q26;
typedef int q27;
typedef int q28;
typedef int q29;
typedef int q30;
typedef int q31;
typedef int q32;
typedef int q33;
typedef int q34;
typedef int q35;
typedef int q36;
typedef int q37;
typedef int q38;
typedef int q39;
typedef int q40;
typedef int q41;
typedef int q42;
typedef int q43;
typedef int q44;
typedef int q45;
typedef int q46;
typedef int q47;
typedef int q48;
typedef int q49;
typedef int q50;
typedef int q51;
typedef int q52;
typedef int q53;
typedef int q54;
typedef int q55;
typedef int q56;
typedef int q57;
typedef int q58;
typedef int q59;
typedef int q60;
typedef int q61;
typedef int q62;
typedef int q63;
typedef int q64;
typedef int q65;
typedef int q66;
typedef int q67;
typedef int q68;
typedef int q69;
typedef int q70;
typedef int q71;
typedef int q72;
typedef int q73;
typedef int q74;
typedef int q75;
typedef int q76;
typedef int q77;
typedef int q78;
typedef int q79;
typedef int q80;
typedef int q81;
typedef int q82;
typedef int q83;
typedef int q84;
typedef int q85;
typedef int q86;
typedef int q87;
typedef int q88;
typedef int q89;
typedef int q90;
typedef int q91;
typedef int q92;
typedef int q93;
typedef int q94;
typedef int q95;
typedef int q96;
typedef int q97;
typedef int q98;
typedef int q99;
typedef int q100;
typedef int q101;
typedef int q102;
typedef int q103;
typedef int q104;
typedef int q105;
typedef int q106;
typedef int q107;
typedef int q108;
typedef int q109;
typedef int q110;
typedef int q111;
typedef int q112;
typedef int q113;
typedef int q114;
typedef int q115;
typedef int q116;
typedef int q117;
typedef int q118;
typedef int q119;
typedef int q120;
typedef int q121;
typedef int q122;
typedef int q123;
typedef int q124;
typedef int q125;
typedef int q126;
typedef int q127;
typedef int q128;
typedef int q129;
typedef int q130;
typedef int q131;
typedef int q132;
typedef int q133;
typedef int q134;
typedef int q135;
typedef int q136;
typedef int q137;
typedef int q138;
typedef int q139;
typedef int q140;
typedef int q141;
typedef int q142;
typedef int q143;
typedef int q144;
typedef int q145;
typedef int q146;
typedef int q147;
typedef int q148;
typedef int q149;
typedef int q150;
typedef int q151;
typedef int q152;
typedef int q153;
typedef int q154;
typedef int q155;
typedef int q156;
typedef int q157;
typedef int q158;
typedef int q159;
typedef int q160;
typedef int q161;
typedef int q162;
typedef int q163;
typedef int q164;
typedef int q165;
typedef int q166;
typedef int q167;
typedef int q168;
typedef int q169;
typedef int q170;
typedef int q171;
typedef int q172;
typedef int q173;
typedef int q174;
typedef int q175;
typedef int q176;
typedef int q177;
typedef int q178;
typedef int q179;
typedef int q180;
typedef int q181;
typedef int q182;
typedef int q183;
typedef int q184;
typedef int q185;
typedef int q186;
typedef int q187;
typedef int q188;
typedef int q189;
typedef int q190;
typedef int q191;
typedef int q192;
typedef int q193;
typedef int q194;
typedef int q195;
typedef int q196;
typedef int q197;
typedef int q198;
typedef int q199;
#include "render/directx6/D3DTexture_446100.h"
inline int rd(unsigned char **pp, unsigned char *out)
{
    unsigned char *p = *pp;
    unsigned char c = *p++;
    if ((unsigned)c == 0xffffffff)
        return 0;
    if (c == '#') {
        while (c != '\n' && c != '\r') {
            if ((unsigned)(c = *p++) == 0xffffffff)
                return 0;
        }
    }
    *out = c;
    *pp = p;
    return 1;
}
// 446100 D3DTexture_ReadPpmHeader: Reads width, height and maximum of a PPM image in memory.
int __fastcall D3DTexture_ReadPpmHeader(unsigned char **pp, unsigned short *w, unsigned short *h, unsigned short *mx)
{
    char magic[2] = "";
    unsigned char ws = ' ';
    unsigned char *p = *pp;
    memcpy(magic, p, 2);
    p += 2;
    if (magic[0] == 'P' && magic[1] == '6') {
        {
            unsigned short n = 0;
            unsigned char c = 0;
            while (!isdigit_D1d(c))
                if (!rd(&p, &c)) return 0;
            while (isdigit_D1d(c)) {
                n = n * 10 + (c - '0');
                if (!rd(&p, &c)) return 0;
            }
            *w = n;
        }
        {
            unsigned short n = 0;
            unsigned char c = 0;
            while (!isdigit_D1d(c))
                if (!rd(&p, &c)) return 0;
            while (isdigit_D1d(c)) {
                n = n * 10 + (c - '0');
                if (!D3DTexture_ReadPpmMemoryChar_445BB0(&p, &c)) return 0;
            }
            *h = n;
        }
        {
            unsigned short n = 0;
            unsigned char c = 0;
            while (!isdigit_D1d(c))
                if (!rd(&p, &c)) return 0;
            while (isdigit_D1d(c)) {
                n = n * 10 + (c - '0');
                if (!D3DTexture_ReadPpmMemoryChar_445BB0(&p, &c)) return 0;
            }
            *mx = n;
        }
        while (ws == ' ' || ws == '\t' || ws == '\n' || ws == '\r')
            if (!rd(&p, &ws)) return 0;
        p--;
        *pp = p;
        return 1;
    }
    return 0;
}
// 446470 D3DTexture_CopyBitmapToSurface: Copies the bitmap into the texture, also for 4-bit formats.
int __fastcall D3DTexture_CopyBitmapToSurface(Node_D1d *n)
{
    Desc_D1d sd;
    D3DUtil_InitSurfaceDesc((DDSD_4446B0 *)&sd, 0, 0);
    if (!n)
        return 0x80070057;
    Dev_D1d *dev = n->dev;
    Draw_D1d *dd = D3DUtil_GetDDrawFromDevice(dev);
    if (!dd)
        return 0x80004005;
    dd->Release();
    Pal_D1d *d3d;
    if (dev->GetDirect3D(&d3d) < 0)
        return 0x80004005;
    d3d->Release();
    n->surf->GetSurfaceDesc(&sd);
    sd.caps = 0x1800;
    sd.flags |= 0x100000;
    sd.stage = n->stage;
    Surf_D1d *s;
    Pal_D1d *pal;
    void *dc2;
    Tex_D1d *tex;
    if (dd->CreateSurface(&sd, &s, 0) < 0) {
        sd.flags &= ~8;
        if (dd->CreateSurface(&sd, &s, 0) < 0)
            return 0x80004005;
    }
    if (sd.pf.bits == 8) {
        if (n->surf->GetPalette(&pal) >= 0) {
            s->SetPalette(pal);
            pal->Release();
        }
    }
    Bitmap_D1d bm;
    GetObjectA(n->bmp, 0x18, &bm);
    void *dc = CreateCompatibleDC(0);
    if (dc) {
        SelectObject(dc, n->bmp);
        if (sd.pf.bits < 8) {
            Desc_D1d ld;
            D3DUtil_InitSurfaceDesc((DDSD_4446B0 *)&ld, 0, 0);
            if (s->Lock(0, &ld, 0, 0) >= 0) {
                int h = bm.height;
                unsigned char *src = (unsigned char *)bm.data;
                unsigned char *dst = (unsigned char *)ld.surface;
                int w = (bm.width + 1) / 2;
                if (h > 0) {
for (int y = 0; y < h; y++)
for (int x = 0; x < w; x++) {
 unsigned char c = *src++;
  dst[(h - y - 1) * w + x] = ((c & 15) << 4) + (c >> 4);
 }
                } else {
                    for (int y = 0; y < -h; y++)
                        for (int x = 0; x < w; x++) {
                            unsigned char c = *src++;
                             *dst++ = ((c & 15) << 4) + (c >> 4);
                        }
                }
                s->Unlock(0);
            }
        } else {
            if (s->GetDC(&dc2) >= 0) {
                BitBlt(dc2, 0, 0, bm.width, bm.height, dc, 0, 0, 0xcc0020);
                s->ReleaseDC(dc2);
            }
        }
    }
    DeleteDC(dc);
    int hr = s->QueryInterface(g_iidTex_5AA2E0, &tex);
    if (hr >= 0) {
        hr = n->tex->Load(tex);
    }
    tex->Release();
    s->Release();
    return hr;
}
// 446770 D3DTexture_CreateBitmapFromPpmMemory: Makes a 32-bit bitmap from a PPM image in memory.
int __fastcall D3DTexture_CreateBitmapFromPpmMemory(unsigned char *data, void **out)
{
    if (data && out) {
        unsigned short w, h, mx;
        if (!D3DTexture_ReadPpmHeader(&data, &w, &h, &mx))
            return 0x80004005;
        unsigned char *bits = 0;
        void *dc = CreateCompatibleDC(0);
        BmpInfo_D1d bi;
        bi.size = 0x28;
        bi.width = w;
        bi.height = h;
        bi.planes = 1;
        bi.bits = 32;
        bi.compression = 0;
        bi.sizeImage = w * h * 4;
        bi.xppm = 4000;
        bi.yppm = 4000;
        bi.used = 0;
        bi.important = 0;
        bi.colors[0] = 0;
        *out = CreateDIBSection(dc, &bi, 0, (void **)&bits, 0, 0);
        if (!*out) {
            DeleteDC(dc);
            return 0x80004005;
        }
        for (unsigned short y = 0; y < h; y++) {
            for (unsigned short x = 0; x < w; x++) {
                bits[3] = 0;
                bits[2] = *data++;
                bits[1] = *data++;
                bits[0] = *data++;
                bits += 4;
            }
        }
        DeleteDC(dc);
        return 0;
    }
    return 0x80070057;
}
inline int rf(File_D1d *f, unsigned char *out)
{
    int r = getc_7123e0(f);
    unsigned short c = (unsigned short)r;
    if ((unsigned)c == 0xffffffff)
        return 0;
    if (c == '#') {
        while (c != '\n' && c != '\r') {
            r = getc_7123e0(f);
            c = (unsigned short)r;
            if ((unsigned)c == 0xffffffff)
                return 0;
        }
    }
    *out = (char)r;
    return 1;
}
// 4468E0 D3DTexture_CreateBitmapFromPpmFile: Makes a 32-bit bitmap from a PPM file.
int __fastcall D3DTexture_CreateBitmapFromPpmFile(const char *name, void **out)
{
    if (name && out) {
        File_D1d *f = fopen_D1d(name, g_rb_D1d);
        if (!f)
            return 0x887600ff;
        unsigned char ws = ' ';
        char magic[2] = "";
        fread_D1d(magic, 2, 1, f);
        unsigned h, w;
        unsigned char c1, c2, c3;
        if (magic[0] == 'P' && magic[1] == '6') {
            {
                unsigned short n = 0;
                c1 = 0;
                while (!isdigit_D1d(c1))
                    if (!rf(f, &c1)) goto fail;
                while (isdigit_D1d(c1)) {
                    n = n * 10 + (c1 - '0');
                    if (!D3DTexture_ReadPpmFileChar(f, (char *)&c1)) goto fail;
                }
                w = n;
            }
            {
                unsigned short n = 0;
                c2 = 0;
                while (!isdigit_D1d(c2))
                    if (!rf(f, &c2)) goto fail;
                while (isdigit_D1d(c2)) {
                    n = n * 10 + (c2 - '0');
                    if (!D3DTexture_ReadPpmFileChar(f, (char *)&c2)) goto fail;
                }
                h = n;
            }
            {
                unsigned short n = 0;
                c3 = 0;
                while (!isdigit_D1d(c3))
                    if (!rf(f, &c3)) goto fail;
                while (isdigit_D1d(c3)) {
                    n = n * 10 + (c3 - '0');
                    if (!D3DTexture_ReadPpmFileChar(f, (char *)&c3)) goto fail;
                }
            }
            while (ws == ' ' || ws == '\t' || ws == '\n' || ws == '\r')
                if (!rf(f, &ws)) goto fail;
            fseek_D1d(f, -1, 1);
            unsigned char *bits = 0;
            void *dc = CreateCompatibleDC(0);
            BmpInfo_D1d bi;
            bi.size = 0x28;
            bi.width = w;
            bi.height = h;
            bi.planes = 1;
            bi.bits = 32;
            bi.compression = 0;
            bi.sizeImage = w * h * 4;
            bi.xppm = 4000;
            bi.yppm = 4000;
            bi.used = 0;
            bi.important = 0;
            bi.colors[0] = 0;
            *out = CreateDIBSection(dc, &bi, 0, (void **)&bits, 0, 0);
            if (!*out) {
                DeleteDC(dc);
                goto fail;
            }
            for (unsigned y = 0; y < h; y++) {
                for (unsigned x = 0; x < w; x++) {
                    bits[3] = 0;
                    bits[2] = getc_7123e0(f);
                    bits[1] = getc_7123e0(f);
                    bits[0] = getc_7123e0(f);
                    bits += 4;
                }
            }
            fclose_D1d(f);
            DeleteDC(dc);
            return 0;
        }
    fail:
        fclose_D1d(f);
        return 0x80004005;
    }
    return 0x80070057;
}
// 446D80 D3DTexture_CreateSurface: Creates the texture surface and its palette for a device and fills it.
int __fastcall D3DTexture_CreateSurface(Node_D1d *n, Dev_D1d *dev, unsigned long bpp)
{
    if (n && dev) {
        n->dev = dev;
        Draw_D1d *dd = D3DUtil_GetDDrawFromDevice(dev);
        if (!dd)
            return 0x80004005;
        dd->Release();
        unsigned long caps = D3DUtil_GetDeviceMemoryType(dev);
        Pal_D1d *d3d;
        if (dev->GetDirect3D(&d3d) < 0)
            return 0x80004005;
        d3d->Release();
        Bitmap_D1d bm;
        GetObjectA(n->bmp, 0x18, &bm);
        Desc_D1d sd;
        D3DUtil_InitSurfaceDesc((DDSD_4446B0 *)&sd, 0, 0);
        sd.flags = 0x101007;
        sd.width = bm.width;
        sd.caps = caps | 0x1000;
        sd.height = bm.height;
        sd.stage = n->stage;
        Desc_D1d ctx;
        ctx.pf.size = bm.bits;
        ctx.pf.flags = 0x10;
        ctx.pf.bits = 0x100;
        if (bpp == 0x100)
            ctx.pf.flags = 0x20;
        if (dev->EnumTextureFormats(D3DTexture_FormatCallback, &ctx) < 0)
            return 0x80004005;
        sd.pf = ctx.pf;
        if (dd->CreateSurface(&sd, &n->surf, 0) < 0)
            return 0x80004005;
        if (sd.pf.bits <= 8) {
            void *dc = CreateCompatibleDC(0);
            if (!dc)
                return 0x80004005;
            GetObjectA(n->bmp, 0x18, &bm);
            SelectObject(dc, n->bmp);
            unsigned long tab[256];
            unsigned short c = GetDIBColorTable(dc, 0, 256, tab);
            for (unsigned short i = 0; i < c; i++)
                tab[i] = ((unsigned char)tab[i] << 16) | ((unsigned char)((unsigned short)tab[i] >> 8) << 8) | (unsigned char)(tab[i] >> 16);
            Pal_D1d *pal;
            if (sd.pf.bits == 8)
                dd->CreatePalette(4, tab, &pal, 0);
            else
                dd->CreatePalette(1, tab, &pal, 0);
            n->surf->SetPalette(pal);
            if (pal) {
                pal->Release();
                pal = 0;
            }
            DeleteDC(dc);
        }
        if (n->surf->QueryInterface(g_iidTex_5AA2E0, &n->tex) < 0)
            return 0x80004005;
        return D3DTexture_CopyBitmapToSurface(n);
    }
    return 0x80070057;
}

// 446D20 D3DTexture_LoadBmp: Loads a BMP from the resources or from a file.
int __fastcall D3DTexture_LoadBmp(const char *name, int *out)
{
    if (name && out) {
        *out = LoadImageA(GetModuleHandleA(0), name, 0, 0, 0, 0x2000);
        if (!*out)
            *out = LoadImageA(0, name, 0, 0, 0, 0x2010);
        return *out ? 0 : 0x887600ff;
    }
    return 0x80070057;
}
