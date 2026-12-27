#include "render/glide/GlideRasterizer_59D840.h"
#include "render/directx7/DirectX7Rasterizer_59BFE0.h"
#include "render/glide/GlideRasterizer_5A0840.h"

// 5A0200 GlideRasterizer::SaveScreenshot: Reads the front buffer and writes it as a 24-bit TGA file.
void GlideRasterizer::SaveScreenshot(void *name)
{
    if (m_450564)
        return;
    name = f711870((const char *)name, g_79c89c);
    if (!name)
        return;
    Tga_5A0200 hdr;
    hdr.b0 = 0;
    hdr.b1 = 0;
    hdr.b2 = 2;
    hdr.s3 = 0;
    hdr.s5 = 0;
    hdr.b7 = 0;
    hdr.s8 = 0;
    hdr.sa = 0;
    hdr.w = (short)m_44;
    hdr.h = (short)m_48;
    hdr.bpp = 0x18;
    hdr.desc = 0;
    FUN_007141e0((char *)&hdr, 0x12, 1, name);
#if U9_VER >= 118
    unsigned short *buf = (unsigned short *)FUN_007108f0(m_48 * m_44 * 2);
    unsigned char *row = (unsigned char *)FUN_007108f0(m_44 * 3);
    if (buf) {
        if (row) {
        g_afc354(0, 0, 0, m_44, m_48, m_44 * 2, (int)buf);
        unsigned short *s = buf + (m_48 - 1) * m_44;
        for (int y = 0; y < m_48; y++) {
            unsigned char *d = row;
            for (int x = 0; x < m_44; x++) {
                d[0] = (unsigned char)((*s & 0x1f) << 3);
                d[1] = (unsigned char)((*s & 0x7e0) >> 3);
                d[2] = (unsigned char)((*s & 0xf800) >> 8);
                s++;
                d += 3;
            }
            FUN_007141e0((char *)row, 3, m_44, name);
            s -= m_44 * 2;
        }
        }
    }
    if (buf)
        FUN_007108e0(buf);
    if (row)
        FUN_007108e0(row);
#else
    // 1.07 locks the front buffer and always writes 480 lines of 640 points, also in other resolutions.
    LfbInfo_5A0390 info;
    info.size = sizeof(info);
    if (g_grLfbLock_5A0390(0, 0, 0xff, 0, 0, &info) == 1) {
        char *from = info.ptr + (m_48 - 1) * info.stride;
        for (int y = 0; y < 480; y++) {
            unsigned short line[640];
            unsigned char out[640 * 3];
            memcpy(line, from, sizeof(line));
            for (int x = 0; x < 640; x++) {
                out[x * 3] = line[x] << 3;
                out[x * 3 + 1] = (line[x] >> 3) & 0xfc;
                out[x * 3 + 2] = (line[x] >> 8) & 0xf8;
            }
            FUN_007141e0((char *)out, 3, 640, name);
            from -= info.stride;
        }
        g_grLfbUnlock_5A0390(0, 0);
    }
#endif
    f711600(name);
}

// 5A0650 GlideRasterizer::DrawLine: Draws a line of one color between two points in screen space (y = depth), untextured and unfiltered.
void Class_5A0650::DrawLine(V3_5A0650 *a, V3_5A0650 *b, unsigned int c) {
    if (!m_450564) {
        float R = (float)((c >> 16) & 0xff);
        float G = (float)((c >> 8) & 0xff);
        float B = (float)(c & 0xff);
        float A = (float)(c >> 24);
        LV_5A0650 vv[2];
        float q1 = (float)(int)(a->x * 16.0f) * 0.0625f; vv[0].x = q1;
        float q2 = (float)(int)(a->z * 16.0f) * 0.0625f; vv[0].y = q2;
        vv[0].z = a->y;
        vv[0].rhw = m_49cc8 / a->y;
        vv[0].r = R; vv[0].g = G; vv[0].b = B; vv[0].a = A;
        float q3 = (float)(int)(b->x * 16.0f) * 0.0625f; vv[1].x = q3;
        float q4 = (float)(int)(b->z * 16.0f) * 0.0625f; vv[1].y = q4;
        vv[1].z = b->y;
        vv[1].rhw = m_49cc8 / b->y;
        vv[1].r = R; vv[1].g = G; vv[1].b = B; vv[1].a = A;
        int old = m_450560->SetFiltering(0);
        if ((m_450568 & 6) != 4) {
            g_afc2fc_5A(1, 0, 0, 2, 0);
            m_450568 = (m_450568 & ~2) | 4;
        }
        g_afc360_5A(&vv[0], &vv[1]);
        m_450560->SetFiltering(old);
    }
}

