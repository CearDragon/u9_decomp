#include "render/directx7/DirectX7Rasterizer_595620_2.h"
#include "render/directx7/DirectX7Rasterizer_595620.h"
#include "render/directx7/DirectX7Rasterizer_595E80.h"

/* Pk_O1e: fun_00595620 (O1e_sonnet), fun_00595b20 (O9l_sonnet) */
// 595620 DirectX7Rasterizer::Initialize: Chooses and opens the display device, makes palette, fog and texture cache and records all state blocks; returns 1 on success. Until 1.18 with a message of its own if the device could not be opened (1.19: only those of CreateDirectDraw).
char Cls_5952A0::Initialize(int a, int b, int c) {
    const char *p;
    if (m_509) return 0;
    m_44 = a;
    m_48 = b;
    m_4c = c;
    if (g_990ae4) {
        p = ChooseDevice();
        m_49d34 = (int)p;
        if (p != 0) {
            char r = CreateDirectDraw(p);
#if U9_VER >= 119
            if (!r) return 0;
#else
            if (!r) { Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, "Unable to initialize Direct3D Device!"); return 0; }
#endif
        }
    } else {
        unsigned long v[11];
        sscanf(g_990c60, s_fmt1_5952A0, &v[0], &v[1], &v[2], &v[3], &v[4], &v[5], &v[6], &v[7], &v[8], &v[9], &v[10]);
        m_49d38.a = v[0];
        m_49d38.b = (unsigned short)v[1];
        m_49d38.c = (unsigned short)v[2];
        m_49d38.d[0] = (unsigned char)v[3];
        m_49d38.d[1] = (unsigned char)v[4];
        m_49d38.d[2] = (unsigned char)v[5];
        m_49d38.d[3] = (unsigned char)v[6];
        m_49d38.d[4] = (unsigned char)v[7];
        m_49d38.d[5] = (unsigned char)v[8];
        m_49d38.d[6] = (unsigned char)v[9];
        m_49d38.d[7] = (unsigned char)v[10];
        sscanf(g_990d0c, s_fmt2_5952A0, &v[0], &v[1], &v[2], &v[3], &v[4], &v[5], &v[6], &v[7], &v[8], &v[9], &v[10]);
        m_49d48.a = v[0];
        m_49d48.b = (unsigned short)v[1];
        m_49d48.c = (unsigned short)v[2];
        m_49d48.d[0] = (unsigned char)v[3];
        m_49d48.d[1] = (unsigned char)v[4];
        m_49d48.d[2] = (unsigned char)v[5];
        m_49d48.d[3] = (unsigned char)v[6];
        m_49d48.d[4] = (unsigned char)v[7];
        m_49d48.d[5] = (unsigned char)v[8];
        m_49d48.d[6] = (unsigned char)v[9];
        m_49d48.d[7] = (unsigned char)v[10];
        char r = CreateDirectDraw(0);
#if U9_VER >= 119
        if (!r) return 0;
#else
        if (!r) { Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, "Unable to initialize Direct3D Device!"); return 0; }
#endif
    }
    m_3b4->f14(4, *g_84f1c0_5952A0 + 4, &m_4b8, 0);
    {
        unsigned char e[4];
        e[0] = 0x40; e[1] = 0x40; e[2] = 0x40;
        e[3] = 0;
        int hr = m_4b8->f18(0, 0xfe, 1, e);
        if (hr < 0) {
            Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, s_pal_5952A0);
            vD8(hr);
        }
    }
    m_40 = 0;
    m_3c = -256;
    if (m_0c == 0) m_0c = new Obj0c_5952A0(0);
    m_0c->SetDevice_494DE0(m_3bc);
    Caps_5952A0 caps;
    memset(&caps, 0, sizeof(caps));
    m_3bc->f0c(&caps);
    m_564 = caps.f98;
    m_56c = caps.f9c;
    m_568 = caps.fa0;
    m_570 = caps.fa4;
    if (caps.f98 < -1.0f) m_560 = 1; else m_560 = 0;
    if (m_3a8 == 0) {
        m_3a8 = new Sub3A8_5952A0;
        if (m_3a8 == 0) return 0;
        m_3a8->f4 = m_4b8;
        m_3a8->owner = this;
    }
