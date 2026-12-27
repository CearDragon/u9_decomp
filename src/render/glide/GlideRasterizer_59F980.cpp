/* GlideRasterizer: 16 methods byte-matched by a class worker (K5_sonnet); model in include/cls/GlideRasterizer.h */

/* ---- all ---- */
#include "render/glide/GlideRasterizer_74FD10.h"
// 5A0600 GlideRasterizer::SetFarClipDistance: Stores the far distance and the matching depth scale (far / 65535).
void GlideRasterizer::SetFarClipDistance(float a) { F49CC8 = a * 1.52590219e-05f; m_50 = a; }
// 5A15A0 GlideRasterizer::GetGamma: Gives the gamma value three times, for red, green and blue.
void GlideRasterizer::GetGamma(float *a, float *b, float *c) { float t = m_450424; *c = t; *b = t; *a = t; }
// 5A1F20 GlideRasterizer::SetChromakeyFiltering: Allows or forbids smooth filtering of chroma-key textures and tells the texture cache.
void GlideRasterizer::SetChromakeyFiltering(int a) { if (!m_450564) { m_68 = a; if (m_450560) m_450560->SetChromakeyFiltering(a); } }
// 5A0070 GlideRasterizer::SetDepthWrite: Allows or forbids writing to the depth buffer.
void GlideRasterizer::SetDepthWrite(int a) { if (!m_450564) { if (m_49ce0 != a) { g_afc344(a); m_49ce0 = a; } } }
#ifdef U9_GOG
#define SWAP_59FFA0 1    /* GOG edit, see versions/gog.edits */
#else
#define SWAP_59FFA0 0
#endif
// 59FFA0 GlideRasterizer::SwapBuffers: Swaps the buffers and lets the texture cache balance itself; asleep it only clears the list of changed textures.
#if U9_VER >= 118
void GlideRasterizer::SwapBuffers() { if (m_450564) { g_ActiveBitmapFlx_0084F7F4->ReleaseFreedBitmaps(); return; } g_afc338(SWAP_59FFA0); m_450560->EndFrame(); }
#else
// 1.07: asleep it does nothing.
void GlideRasterizer::SwapBuffers() { if (!m_450564) { g_afc338(SWAP_59FFA0); m_450560->EndFrame(); } }
#endif
// 5A0010 GlideRasterizer::SetDepthBufferMode: Sets no depth buffer, Z buffer or W buffer (0, 1, 2).
void GlideRasterizer::SetDepthBufferMode(int a) {
    if (!m_450564) {
        switch (a) {
        case 0: g_afc340(0); return;
        case 1: g_afc340(1); return;
        case 2: g_afc340(2); return;
        }
    }
}
// 59FFD0 GlideRasterizer::ClearBuffers: Clears color (fog color, or gray without fog), alpha and depth.
void GlideRasterizer::ClearBuffers(int a, int b) {
    if (!m_450564) {
        if (m_0c) g_afc33c(M0C->GetColor(), a, b);
        else g_afc33c(0xff808080, a, b);
    }
}
// 59FA80 GlideRasterizer::SetFillMode: Switches texture filtering off for wireframe and on for normal drawing, then stores the mode as the base does; returns the old mode.
int GlideRasterizer::SetFillMode(int a, int *b) {
    if (m_450564) return 0;
    switch (a) {
    case 0: m_450560->SetFiltering(1); break;
    case 2: m_450560->SetFiltering(0); break;
    }
    return Rasterizer_74F840::SetFillMode(a, b);
}
#if U9_VER >= 107    // 1.05: Rasterizer::FlushOverbright
// 59FF30 GlideRasterizer::FlushOverbright: Draws the overbright polygons as an additive pass and empties the list.
void GlideRasterizer::FlushOverbright() {
    Nd2 *p = m_450148;
    if (p) {
        ApplyMaterialState(1);
        do {
            vf088(p->a, p->b);
            g_98c760++;
            p = p->next;
        } while (p);
    }
    m_450148 = 0;
}
#endif
// 5A15C0 GlideRasterizer::Sleep: Deletes the texture cache, keeps the Glide state, closes the Glide window and marks the rasterizer as asleep.
void GlideRasterizer::Sleep() {
#if U9_VER >= 118
    if (!m_450564)    // 1.07 does not test this
#endif
    {
#if U9_VER >= 119
        Dev3 *p = m_450560;
        if (p) { p->f5abd40(); FUN_007108e0(p); m_450560 = 0; }
#endif
        g_afc37c(m_450428);
        g_afc2dc();
        m_450564 = 1;
        if (m_0c) M0C->s30();
    }
}
// 5A00A0 GlideRasterizer::SetDepthFunction: Sets the depth comparison (0-7).
void GlideRasterizer::SetDepthFunction(unsigned int a) {
    if (!m_450564) {
        switch (a) {
        case 0: g_afc348(0); return;
        case 1: g_afc348(1); return;
        case 2: g_afc348(2); return;
        case 3: g_afc348(3); return;
        case 4: g_afc348(4); return;
        case 5: g_afc348(5); return;
        case 6: g_afc348(6); return;
        case 7: g_afc348(7); return;
        }
    }
}
// 59F980 GlideRasterizer::SetMaterial: Selects the material as the base does and computes the Glide texture scale (longer side = 256) for it.
void GlideRasterizer::SetMaterial(int a) {
    Rasterizer_74F840::SetMaterial(a);
    if (EE->f24 && EE->f28) return;
    if (EE->w0c > EE->w0e) {
        EE->f24 = 0x100;
        EE->f28 = 1 << (EE->w0e - EE->w0c + 8);
    } else {
        EE->f28 = 0x100;
        EE->f24 = 1 << (EE->w0c - EE->w0e + 8);
    }
}
// 59FA00 GlideRasterizer::Set2DMaterial: Selects a material of the 2D list as the base does and computes the Glide texture scale for it.
void GlideRasterizer::Set2DMaterial(int a) {
    Rasterizer_74F840::Set2DMaterial(a);
    if (EE->f24 && EE->f28) return;
    if (EE->w0c > EE->w0e) {
        EE->f24 = 0x100;
        EE->f28 = 1 << (EE->w0e - EE->w0c + 8);
    } else {
        EE->f28 = 0x100;
        EE->f24 = 1 << (EE->w0c - EE->w0e + 8);
    }
}
// 59FEA0 GlideRasterizer::FlushLines: Draws the queued lines without texture and empties the list.
void GlideRasterizer::FlushLines() {
    if (!m_450564) {
        if (m_49cc4) {
            m_450560->SetFiltering(0);
            if ((m_450568 & 6) != 4) {
                g_afc2fc(1, 0, 0, 2, 0);
                m_450568 = (m_450568 & ~2) | 4;
            }
            for (int i = 0; i < m_49cc4; i++) {
                E78 *p = &m_2dcfc8[i];
                g_afc360(p, (char *)p + 0x3c);
            }
        }
        m_49cc4 = 0;
    }
}
// 5A0140 GlideRasterizer::SetMipMapLevel: Stores the mip-map option (0 off, 1-3; higher drops 0, 1 or 2 of the largest levels) and starts a new texture cache.
void GlideRasterizer::SetMipMapLevel(int a) {
    if (!m_450564) {
        if (a < 0) a = 0;
        else if (a > 3) a = 3;
        F64 = a;
        if (a == 0) { F5C = 0; F60 = 0; }
        else { F5C = 1; F60 = a - 1; }
        Dev3 *p = m_450560;
        if (p) { p->f5abd40(); FUN_007108e0(p); }
        m_450560 = new Dev3(F64);
        m_49ce4 = 0;
    }
}
// 5A14C0 GlideRasterizer::SetGamma: Sets one gamma value (0-20) for all colors and writes it into the options GammaRed, GammaGreen and GammaBlue.
void GlideRasterizer::SetGamma(float a, int, int) {
    if (a >= 0.0f && a <= 20.0) {
        m_450424 = a;
        g_afc334(a);
        char buf[16];
        sprintf(buf, g_fmt7_4f, (double)m_450424);
        strcpy(g_991704, buf);
        strcpy(g_9917b0, buf);
        strcpy(g_99185c, buf);
    }
}
