#include "render/software/SoftwareRasterizer_74FE30.h"
#include "render/software/SoftwareRasterizer_5A20E0.h"
#include "render/software/SoftRaster_5A2180.h"

// 5A2080 SoftwareRasterizer::SoftwareRasterizer: Unused. Constructor of the unfinished software rasterizer; sets the area limit for large polygons.
SoftwareRasterizer::SoftwareRasterizer() { m_49d08 = 0x551c4000; }

/* D3c: unused methods of the software renderer (class 0074FE30) */
// 5A20E0 SoftwareRasterizer::SetScreenSize: Unused. Stores width and height, prepares the assembly routines for them and clears the tile lists once.
void Soft_5A20E0_D3c::SetScreenSize(int w, int h)
{
    m_49ce8 = w;
    m_49cec = h;
    SoftTile_SetTargetSize_5181F0(w, h);
    if (!g_131c6c0_D3c) {
        g_131c6c0_D3c = 1;
        g_afc3ac_D3c = -1;
        g_afc3a8_D3c = 0.0f;
        int i;
        for (i = 0; i < 31; i++) g_afc3d0_D3c[i] = 0;
        for (i = 0; i < 41; i++) g_afc5d8_D3c[i] = 0;
    }
    SoftTile_SetBackgroundSize_519030(w, h);
    SoftTile_SetPixelDoubling_518FB0(0, 0);
}

// 5A2180 SoftwareRasterizer::SetDepthWrite: Does nothing in the software rasterizer.
void __stdcall SetDepthWrite(int) {}
// 5A2190 SoftwareRasterizer::SetDepthFunction: Does nothing in the software rasterizer.
void __stdcall SetDepthFunction(int) {}
// 5A2440 SoftwareRasterizer::SwapBuffers: Does nothing in the software rasterizer.
void __cdecl SwapBuffers(void) {}
// 5A2FA0 SoftRaster_AllocWords: Takes n words from a memory block by moving its free pointer; returns the start.
int *PtrAdv_5A2FA0::adv(int n) { int *o = p; p = o + n; return o; }

/* D3c: unused methods of the software renderer (class 0074FE30) */
// 5A21A0 SoftwareRasterizer::AttachView: Unused. Stores the view and takes its frame buffer address.
void Soft_5A20E0_D3c::AttachView(View_5A20E0_D3c *v)
{
    m_10 = v;
    SoftTile_SetBytesPerPixel_518EC0(1);
    m_49d10 = m_10->p114->w43c;
}
// one lit triangle, transformed and projected
// 5A22A0 SoftwareRasterizer::DrawFace: Unused. Projects the three lit points of a mesh face and draws the triangle.
void Soft_5A20E0_D3c::DrawFace(const Face_5A20E0_D3c *f, const Vert_5A20E0_D3c *verts)
{
    if (f->mat->flag3()) return;
    if (f->mat->flag17()) m_49cf0 = 1;
    else m_49cf0 = 0;
    Out_5A20E0_D3c o[3];
    for (int i = 0; i < 3; i++) {
        V3_5A20E0_D3c p;
        m_10->m44.TransformPointTo(&verts[f->e[i].idx].p, &p);
        float w = 1.0f / p.y;
        p.x = m_10->f8 * w * p.x + m_10->fa4;
        p.z = m_10->fa8 - m_10->fc * w * p.z;
        o[i].x = p.x;
        o[i].y = p.z;
        o[i].z = p.y;
        o[i].r = f->e[i].r;
        o[i].g = f->e[i].g;
        o[i].b = f->e[i].b;
        o[i].u = f->mat->e[i].u;
        o[i].v = f->mat->e[i].v;
        o[i].w = w;
    }
    EmitTriangle(&o[0].x, &o[1].x, &o[2].x);
}
// 5A3180 SoftRaster_ResetClipPoints: Unused. Sets the free pointer for clip points back.
void SoftRaster_ResetClipPoints() { g_afc450_D3c = g_afc454_D3c; }

// 5A21D0 SoftwareRasterizer::SetMaterial: Takes transparency, untextured flag and the pixels, sizes and pixel depth of the texture of a mesh material.
void SoftwareRasterizer::SetMaterial(int qi)
{
    Q_0074FE30 *q = (Q_0074FE30 *)qi;
    if (q->bd < 0xff) {
        m_49d00 = 1;
        m_49d04 = 0x100 - q->bd;
    } else {
        m_49d00 = 0;
    }
    if (q->b4 & 1) {
        m_04 |= 2;
        return;
    }
    m_04 &= ~2;
    Obj5E *o = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(q->w0);
    if (o) {
        Sub_0074FE30 *s = (Sub_0074FE30 *)((char *)o + o->t[q->b10].off);
        m_49cf4 = &s->data[s->cnt];
        m_49cf8 = (o->c >> 12) & 0xf;
        m_49cf9 = (o->c >> 16) & 0xf;
        m_49cfa = ~(s->first >> 30) & 1;
        m_49cfc = (char)s->first;
        FUN_007108e0(o);
    }
}

// 5A23F0 SoftwareRasterizer::FlushQueues: Draws all collected polygons into the frame buffer.
void SoftwareRasterizer::FlushQueues(u8)
{
    P1_0074FE30 *o = (P1_0074FE30 *)m_10;
    int h = m_49d18, w = m_49d14;
    m_49d10 = o->p114->w43c;
    P2_0074FE30 *p = ((P1_0074FE30 *)m_10)->p114;
    RenderTiles((h * p->w14 + w) * p->w20 + m_49d10);
    SoftTile_SetComposite(0);
}

/* D7a: unused method of the software renderer (class 0074FE30) */
// a line, drawn as two triangles one pixel wide
// 5A2450 SoftwareRasterizer::DrawThickLine: Unused. Draws a line of one color as two thin triangles, one pixel wide.
void Soft_5A20E0_D3c::DrawThickLine(float x0, float y0, float x1, float y1, Col_5A20E0_D3c col)
{
    Out_5A20E0_D3c a, b, c, d;
    m_4 = 2;
    float dx = (float)(x1 - x0);
    float dy = (float)(y1 - y0);
    float k = 0.5 / sqrt(dx * dx + dy * dy);
    float kx = dx * k;
    float ky = dy * k;
    c.x = (float)(int)(x0 + ky);
    c.y = (float)(int)(y0 - kx);
    b.x = (float)(int)(x0 - ky);
    b.y = (float)(int)(y0 + kx);
    d.x = (float)(int)(x1 - ky);
    d.y = (float)(int)(y1 + kx);
    a.x = (float)(int)(x1 + ky);
    a.y = (float)(int)(y1 - kx);
    b.z = 0.0f;
    c.z = 0.0f;
    a.z = 0.0f;
    d.z = 0.0f;
    unsigned char r = col.r;
    unsigned char g = col.g;
    unsigned char bl = col.b;
    b.r = r; b.g = g; b.b = bl;
    c.r = r; c.g = g; c.b = bl;
    a.r = r; a.g = g; a.b = bl;
    d.r = r; d.g = g; d.b = bl;
    EmitTriangle(&b.x, &c.x, &a.x);
    EmitTriangle(&b.x, &a.x, &d.x);
}