if (!CreateChromakeyStateBlock()) {Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, s_chroma_5952A0); return 0; }
m_520 = (int)CreateTexturedStateBlock(0);
 if (!m_520) { Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, s_tex_5952A0); return 0; }
m_51c = (int)CreateSpecularStateBlock(0);
 if (!m_51c) { Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, s_spec_5952A0); return 0; }
m_524 = (int)CreateSolidColorStateBlock(0);
 if (!m_524) { Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, s_solid_5952A0); return 0; }
if (!CreateAdditionalStateBlocks(0)) { Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, s_add_5952A0); return 0; }
return 1;}
// 595B20 DirectX7Rasterizer::CreateOneStageChromakeyBlock: Records the chroma-key states for one texture stage and can validate them; returns the block, 0 on failure.
int Cls_5952A0::CreateOneStageChromakeyBlock(char flag) {
    char ok = 0;
    void *tok;
    unsigned n;
    if (m_3bc->f58() < 0) return 0;
    do {
        if (m_3bc->f50(0xf, 1) < 0) break;
        if (m_3bc->f50(0x19, 5) < 0) break;
        if (m_3bc->f94(0, 2, 2) < 0) break;
        if (m_3bc->f94(0, 3, 0) < 0) break;
        if (m_3bc->f94(0, 1, 4) < 0) break;
        if (m_3bc->f94(0, 5, 2) < 0) break;
        if (m_3bc->f94(0, 6, 0) < 0) break;
        if (m_3bc->f94(0, 4, 4) < 0) break;
        ok = 1;
    } while (0);
    if (m_3bc->f5c(&tok) < 0) return 0;
    if (!ok) {
        Dev_5952A0 *d = m_3bc;
        d->fa4(tok);
        return 0;
    }
    if (flag) {
        SB_5952A0 s;
        memset(&s, 0, sizeof(s));
        s.ca = 0;
        s.c8 = 0x506;
        s.b3 = 0;
        s.b2 = 1;
        s.b4 = 1;
        s.b5 = 1;
        void *t = (void *)m_3a8->GetTexture(&s);
        if (m_3bc->f8c(0, t) < 0) { m_3bc->fa4(tok); return 0; }
        if (m_3bc->f8c(1, 0) < 0) { m_3bc->fa4(tok); return 0; }
        if (m_3bc->f94(0, 0xd, 3) < 0) { m_3bc->fa4(tok); return 0; }
        if (m_3bc->f94(0, 0xe, 3) < 0) { m_3bc->fa4(tok); return 0; }
        if (m_3bc->f94(0, 0x10, 1) < 0) { m_3bc->fa4(tok); return 0; }
        if (m_3bc->f94(0, 0x11, 1) < 0) { m_3bc->fa4(tok); return 0; }
        if (m_3bc->f94(0, 0x12, 2) < 0) { m_3bc->fa4(tok); return 0; }
        if (m_3bc->f98(&n) < 0 || n > 1) {
            m_3bc->f8c(1, 0);
            m_3bc->fa4(tok);
            return 0;
        }
    }
    return (int)tok;
}

extern int g_990db8;
// 595AA0 DirectX7Rasterizer::CreateChromakeyStateBlock: Records the chroma-key state block with one or two texture stages according to the option MultiPassChromakey; returns success.
bool Cls_595620::CreateChromakeyStateBlock()
{
    if (!m3fc3bc)
        return false;
    switch (g_990db8) {
    default:
        m49d30 = 1;
        m3fc518 = CreateTwoStageChromakeyBlock(1);
        if (!m3fc518) {
    case 0:
            m49d30 = 0;
            m3fc518 = CreateOneStageChromakeyBlock(0);
        }
        return m3fc518 ? true : false;
    case 1:
        m49d30 = 1;
        m3fc518 = CreateTwoStageChromakeyBlock(0);
        return m3fc518 ? true : false;
    }
}

