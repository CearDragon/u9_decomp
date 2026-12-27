#include "ui/GumpBitmap_74B6B8.h"
#include "ui/GumpBitmap_5083F0.h"
#include "ai/AI_Pirate_5044F0.h"

// 5084B0 GumpBitmap::FreeTextures: Frees the texture numbers of all tiles.
void GumpBitmap::FreeTextures()
{
#if U9_VER >= 118   // 1.07 only marks the bitmap and keeps the numbers
    int i = 0;
    m510 |= 4;
    for (i = 0; i < m10; i++) {
        unsigned h = arr[i];
        if (h) {
            __int64 key = h;
            void *t = g_ActiveBitmapFlx_0084F7F4->GetMemoryBitmap(h);
            if (t) delete t;
            ((TexMgr64_O1d *)g_ActiveBitmapFlx_0084F7F4)->FreeMemoryBitmap(key);
            arr[i] = 0;
        }
    }
    m10 = 0;
#else
    m510 |= 4;
#endif
}

struct Vt_5085C0 { float x, z, y, r, g, b, a; float _1c[3]; float w28, u, v; };   // 0x34
struct Qd_5085C0 { Vt_5085C0 v[4]; };                                              // 0xd0, array at +0x18
struct I8_5085C0 { unsigned __int64 v; };
struct Tx_5085C0 { I8_5085C0 AllocateMemoryBitmap(); void SetMemoryBitmap(unsigned __int64, void *); int GetMemoryBitmap(int); };
#define FLX ((Tx_5085C0 *)g_flx_5085C0)
inline void put_5085C0(float &d, float s) { d = s; }
inline void uv_5085C0(Vt_5085C0 &p, float a, float b) { p.u = a; p.v = b; }
inline void xy_5085C0(Vt_5085C0 &p, float a, float b) { p.x = a; p.y = b; }
#if U9_VER >= 118
#define TILE_NO m14
#define TILES 0x18
#else
extern int g_107_974574;                         // 1.07: one count for all bitmaps
#define TILE_NO g_107_974574
#define TILES 0x14
#endif
// 5085C0 GumpBitmap::BuildTiles: Cuts the bitmap into texture tiles and sets the corners of each one on the screen.
void C_5085C0::BuildTiles(float ox, float oy)
{
    s4();
    TILE_NO = 0;
    int h1 = m08->h - 1;
    int w1 = m08->w - 1;
    int y = 0;
    for (; y < h1; y += g_ty_5085C0) {
        int ch;
        if (y + g_ty_5085C0 > h1) ch = h1 - y; else ch = g_ty_5085C0;
        for (int x = 0; x < w1; x += g_tx_5085C0) {
            int cw;
            if (x + g_tx_5085C0 > w1) cw = w1 - x; else cw = g_tx_5085C0;
            unsigned __int64 id;
            if (TILE_NO >= m10) {
                id = FLX->AllocateMemoryBitmap().v;
                m4f8[m10] = (int)id;
                m10++; TILE_NO++;
                FLX->SetMemoryBitmap(id, 0);
            } else {
                int k = m4f8[TILE_NO]; TILE_NO++; id = (unsigned)k;
            }
            int t = FLX->GetMemoryBitmap((int)id);
            Hdr_5085C0 *p = sc(t, x, y, cw, ch);
            if (m510 & 8) {
                unsigned *q = p == 0 ? 0 : (unsigned *)((char *)p + p->off);
                *q &= 0xfffffcff;
            }
            FLX->SetMemoryBitmap(id, p);
            int pw = p->w, ph = p->h;
            float fw = (float)cw, fh = (float)ch;
#if U9_VER >= 105
            float rv = (float)(fh / (float)ph);
            Vt_5085C0 *v = ((Qd_5085C0 *)((char *)this + TILES))[TILE_NO - 1].v;
            v[0].x = (float)x + ox;
            v[0].y = (float)((float)y + oy);
            v[0].u = 0.0009f;
            v[0].v = 0.0009f;
            float ru = (float)(fw / (float)pw);
            v[1].x = fw + v[0].x;
            v[1].y = v[0].y;
            v[1].u = (float)(ru - -0.0009f);
            v[1].v = 0.0009f;
            v[2].x = fw + v[0].x;
            v[2].y = fh + v[0].y;
            v[3].u = 0.0009f;
            v[3].x = v[0].x;
            v[2].u = (float)(ru - -0.0009f);
            v[0].z = v[1].z = v[2].z = v[3].z = 3.0f;
            v[2].v = rv - -0.0009f;
            v[3].y = fh + v[0].y;
            v[3].v = rv - -0.0009f;
#else   // no small shift against bleeding edges yet
            float ru = (float)(fw / (float)pw);
            float rv = (float)(fh / (float)ph);
            Vt_5085C0 *v = ((Qd_5085C0 *)((char *)this + TILES))[TILE_NO - 1].v;
            v[0].x = (float)x + ox;
            v[0].y = (float)((float)y + oy);
            v[0].u = 0.0f;
            v[0].v = 0.0f;
            v[1].x = fw + v[0].x;
            v[1].y = v[0].y;
            v[1].u = ru;
            v[1].v = 0.0f;
            v[2].x = fw + v[0].x;
            v[2].y = fh + v[0].y;
            v[2].u = ru;
            v[2].v = rv;
            v[3].x = v[0].x;
            v[3].y = fh + v[0].y;
            v[3].u = 0.0f;
            v[3].v = rv;
            v[0].z = v[1].z = v[2].z = v[3].z = 3.0f;
#endif
            v[0].r = v[1].r = v[2].r = v[3].r = 255.0f;
            v[0].g = v[1].g = v[2].g = v[3].g = 255.0f;
            v[0].b = v[1].b = v[2].b = v[3].b = 255.0f;
            v[0].a = v[1].a = v[2].a = v[3].a = 255.0f;
            v[0].w28 = v[1].w28 = v[2].w28 = v[3].w28 = 0.0f;
        }
    }
}