struct Fan_5A0F20 { int n; VOut_5A0F20 *v; void set(int k, VOut_5A0F20 *p) { n = k; v = p; } };
// 5A0840 GlideRasterizer::EmitTriangle: Turns three lit points into Glide vertices with distance fade and draws them at once or queues them as translucent; an overbright copy goes into its own list.
void Cls_5A0840::EmitTriangle(VIn_5A0F20 *v0, VIn_5A0F20 *v1, VIn_5A0F20 *v2, float a4) {
    if (m_450564) return;
    VOut_5A0F20 *d;
    if (m_40 == 0 && (m_49cdc & 0xe) && !(m_49cdc & 0x40)) {
        if (m_49cc0 + 3 >= 0xafc8) return;
        if (m_49cbc >= 10000) return;
        d = &m_49ce8[m_49cc0];
        m_49cc0 += 3;
    } else {
        d = m_450150;
    }
    float q1 = (float)(int)(v0->x * 16.0f) * 0.0625f; d[0].x = q1;
    float q2 = (float)(int)(v0->y * 16.0f) * 0.0625f; d[0].y = q2;
    d[0].w = v0->w;
    d[0].depth = m_49cc8 / v0->w;
    d[0].r = v0->r; d[0].g = v0->g; d[0].b = v0->b;
    float q3 = (float)(int)(v1->x * 16.0f) * 0.0625f; d[1].x = q3;
    float q4 = (float)(int)(v1->y * 16.0f) * 0.0625f; d[1].y = q4;
    d[1].w = v1->w;
    d[1].depth = m_49cc8 / v1->w;
    d[1].r = v1->r; d[1].g = v1->g; d[1].b = v1->b;
    float q5 = (float)(int)(v2->x * 16.0f) * 0.0625f; d[2].x = q5;
    float q6 = (float)(int)(v2->y * 16.0f) * 0.0625f; d[2].y = q6;
    d[2].w = v2->w;
    d[2].depth = m_49cc8 / v2->w;
    d[2].r = v2->r; d[2].g = v2->g; d[2].b = v2->b;
    if (a4 < 0.0f) {
        d[0].a = v0->a; d[1].a = v1->a; d[2].a = v2->a;
    } else {
        d[2].a = a4; d[1].a = a4; d[0].a = a4;
    }
    if (m_29) {
        if (d[0].w > m_30) {
            if (d[0].w >= m_2c) d[0].a = 0.0f;
            else d[0].a = (m_2c - d[0].w) / m_34 * d[0].a;
        }
        if (d[1].w > m_30) {
            if (d[1].w >= m_2c) d[1].a = 0.0f;
            else d[1].a = (m_2c - d[1].w) / m_34 * d[1].a;
        }
        if (d[2].w > m_30) {
            if (d[2].w >= m_2c) d[2].a = 2.0f;
            else d[2].a = (m_2c - d[2].w) / m_34 * d[2].a;
        }
    }
    if (m_49cdc & 0x20) {
        g_AFC2B0 = (float)(unsigned)m_49cd4->f24 * v0->tu * d[0].depth;
        g_AFC2B4 = (float)(unsigned)m_49cd4->f24 * v1->tu * d[1].depth;
        g_AFC2B8 = (float)(unsigned)m_49cd4->f24 * v2->tu * d[2].depth;
        g_AFC2A0 = (float)(unsigned)m_49cd4->f28 * v0->tv * d[0].depth;
        g_AFC2A4 = (float)(unsigned)m_49cd4->f28 * v1->tv * d[1].depth;
        g_AFC2A8 = (float)(unsigned)m_49cd4->f28 * v2->tv * d[2].depth;
        for (int i = 0; i < m_450420; i++) {
            d[0].tc[i].u = g_AFC2B0; d[1].tc[i].u = g_AFC2B4; d[2].tc[i].u = g_AFC2B8;
            d[0].tc[i].v = g_AFC2A0; d[1].tc[i].v = g_AFC2A4; d[2].tc[i].v = g_AFC2A8;
            d[0].tc[i].d = d[0].depth; d[1].tc[i].d = d[1].depth; d[2].tc[i].d = d[2].depth;
        }
    }
    if (m_40) {
        if (!m_49ce4) { vf0C0(0); m_49ce4 = 1; }
        if (m_40 == 2) {
            float r = (float)((m_3c >> 16) & 0xff);
            d[0].r = d[1].r = d[2].r = r;
            float g = (float)((m_3c >> 8) & 0xff);
            d[0].g = d[1].g = d[2].g = g;
            float b = (float)(m_3c & 0xff);
            d[0].b = d[1].b = d[2].b = b;
            g_AFC360(&d[0], &d[1]);
            g_AFC360(&d[0], &d[2]);
            g_AFC360(&d[1], &d[2]);
        } else {
            g_AFC368(&d[0], &d[1], &d[2]);
        }
        g_98C764 += 3; g_98C760++;
        return;
    }
    if ((m_49cdc & 0xe) && !(m_49cdc & 0x40)) {
        float k;
        if (v0->w < v1->w) { if (v0->w < v2->w) k = v0->w; else k = v2->w; }
        else { if (v1->w < v2->w) k = v1->w; else k = v2->w; }
        int idx = (int)(m_49ccc * k);
        if (idx >= 0x20) idx = 0x1f;
        else if (idx < 0) idx = 0;
        Rec_5A0F20 *r = &m_ed9c[m_49cbc++];
        r->key = k;
        r->v = d;
        r->b = 0; r->a = 0;
        r->n = 3;
        vf0A4(&m_4971c[idx], r);
        r->ent = m_49cd4;
        m_49cc0 += 3; g_98C764 += 3;
        return;
    }
    if (!m_49ce4) { vf0C0(0); m_49ce4 = 1; }
    g_AFC368(&d[0], &d[1], &d[2]);
    g_98C764 += 3; g_98C760++;
    if (m_49cdc & 0x10) {
        if (m_49cb8 >= 20000) return;
        if (m_49cc0 + 3 >= 0xafc8) return;
        Elem_5A0F20 *e = &m_401f48[m_49cb8++];
        e->next = m_450148; m_450148 = e;
        VOut_5A0F20 *q0 = &m_49ce8[m_49cc0];
        ((Fan_5A0F20 *)&e->n)->set(3, q0);
        memcpy(e->v, d, 3 * sizeof(VOut_5A0F20));
        VOut_5A0F20 *q = e->v;
        q[0].r = v0->e1c; q[0].g = v0->e20; q[0].b = v0->e24;
        q[1].r = v1->e1c; q[1].g = v1->e20; q[1].b = v1->e24;
        q[2].r = v2->e1c; q[2].g = v2->e20; q[2].b = v2->e24;
        m_49cc0 += 3; g_98C764 += 3;
    }
}