// 597AF0 DirectX7Rasterizer::FlushLines: Only resets the line counter; the DirectX rasterizers draw no queued lines.
void Cls_595E80::FlushLines() { m_49cc4 = 0; }
// 598040 DirectX7Rasterizer::AllocTriangle: Reserves three vertices and indices in the newest batch of the current material, or in a fresh batch; returns the vertices.
Batch_595E80 *Cls_595E80::AllocTriangle() {
    g_98c760++;
    Batch_595E80 *b = m_49cd4->head;
    if (b && b->n + 3 < 0x5a) {
        V32_595E80 *r = &b->verts[b->base];
        b->idx[b->n] = (short)b->base; b->n++; b->base++;
        b->idx[b->n] = (short)b->base; b->n++; b->base++;
        b->idx[b->n] = (short)b->base; b->n++; b->base++;
        return (Batch_595E80 *)r;
    }
    if (m_21c == 0) FlushBatches();
    b = m_21c;
    m_21c = b->next;
    b->next = m_49cd4->head;
    m_49cd4->head = b;
    b->n = 3;
    b->base = 3;
    b->idx[0] = 0; b->idx[1] = 1; b->idx[2] = 2;
    return (Batch_595E80 *)b->verts;
}
// 598140 DirectX7Rasterizer::AllocPolygon: Reserves the vertices of a polygon in a batch of the current material and writes the indices of its triangles as a fan; returns the vertices.
Batch_595E80 *Cls_595E80::AllocPolygon(int k) {
    int cnt = k - 2;
    g_98c760 += cnt;
    int t = cnt * 3;
    Batch_595E80 *b = m_49cd4->head;
    if (b && (unsigned)(t + b->n) < 0x5a) {
        V32_595E80 *r = &b->verts[b->base];
        int i = 0;
        if (cnt > 0) {
            do {
                b->idx[b->n] = (short)b->base;
                b->n++;
                b->idx[b->n] = (short)(i + b->base + 1);
                b->n++;
                b->idx[b->n] = (short)(i + b->base + 2);
                b->n++;
                i++;
            } while (i < cnt);
        }
        b->base += k;
        return (Batch_595E80 *)r;
    }
    if (m_21c == 0) FlushBatches();
    b = m_21c;
    m_21c = b->next;
    b->next = m_49cd4->head;
    m_49cd4->head = b;
    b->n = 0;
    {
        int i = 0;
        if (cnt > 0) {
            do {
                b->idx[b->n] = 0;
                b->n++;
                b->idx[b->n] = (short)(i + 1);
                b->n++;
                b->idx[b->n] = (short)(i + 2);
                b->n++;
                i++;
            } while (i < cnt);
        }
    }
    b->base = k;
    return (Batch_595E80 *)b->verts;
}
// 598270 DirectX7Rasterizer::AllocOverbrightTriangle: Reserves three vertices and indices in the overbright list; returns the vertices.
Batch_595E80 *Cls_595E80::AllocOverbrightTriangle() {
    g_98c760++;
    Batch_595E80 *b = m_220;
    if (b && b->n + 3 < 0x5a) {
        V32_595E80 *r = &b->verts[b->base];
        b->idx[b->n] = (short)b->base; b->n++; b->base++;
        b->idx[b->n] = (short)b->base; b->n++; b->base++;
        b->idx[b->n] = (short)b->base; b->n++; b->base++;
        return (Batch_595E80 *)r;
    }
    if (m_21c == 0) FlushBatches();
    b = m_21c;
    m_21c = b->next;
    b->next = m_220;
    m_220 = b;
    b->n = 3;
    b->base = 3;
    b->idx[0] = 0; b->idx[1] = 1; b->idx[2] = 2;
    return (Batch_595E80 *)b->verts;
}
// 5975F0 DirectX7Rasterizer::Wake: Opens DirectDraw again after Sleep and makes palette, fog, texture cache and state blocks again.
void Cls_595E80::Wake_5975F0() {
    if (m_509) {
        Pe_595E80 e;
        m_509 = 0;
        CreateDirectDraw(0);
        m_3b4->f14(4, *g_84f1c0 + 4, &m_4b8, 0);
        e.r = 0x40; e.g = 0x40; e.b = 0x40;
        e.f = 0;
        int hr = m_4b8->f18(0, 0xfe, 1, &e);
        if (hr < 0) {
            Game_ShowError(g_Ev850228_595E80, 0x10, 0, s_pal_595E80);
            vD8(hr);
        }
        m_40 = 0;
        m_3c = -256;
        m_49ce4 = 0;
        m_0c->SetDevice_494DE0((int)m_3bc);
        m_0c->s34();
        if (m_3a8 == 0) {
            m_3a8 = new Sub3A8_595E80;
            m_3a8->f4 = m_4b8;
            m_3a8->owner = this;
        }
        CreateChromakeyStateBlock();
        m_520 = CreateTexturedStateBlock(0);
        m_51c = CreateSpecularStateBlock(0);
        m_524 = CreateSolidColorStateBlock(0);
        CreateAdditionalStateBlocks(0);
    }
}
/* fun_00595e80 (set 6 Q1: not first in the obj) */
// 595E80 DirectX7Rasterizer::CreateTwoStageChromakeyBlock: Records the chroma-key states for two texture stages (sharp edge, smooth color) and can validate them; returns the block, 0 on failure.
void *Cls_595E80::CreateTwoStageChromakeyBlock(char arg) {
    char ok = 0;
    void *p;
    unsigned u;
    SB_595E80 s;
    int h;
    if (m_3bc->f58() < 0) return 0;
    if (m_3bc->f50(15, 1) < 0) goto L;
    if (m_3bc->f50(25, 5) < 0) goto L;
    if (m_3bc->f94(0, 2, 2) < 0) goto L;
    if (m_3bc->f94(0, 3, 0) < 0) goto L;
    if (m_3bc->f94(0, 1, 4) < 0) goto L;
    if (m_3bc->f94(0, 5, 2) < 0) goto L;
    if (m_3bc->f94(0, 6, 0) < 0) goto L;
    if (m_3bc->f94(0, 4, 4) < 0) goto L;
    if (m_3bc->f94(1, 2, 2) < 0) goto L;
    if (m_3bc->f94(1, 3, 0) < 0) goto L;
    if (m_3bc->f94(1, 1, 4) < 0) goto L;
    if (m_3bc->f94(1, 5, 2) < 0) goto L;
    if (m_3bc->f94(1, 6, 1) < 0) goto L;
    if (m_3bc->f94(1, 4, 3) < 0) goto L;
    if (m_3bc->f94(0, 16, 1) < 0) goto L;
    if (m_3bc->f94(0, 17, 1) < 0) goto L;
    if (m_3bc->f94(0, 18, 2) < 0) goto L;
    ok = 1;
L:
    if (m_3bc->f5c(&p) < 0) return 0;
    if (!ok) { m_3bc->fa4(p); return 0; }
    if (arg) {
        memset(&s, 0, sizeof s);
        s.ca = 0;
        s.b3 = 0; s.b2 = 1; s.b4 = 1; s.b5 = 1;
        s.c8 = 0x506;
        h = m_3a8->GetTexture(&s);
        if (m_3bc->f8c(0, h) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f8c(1, h) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(0, 13, 3) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(0, 14, 3) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(1, 13, 3) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(1, 14, 3) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(1, 16, 2) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(1, 17, 2) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(1, 18, 3) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f98(&u) < 0 || u > 1) { m_3bc->f8c(1, 0); m_3bc->fa4(p); return 0; }
    }
    return p;
}
/* fun_00596350 (set 6 Q1: not first in the obj) */
// 596350 DirectX7Rasterizer::CreateSpecularStateBlock: Records the states of the additive overbright pass; returns the block, 0 on failure.
void *Cls_595E80::CreateSpecularStateBlock(char arg) {
    char ok = 0;
    void *p;
    unsigned u;
    if (m_3bc->f58() < 0) return 0;
    if (m_3bc->f50(0xf, 0) < 0) goto L;
    if (m_3bc->f94(0, 2, 2) < 0) goto L;
    if (m_3bc->f94(0, 3, 0) < 0) goto L;
    if (m_3bc->f94(0, 1, 3) < 0) goto L;
    if (m_3bc->f94(0, 5, 2) < 0) goto L;
    if (m_3bc->f94(0, 6, 0) < 0) goto L;
    if (m_3bc->f94(0, 4, 3) < 0) goto L;
    if (m_49d30) {
        if (m_3bc->f94(1, 1, 1) < 0) goto L;
        if (m_3bc->f94(1, 4, 1) < 0) goto L;
        m_3bc->f8c(1, 0);
    }
    if (m_3bc->f50(0x13, 5) < 0) goto L;
    if (m_3bc->f50(0x14, 2) < 0) goto L;
    ok = 1;
L:
    if (m_3bc->f5c(&p) < 0) return 0;
    if (!ok) { m_3bc->fa4(p); return 0; }
    if (arg) {
        if (m_3bc->f8c(0, 0) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f98(&u) < 0 || u > 1) { m_3bc->f8c(1, 0); m_3bc->fa4(p); return 0; }
    }
    return p;
}
/* fun_00596590 (set 6 Q1: not first in the obj) */
// 596590 DirectX7Rasterizer::CreateTexturedStateBlock: Records the states for normal textured triangles; returns the block, 0 on failure.
void *Cls_595E80::CreateTexturedStateBlock(char arg) {
    char ok = 0;
    void *p;
    unsigned u;
    SC_595E80 s;
    int h;
    if (m_3bc->f58() < 0) return 0;
    if (m_3bc->f50(0xf, 0) < 0) goto L;
    if (m_3bc->f94(0, 2, 2) < 0) goto L;
    if (m_3bc->f94(0, 3, 0) < 0) goto L;
    if (m_3bc->f94(0, 1, 4) < 0) goto L;
    if (m_3bc->f94(0, 5, 2) < 0) goto L;
    if (m_3bc->f94(0, 6, 0) < 0) goto L;
    if (m_3bc->f94(0, 4, 4) < 0) goto L;
    if (m_49d30) {
        if (m_3bc->f94(1, 1, 1) < 0) goto L;
        if (m_3bc->f94(1, 4, 1) < 0) goto L;
        if (m_3bc->f8c(1, 0) < 0) goto L;
    }
    ok = 1;
L:
    if (m_3bc->f5c(&p) < 0) return 0;
    if (!ok) { m_3bc->fa4(p); return 0; }
    if (arg) {
        memset(&s, 0, sizeof s);
        s.c8 = 0;
        s.ca = 0;
        s.b23 = 0; s.b5 = 1;
        h = m_3a8->GetTexture(&s);
        if (m_3bc->f8c(0, h) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(0, 0xd, 3) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(0, 0xe, 3) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(0, 0x10, 2) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(0, 0x11, 2) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f94(0, 0x12, 3) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f98(&u) < 0 || u > 1) { m_3bc->f8c(1, 0); m_3bc->fa4(p); return 0; }
    }
    return p;
}
/* fun_00596900 (set 6 Q1: not first in the obj) */
// 596900 DirectX7Rasterizer::CreateSolidColorStateBlock: Records the states for untextured alpha blended triangles; returns the block, 0 on failure.
void *Cls_595E80::CreateSolidColorStateBlock(char arg) {
    char ok = 0;
    void *p;
    unsigned u;
    if (m_3bc->f58() < 0) return 0;
    if (m_3bc->f50(0xf, 0) < 0) goto L;
    if (m_3bc->f94(0, 2, 2) < 0) goto L;
    if (m_3bc->f94(0, 3, 0) < 0) goto L;
    if (m_3bc->f94(0, 1, 3) < 0) goto L;
    if (m_3bc->f94(0, 5, 2) < 0) goto L;
    if (m_3bc->f94(0, 6, 0) < 0) goto L;
    if (m_3bc->f94(0, 4, 3) < 0) goto L;
    if (m_49d30) {
        if (m_3bc->f94(1, 1, 1) < 0) goto L;
        if (m_3bc->f94(1, 4, 1) < 0) goto L;
        m_3bc->f8c(1, 0);
    }
    if (m_3bc->f50(0x13, 5) < 0) goto L;
    if (m_3bc->f50(0x14, 6) < 0) goto L;
    ok = 1;
L:
    if (m_3bc->f5c(&p) < 0) return 0;
    if (!ok) { m_3bc->fa4(p); return 0; }
    if (arg) {
        if (m_3bc->f8c(0, 0) < 0) { m_3bc->fa4(p); return 0; }
        if (m_3bc->f98(&u) < 0 || u > 1) { m_3bc->f8c(1, 0); m_3bc->fa4(p); return 0; }
    }
    return p;
}

