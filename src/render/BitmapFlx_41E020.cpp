#include "render/BitmapFlx_41E020.h"
#include "render/BitmapFlx_41D260.h"

// 64,000 unused declarations (symbol numbers >= 0x8000 decide operand order in C2)
#define ZT1(n) typedef int zt##n;
#define ZT10(n) ZT1(n##0) ZT1(n##1) ZT1(n##2) ZT1(n##3) ZT1(n##4) ZT1(n##5) ZT1(n##6) ZT1(n##7) ZT1(n##8) ZT1(n##9)
#define ZT100(n) ZT10(n##0) ZT10(n##1) ZT10(n##2) ZT10(n##3) ZT10(n##4) ZT10(n##5) ZT10(n##6) ZT10(n##7) ZT10(n##8) ZT10(n##9)
#define ZT1000(n) ZT100(n##0) ZT100(n##1) ZT100(n##2) ZT100(n##3) ZT100(n##4) ZT100(n##5) ZT100(n##6) ZT100(n##7) ZT100(n##8) ZT100(n##9)
#define ZT8000(n) ZT1000(n##1) ZT1000(n##2) ZT1000(n##3) ZT1000(n##4) ZT1000(n##5) ZT1000(n##6) ZT1000(n##7) ZT1000(n##8)
ZT8000(1) ZT8000(2) ZT8000(3) ZT8000(4) ZT8000(5) ZT8000(6) ZT8000(7) ZT8000(8)
// size of the header with its row table
static inline int hs_41E020(Fr_41E020 *p) { return p->h * 4 + 0x14; }
static inline Fr_41E020 *frame_41E020(Blob_41E020 *b, int i)
{
    return b == 0 ? 0 : (Fr_41E020 *)((char *)b + b->e[i].off);
}
// 5-6-5 to 5-5-5
static inline unsigned short c565_41E020(unsigned short k) { return (k & 0x1f) | ((k >> 1) & 0x7fe0); }
// the row table behind the header: offsets of the rows
static inline void rows_41E020(Fr_41E020 *p, char *q, int &o, int w2)
{
    q += 0x14;
    for (int j = 0; j < p->h; j++) {
        ((int *)q)[j] = o;
        o += w2;
    }
}
// 41E020 BitmapFlx::ConvertPaletteTo1555: Returns a new copy of a palette picture with 16-bit colors (1 bit alpha, 5-5-5); index 254 becomes the transparent color.
char *TexMgr_41E020::ConvertPaletteTo1555(Blob_41E020 *b)
{
    int size[256];
    Pal_41E020 *pal = *g_pal_41E020 ? (Pal_41E020 *)((char *)*g_pal_41E020 + 4) : 0;
    int n = b->h.n;
    int hd = n * 8 + 0x10;
    int total = hd;
    int i;
    for (i = 0; i < n; i++) {
        Fr_41E020 *p = frame_41E020(b, i);
        int hs = hs_41E020(p);
        int px = b->e[i].len - hs;
        size[i] = hs + px * 2;
        total += size[i];
    }
    char *r = (char *)operator new(total);
    Blob_41E020 *d = (Blob_41E020 *)r;
    d->h = b->h;
    r[2] = 0;
    int off = hd;
    for (i = 0; i < n; i++) {
        d->e[i].len = size[i];
        d->e[i].off = off;
        Fr_41E020 *q = (Fr_41E020 *)(r + off);
        Fr_41E020 *p = frame_41E020(b, i);
        *q = *p;
        q->b8 = 1;
        q->b9 = 0;
        q->b10 = 1;
        int o = hs_41E020(p);
        int w2 = p->w * 2;
        unsigned short *dst = (unsigned short *)((char *)q + o);
        rows_41E020(p, (char *)q, o, w2);
        int hs = hs_41E020(p);
        unsigned char *src = (unsigned char *)p + hs;
        int cnt = b->e[i].len - hs;
        unsigned short key = c565_41E020(p->key);
        q->key = key;
        for (int k = 0; k < cnt; k++) {
            if (*src == 0xfe)
                *dst++ = key;
            else
                *dst++ = ((((pal[*src].r & 0xf8) | 0xff00) << 5 | (pal[*src].g & 0xf8)) << 2) | (pal[*src].b >> 3);
            src++;
        }
        off += size[i];
    }
    return r;
}

