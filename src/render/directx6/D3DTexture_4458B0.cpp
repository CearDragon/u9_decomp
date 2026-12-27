/* D1c: DirectX 6 SDK sample texture code (unused): 4458B0 445A90 445BB0 445C80 445D90 445DA0 445E10 445F30 445F70 */
#include "render/directx6/D3DTexture_4458B0.h"
static Node_O10c *g_head_D1c;
inline int exists_D1c(const char *path)
{
    void *f = fopen_D1c(path, g_s786154_D1c);
    if (f)
        return fclose_D1c(f) == 0;
    return 0;
}
// 4458B0 D3DTexture_FindFile: Looks for a texture file in the current folder, the D3DPATH folder and the DirectX SDK folder.
long __fastcall D3DTexture_FindFile(const char *file, const char *dir, char *path)
{
    strcpy(path, file);
    if (exists_D1c(path))
        return 0;
    char *env = getenv(g_s785ee8_D1c);
    if (env) {
        sprintf(path, g_s785ef0_D1c, env, file);
        if (exists_D1c(path))
            return 0;
    }
    int key, type, len;
    char buf[512];
    if (RegOpenKeyExA(0x80000002, g_s785ef8_D1c, 0, 0x20019, &key) == 0) {
        len = 512;
        int r = RegQueryValueExA(key, g_regname_D1c, 0, &type, buf, &len);
        RegCloseKey(key);
        if (r == 0) {
            sprintf(path, g_s785f14_D1c, buf, file);
            if (exists_D1c(path))
                return 0;
            sprintf(path, g_s785f28_D1c, buf, dir, file);
            if (exists_D1c(path))
                return 0;
        }
    }
    return 0x887600ff;
}
// 445A90 D3DTexture_FormatCallback: Chooses the texture format whose color depth fits best.
int __stdcall D3DTexture_FormatCallback(PixFmt_D1c *pf, Search_D1c *want)
{
    if (pf && want) {
        PixFmt_D1c *d = &want->pf;
        unsigned bits = pf->bits;
        unsigned bpp = d->size;
        unsigned alt = d->flags;
        if (pf->flags & 0x20001)
            return 1;
        if (pf->flags & 0xc0000)
            return 1;
        if (pf->fourCC)
            return 1;
        if (bits <= 8 && !(pf->flags & 0x28))
            return 1;
        if (bpp == bits) {
            *d = *pf;
            return 0;
        }
        if (bits == 4 && bpp < bits) {
            *d = *pf;
            d->size = bpp;
        }
        if (bits == 8 && bpp < bits) {
            *d = *pf;
            d->size = bpp;
        }
        if (bits == alt) {
            *d = *pf;
            d->size = bpp;
        }
    }
    return 1;
}
inline int fgetch_D1c(void *f, unsigned char *out)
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
    *out = (unsigned char)r;
    return 1;
}
inline int mgetch_D1c(unsigned char **pp, unsigned char *out)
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
// 445BB0 D3DTexture_ReadPpmMemoryChar: Reads one character of a PPM image in memory and skips comments.
int __fastcall D3DTexture_ReadPpmMemoryChar(unsigned char **pp, unsigned char *out)
{
    return mgetch_D1c(pp, out);
}
// 445C80 D3DTexture_ReadPpmFileNumber: Reads one number of a PPM file.
int __fastcall D3DTexture_ReadPpmFileNumber(void *f, unsigned *out)
{
    unsigned short v = 0;
    unsigned char c = 0;
    while (!isdigit_D1c(c))
        if (!fgetch_D1c(f, &c))
            return 0;
    while (isdigit_D1c(c)) {
        v = (unsigned short)(v * 10 + (c - '0'));
        if (!fgetch_D1c(f, &c))
            return 0;
    }
    *out = v;
    return 1;
}
// 445D90 not named: Returns its argument; purpose unknown, unused.
void *__fastcall f445d90_D1c(void *p)
{
    return p;
}
// 445DA0 DestroyGlobal_D3DTextureList_Copy2: Frees the SDK texture list. Second copy, unused.
void __fastcall DestroyGlobal_D3DTextureList_Copy2()
{
    if (g_head_D1c) {
        delete g_head_D1c;
        g_head_D1c = 0;
    }
}
// 445E10 D3DTexture_ReadPpmMemoryNumber: Reads one number of a PPM image in memory.
int __fastcall D3DTexture_ReadPpmMemoryNumber(unsigned char **pp, unsigned short *out)
{
    unsigned short v = 0;
    unsigned char c = 0;
    while (!isdigit_D1c(c))
        if (!mgetch_D1c(pp, &c))
            return 0;
    while (isdigit_D1c(c)) {
        v = (unsigned short)(v * 10 + (c - '0'));
        if (!mgetch_D1c(pp, &c))
            return 0;
    }
    *out = v;
    return 1;
}
// 445F30 D3DTexture_Find: Finds a texture by name, or 0.
Node_O10c *__fastcall D3DTexture_Find(const char *name)
{
    for (Node_O10c *n = g_head_D1c; n; n = n->next)
        if (lstrcmpiA(name, n->name) == 0)
            return n;
    return 0;
}
inline long loadbmp_D1c(const char *name, int *out)
{
    if (name && out) {
        *out = LoadImageA(GetModuleHandleA(0), name, 0, 0, 0, 0x2000);
        if (!*out)
            *out = LoadImageA(0, name, 0, 0, 0, 0x2010);
        return *out ? 0 : 0x887600ff;
    }
    return 0x80070057;
}
// 445F70 D3DTexture_LoadImage: Loads an image from the resources or from a BMP or PPM file.
long __fastcall D3DTexture_LoadImage(const char *name, int *out)
{
    char path[256];
    if (!name || !out)
        return 0x80070057;
    char *ext = strrchr(name, '.');
    if (!ext)
        return 0x80004001;
    *out = LoadImageA(GetModuleHandleA(0), name, 0, 0, 0, 0x2000);
    if (*out)
        return 0;
    int h = FindResourceA(0, name, g_s786138_D1c);
    if (h) {
        void *res = LoadResource(0, h);
        if (res) {
            long hr = D3DTexture_CreateBitmapFromPpmMemory(res, out);
            FreeResource(res);
            return hr;
        }
    }
    if (D3DTexture_FindFile(name, g_s785f38_D1c, path) < 0)
        return 0x887600ff;
    if (lstrcmpiA(ext, g_s786144_D1c) == 0)
        return loadbmp_D1c(path, out);
    if (lstrcmpiA(ext, g_s78614c_D1c) == 0)
        return D3DTexture_CreateBitmapFromPpmFile(path, out);
    return 0x80004001;
}