struct Device_596B40 {
    virtual int __stdcall v00();
    virtual int __stdcall v01();
    virtual int __stdcall v02();
    virtual int __stdcall v03();
    virtual int __stdcall v04();
    virtual int __stdcall v05();
    virtual int __stdcall v06();
    virtual int __stdcall v07();
    virtual int __stdcall v08();
    virtual int __stdcall v09();
    virtual int __stdcall v10();
    virtual int __stdcall v11();
    virtual int __stdcall v12();
    virtual int __stdcall v13();
    virtual int __stdcall v14();
    virtual int __stdcall v15();
    virtual int __stdcall v16();
    virtual int __stdcall v17();
    virtual int __stdcall v18();
    virtual int __stdcall v19();
    virtual int __stdcall SetRenderState(int state, int value);
    virtual int __stdcall v21();
    virtual int __stdcall BeginStateBlock();
    virtual int __stdcall EndStateBlock(int *block);
    virtual int __stdcall v24();
    virtual int __stdcall v25();
    virtual int __stdcall v26();
    virtual int __stdcall v27();
    virtual int __stdcall v28();
    virtual int __stdcall v29();
    virtual int __stdcall v30();
    virtual int __stdcall v31();
    virtual int __stdcall v32();
    virtual int __stdcall v33();
    virtual int __stdcall v34();
    virtual int __stdcall v35();
    virtual int __stdcall v36();
    virtual int __stdcall SetTextureStageState(int stage, int state, int value);
    virtual int __stdcall v38();
    virtual int __stdcall v39();
    virtual int __stdcall v40();
    virtual int __stdcall DeleteStateBlock(int block);
};
struct Blocks_596B40 {
    char _0[0x49d30 - STATS_BLOCK];
    char m_multi;
    char _1[0x3fc3bc - 0x49d31 + STATS_BLOCK];
    Device_596B40 *m_dev;
    char _2[0x158];
    int m_518;
    int m_51c;
    int m_520;
    int m_524;
    int m_528;
    int m_52c;
    int m_530;
    int m_534;
    int m_538;
    int m_53c;
    int m_540;
    int m_544;
    int m_548;
    int m_54c;
    int m_550;
    int m_554;
    int m_558;
    int m_55c;
    int CreateAdditionalStateBlocks(int);
};