/* D5b: fun_0041e250 */
// 64,750 unused declarations, as in 41E020 (symbol numbers decide operand order in C2)
#define ZT1(n) typedef int zt##n;
#define ZT10(n) ZT1(n##0) ZT1(n##1) ZT1(n##2) ZT1(n##3) ZT1(n##4) ZT1(n##5) ZT1(n##6) ZT1(n##7) ZT1(n##8) ZT1(n##9)
#define ZT100(n) ZT10(n##0) ZT10(n##1) ZT10(n##2) ZT10(n##3) ZT10(n##4) ZT10(n##5) ZT10(n##6) ZT10(n##7) ZT10(n##8) ZT10(n##9)
#define ZT1000(n) ZT100(n##0) ZT100(n##1) ZT100(n##2) ZT100(n##3) ZT100(n##4) ZT100(n##5) ZT100(n##6) ZT100(n##7) ZT100(n##8) ZT100(n##9)
#define ZT8000(n) ZT1000(n##1) ZT1000(n##2) ZT1000(n##3) ZT1000(n##4) ZT1000(n##5) ZT1000(n##6) ZT1000(n##7) ZT1000(n##8)
ZT8000(1) ZT8000(2) ZT8000(3) ZT8000(4) ZT8000(5) ZT8000(6) ZT8000(7) ZT8000(8)
ZT100(901) ZT100(902) ZT100(903) ZT100(904) ZT100(905) ZT100(906) ZT100(907) ZT10(9080) ZT10(9081) ZT10(9082) ZT10(9083) ZT10(9084)

// size of the header with its row table
static inline int hs_41E250(Fr_41E250 *p) { return p->h * 4 + 0x14; }
static inline unsigned short *pix_41E250(Fr_41E250 *p) { return (unsigned short *)((char *)p + p->h * 4 + 0x14); }
static inline Fr_41E250 *frame_41E250(Tex_41D7F0 *b, int i)
{
    return b == 0 ? 0 : (Fr_41E250 *)((char *)b + b->e[i].off);
}
// 5-6-5 to 5-5-5
static inline unsigned short c565_41E250(unsigned short k) { return (k & 0x1f) | ((k >> 1) & 0x7fe0); }
// copy of a 5-6-5 texture, converted to 1-5-5-5: the key colour stays without the alpha bit
// 41E250 BitmapFlx::Convert565To1555: Returns a new copy of a 5-6-5 picture as 1-5-5-5. Unused.
char *TexMgr_41D260::to555(Tex_41D7F0 *b)
{
    int n = b->h.count;
    Ent_41D7F0 *l = &b->e[n - 1];
    int size = l->len + l->off;
    char *r = (char *)operator new(size);
    memcpy(r, b, size);
    for (int i = 0; i < n; i++) {
        Fr_41E250 *d = frame_41E250((Tex_41D7F0 *)r, i);
        Fr_41E250 *s = frame_41E250(b, i);
        d->b8 = 1;
        unsigned short *dst = pix_41E250(d);
        unsigned short *src = pix_41E250(s);
        int cnt = (b->e[i].len - hs_41E250(s)) >> 1;
        unsigned short k = s->key;
        unsigned short key = c565_41E250(k);
        d->key = key;
        for (int j = 0; j < cnt; j++) {
            if (!s->b30 && *src == k)
                *dst++ = key;
            else
                *dst++ = ((*src >> 1) & 0xffe0) | (*src & 0x1f) | 0x8000;
            src++;
        }
    }
    return r;
}
