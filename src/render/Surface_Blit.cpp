// vc5flags: /Oa
/* Pk_O6e: fun_005e1e40 (O6e_sonnet) */
#include "math/Rect.h"
#include "render/Surface_754348.h"
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
extern u8 *g_pal_5E1E40;
unsigned __fastcall Surface_PackColor(unsigned char r, unsigned char g, unsigned char b, struct PixFmt_5E1340 *f);
struct Surf_5E1E40 : public Surface_754348 {
    void blit(Surf_5E1E40 *d, int x, int y, Rect_5E11C0 *r);
};
// 5E1E40 Surface::Blit: Copies a rectangle of another picture, changing 8-bit pixels to 16-bit ones if needed.
void Surf_5E1E40::blit(Surf_5E1E40 *d, int x, int y, Rect_5E11C0 *r)
{
    if (!r) r = (Rect_5E11C0 *)&m04;
    Rect_5E11C0 s = *r;
    s.x1++;
    s.y1++;
    s.ClipTo((Rect_5E11C0 *)&m04);
    Rect_5E11C0 t;
    t.x0 = x;
    t.y0 = y;
    t.x1 = s.x1 + x - s.x0;
    t.y1 = s.y1 + y - s.y0;
    t.ClipTo((Rect_5E11C0 *)&d->m04);
    u8 *sp = pix + ((t.y0 + s.y0 - y) * w + t.x0 + s.x0 - x) * bytespp;
    u8 *dp = d->pix + (t.y0 * d->w + t.x0) * d->bytespp;
    int n = t.x1 - t.x0;
    int ss = (w - n) * bytespp;
    int ds = (d->w - n) * d->bytespp;
    int rows = t.y1 - t.y0;
    if (n <= 0) return;
    if (bytespp == d->bytespp) {
        n *= bytespp;
        ss += n;
        ds += n;
        for (int j = 0; j < rows; j++) {
            memcpy(dp, sp, n);
            sp += ss;
            dp += ds;
        }
    } else if (bytespp <= d->bytespp) {
        if (m1c == 8) {
            if (d->m1c == 16) {
                u16 tab[256];
                u16 *q = tab;
                u8 *p = g_pal_5E1E40;
                for (int i = 0; i < 256; i++) {
                    *q++ = Surface_PackColor(p[0], p[1], p[2], (struct PixFmt_5E1340 *)d);
                    p += 4;
                }
                for (int j = 0; j < rows; j++) {
                    u8 *a = sp;
                    u16 *b = (u16 *)dp;
                    for (int k = 0; k < n; k++) { *b = tab[(char)*a]; a++; b++; }
                    sp += ss;
                    dp += ds;
                }
            } else {
                for (int j = 0; j < rows; j++) {
                    u8 *a = sp;
                    u8 *b = dp;
                    for (int k = 0; k < n; k++) {
                        u8 *c = g_pal_5E1E40 + (char)*a * 4;
                        *b++ = c[0];
                        *b++ = c[1];
                        *b++ = c[2];
                        a++;
                    }
                    sp += ss;
                    dp += ds;
                }
            }
        }
    }
}