// records the Direct3D state blocks (filter, wrap, blend); 0 = failed
// 596B40 DirectX7Rasterizer::CreateAdditionalStateBlocks: Records fourteen small state blocks for blending, filters and wrap or clamp; returns 1 if all blocks exist.
int Blocks_596B40::CreateAdditionalStateBlocks(int)
{
    char ok;
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetRenderState(0x13, 5) >= 0 && m_dev->SetRenderState(0x14, 2) >= 0) ok = 1;
    if (m_dev->EndStateBlock(&m_528) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_528); m_528 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetRenderState(0x13, 5) >= 0 && m_dev->SetRenderState(0x14, 6) >= 0) ok = 1;
    if (m_dev->EndStateBlock(&m_52c) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_52c); m_52c = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_multi) {
        if (m_dev->SetTextureStageState(0, 0x10, 1) >= 0 && m_dev->SetTextureStageState(0, 0x11, 1) >= 0 && m_dev->SetTextureStageState(0, 0x12, 2) >= 0 && m_dev->SetTextureStageState(1, 0x10, 2) >= 0 && m_dev->SetTextureStageState(1, 0x11, 2) >= 0 && m_dev->SetTextureStageState(1, 0x12, 3) >= 0) ok = 1;
    } else {
        if (m_dev->SetTextureStageState(0, 0x10, 2) >= 0 && m_dev->SetTextureStageState(0, 0x11, 2) >= 0 && m_dev->SetTextureStageState(0, 0x12, 3) >= 0) ok = 1;
    }
    if (m_dev->EndStateBlock(&m_530) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_530); m_530 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0x10, 1) >= 0 && m_dev->SetTextureStageState(0, 0x11, 1) >= 0 && m_dev->SetTextureStageState(0, 0x12, 2) >= 0 && (!m_multi || (m_dev->SetTextureStageState(1, 0x10, 1) >= 0 && m_dev->SetTextureStageState(1, 0x11, 1) >= 0 && m_dev->SetTextureStageState(1, 0x12, 2) >= 0))) ok = 1;
    if (m_dev->EndStateBlock(&m_534) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_534); m_534 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0x10, 2) >= 0 && m_dev->SetTextureStageState(0, 0x11, 2) >= 0 && m_dev->SetTextureStageState(0, 0x12, 3) >= 0) ok = 1;
    if (m_dev->EndStateBlock(&m_538) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_538); m_538 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0x10, 1) >= 0 && m_dev->SetTextureStageState(0, 0x11, 1) >= 0 && m_dev->SetTextureStageState(0, 0x12, 2) >= 0) ok = 1;
    if (m_dev->EndStateBlock(&m_53c) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_53c); m_53c = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0xd, 3) >= 0 && (!m_multi || m_dev->SetTextureStageState(1, 0xd, 3) >= 0)) ok = 1;
    if (m_dev->EndStateBlock(&m_550) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_550); m_550 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0xe, 3) >= 0 && (!m_multi || m_dev->SetTextureStageState(1, 0xe, 3) >= 0)) ok = 1;
    if (m_dev->EndStateBlock(&m_554) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_554); m_554 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0xd, 1) >= 0 && (!m_multi || m_dev->SetTextureStageState(1, 0xd, 1) >= 0)) ok = 1;
    if (m_dev->EndStateBlock(&m_558) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_558); m_558 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0xe, 1) >= 0 && (!m_multi || m_dev->SetTextureStageState(1, 0xe, 1) >= 0)) ok = 1;
    if (m_dev->EndStateBlock(&m_55c) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_55c); m_55c = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0xd, 3) >= 0 && (!m_multi || m_dev->SetTextureStageState(1, 0xd, 3) >= 0)) ok = 1;
    if (m_dev->EndStateBlock(&m_540) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_540); m_540 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0xe, 3) >= 0 && (!m_multi || m_dev->SetTextureStageState(1, 0xe, 3) >= 0)) ok = 1;
    if (m_dev->EndStateBlock(&m_544) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_544); m_544 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0xd, 1) >= 0 && (!m_multi || m_dev->SetTextureStageState(1, 0xd, 1) >= 0)) ok = 1;
    if (m_dev->EndStateBlock(&m_548) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_548); m_548 = 0; }
    ok = 0;
    if (m_dev->BeginStateBlock() < 0) return 0;
    if (m_dev->SetTextureStageState(0, 0xe, 1) >= 0 && (!m_multi || m_dev->SetTextureStageState(1, 0xe, 1) >= 0)) ok = 1;
    if (m_dev->EndStateBlock(&m_54c) < 0) return 0;
    if (!ok) { m_dev->DeleteStateBlock(m_54c); m_54c = 0; }
    if (m_518 && m_51c && m_520 && m_524 && m_528 && m_52c && m_530 && m_534 && m_538 && m_53c && m_540 && m_544 && m_548 && m_54c && m_550 && m_554 && m_558 && m_55c) return 1;
    return 0;
}
