#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
#include "render/directx7/DirectX7Rasterizer_5952A0.h"

/* Pk_S3c: fun_00585b50, fun_0058b020, fun_00595500, fun_00597500, fun_00597a40, fun_00597aa0, fun_00597ac0, fun_00597b00, fun_00597b40, fun_00597c40, fun_00597d70, fun_00597dd0, fun_00597e40, fun_00597f70, fun_00598720, fun_005988c0, fun_00599890, fun_0059a050, fun_0059a0b0, fun_0059e8e0, fun_0059e990, fun_0059ea90, fun_0059eb30, fun_0059ee90, fun_0059f970 (S3c_sonnet) */
/* DirectX7Rasterizer: 21 methods byte-matched by a class worker (K2_sonnet); model in include/cls/DirectX7Rasterizer.h */
/* ---- all ---- */
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
// 59EE90 DirectX7Rasterizer::HideDebugScreen: Clears and closes the mono screen page.
void DirectX7Rasterizer::HideDebugScreen() { g_Obj_59ECA0.B(); g_Obj_59ECA0.Close_4E5AB0(); }
// 597AA0 DirectX7Rasterizer::FlushQueues: Draws the queued lists chosen by the bits of the argument, unless the rasterizer sleeps.
void DirectX7Rasterizer::FlushQueues(u8 a) { if (!m_509) Rasterizer_74F840::FlushQueues(a); }
// 597AC0 DirectX7Rasterizer::FlushTranslucent: Counts the queued translucent polygons, draws them back to front with the base method and empties the vertex pool.
void DirectX7Rasterizer::FlushTranslucent() { g_98c760 += m_49cbc; Rasterizer_74F840::FlushTranslucent(); m_50c = 0; }
// 59E8E0 DirectX7Rasterizer::GetSkippedMipLevels: Returns how many of the largest mip levels are left out for a bitmap; 0 for bitmaps up to 32 pixels.
int DirectX7Rasterizer::GetSkippedMipLevels(void *pp) {
    Img *p = (Img *)pp;
    if (F5C && p->h18 > 32 && p->w14 > 32) {
        int t = p->b8;
        int lim = F60;
        return t < lim ? t : lim;
    }
    return 0;
}
// 597B00 DirectX7Rasterizer::SwapBuffers: Flips the surfaces without waiting and remembers whether the flip worked.
void DirectX7Rasterizer::SwapBuffers() {
    if (!m_509) {
        if (m_3c0->s2c(0, 0) == 0) m_50a = 1; else m_50a = 0;
    }
}
// 59A050 DirectX7Rasterizer::BeginScene: Counts the texture cache frame and starts the Direct3D scene.
void DirectX7Rasterizer::BeginScene() {
    if (!m_509) {
        m_3a8->BeginFrame();
        int hr = m_3bc->BeginScene();
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_begin);
            ReportError(hr);
        }
        m_508 = 1;
    }
}
// 597A40 DirectX7Rasterizer::ApplyMaterialState: Applies the states for the current material (textured or plain color) or, with argument 1, for the overbright pass.
void DirectX7Rasterizer::ApplyMaterialState(int a) {
    if (!m_509) {
        if (a) {
            m_3bc->s9c(m_51c);
            return;
        }
        if ((unsigned short)m_49cd4->w8 != 0xffff) {
            ApplyTexturedState();
            return;
        }
        m_3bc->s9c(m_524);
    }
}
// 598720 DirectX7Rasterizer::DrawTriangleFan: Draws a triangle fan at once from finished screen vertices.
void DirectX7Rasterizer::vf088(int a, int b) {
    if (!m_509) {
        int hr = m_3bc->s64(6, 0x1c4, b, a, 0);
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_fan);
            ReportError(hr);
        }
    }
}
// 597D70 DirectX7Rasterizer::DisableDepthBuffer: Turns depth buffering off if it is on.
void DirectX7Rasterizer::DisableDepthBuffer() {
    if (!m_509 && m_514) {
        int hr = m_3bc->s50(7, 0);
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_zdis);
            ReportError(hr);
        }
        m_514 = 0;
    }
}
// 597DD0 DirectX7Rasterizer::SetDepthWrite: Allows or forbids writing to the depth buffer.
void DirectX7Rasterizer::SetDepthWrite(int a) {
    if (!m_509 && m_49ce0 != a) {
        int hr = m_3bc->s50(0xe, a);
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_zw, a);
            ReportError(hr);
        }
        m_49ce0 = a;
    }
}
// 59A0B0 DirectX7Rasterizer::EndScene: Ends the scene and lets the texture cache age its entries; asleep it only clears the list of changed textures.
void DirectX7Rasterizer::EndScene() {
    if (m_509) {
        g_ActiveBitmapFlx_0084F7F4->ReleaseFreedBitmaps();
        return;
    }
    int hr = m_3bc->EndScene();
    if (hr < 0) {
        Game_ShowError(g_Ev850228, 0x10, 0, s_end);
        ReportError(hr);
    }
    m_3a8->EndFrame();
    m_508 = 0;
}
// 599890 DirectX7Rasterizer::SetFarClipDistance: Stores the far distance, makes the projection matrix new and gives it to Direct3D.
void DirectX7Rasterizer::SetFarClipDistance(float x) {
    if (!m_509) {
        m_50 = x;
        F49CC8 = 1.0f / x;
        BuildProjectionMatrix();
        int hr = m_3bc->s2c(3, m_4c0);
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_proj);
            ReportError(hr);
            ReleaseInterfaces();
        }
    }
}
// 59EA90 DirectX7Rasterizer::FlushOverbright: Draws the overbright batches as an additive pass and frees them.
void DirectX7Rasterizer::FlushOverbright() {
    Nd *n = m_220;
    if (n) {
        ApplyMaterialState(1);
        do {
            if (!m_509) {
                int hr = m_3bc->s68(4, 0x1c4, n->c4, n->fc0, n->c, n->f8, 0);
                if (hr < 0) {
                    Game_ShowError(g_Ev850228, 0x10, 0, s_ovb);
                    ReportError(hr);
                }
            }
            m_220 = n->next;
            n->next = m_21c;
            m_21c = n;
            n = m_220;
        } while (n);
    }
}
// 597F70 DirectX7Rasterizer::SetMipMapLevel: Stores the mip-map option (0 off, 1-3; higher drops 0, 1 or 2 of the largest levels) and starts a new empty texture cache.
void DirectX7Rasterizer::SetMipMapLevel(int a) {
    if (!m_509) {
        if (a < 0) a = 0; else if (a > 3) a = 3;
        F64 = a;
        if (a == 0) { F5C = 0; F60 = 0; } else { F5C = 1; F60 = a - 1; }
        if (m_3a8) delete m_3a8;
        m_3a8 = new Sub3A8;
        m_3a8->f4 = m_4b8;
        m_3a8->owner = this;
        m_49ce4 = 0;
    }
}
// 597500 DirectX7Rasterizer::Sleep: Ends the scene, leaves exclusive mode, restores the desktop mode, drops the texture cache and all interfaces and marks the rasterizer as asleep.
void DirectX7Rasterizer::Sleep() {
    if (!m_509) {
        if (m_508) EndScene();
        if (m_3b4) {
            int hr = m_3b4->s50(m_3ac, 8);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_coop);
                ReportError(hr);
            }
            hr = m_3b4->s4c();
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_disp);
                ReportError(hr);
            }
        }
        if (m_0c) {
            M0C->s30();
            M0C->SetDevice_494DE0(0);
        }
        if (m_3a8) {
            delete m_3a8;
            m_3a8 = 0;
        }
        ReleaseInterfaces();
        g_ShowCursor(1);
        m_509 = 1;
    }
}
// 597B40 DirectX7Rasterizer::ClearBuffers: Completes a flip that is still open, then clears color (fog color, or gray without fog) and depth.
void DirectX7Rasterizer::ClearBuffers(int a, unsigned short z) {
    if (!m_509) {
        if (!m_50a) {
            int hr = m_3c0->s2c(0, 1);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_flip);
                ReportError(hr);
            }
            m_50a = 1;
        }
        int color = m_0c ? M0C->GetColor() : 0xff808080;
        if (z == 0xffff) {
            int hr = m_3bc->s28(0, 0, 3, color, 1.0f, 0);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_far);
                ReportError(hr);
            }
        } else {
            int hr = m_3bc->s28(0, 0, 3, color, (float)z, 0);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_clr);
                ReportError(hr);
            }
        }
    }
}
// 59E990 DirectX7Rasterizer::FlushSolid: Draws all batches of the opaque and chroma-key materials, frees the batches and clears the material list.
void DirectX7Rasterizer::FlushSolid() {
    int i;
    m_49cd4 = (Ent *)a_6c;
    for (i = 0; i < m_49cac; i++, m_49cd4++) {
        Nd *n = HEAD;
        if (n) {
            ApplyMaterialState(0);
            do {
                if (!m_509) {
                    int hr = m_3bc->s68(4, 0x1c4, n->c4, n->fc0, n->c, n->f8, 0);
                    if (hr < 0) {
                        Game_ShowError(g_Ev850228, 0x10, 0, s_solid);
                        ReportError(hr);
                    }
                }
                HEAD = n->next;
                n->next = m_21c;
                m_21c = n;
                n = HEAD;
            } while (n);
        }
    }
    memset(a_6c, 0, sizeof a_6c);
    m_49cac = 0;
}
// 597E40 DirectX7Rasterizer::SetDepthFunction: Sets the depth comparison from the game code 0-7 (never ... always, as in Glide) by adding one.
void DirectX7Rasterizer::SetDepthFunction(unsigned int a) {
    if (!m_509 && a != m_510) {
        int hr;
        switch (a) {
        case 3: hr = m_3bc->s50(0x17, 4); if (hr < 0) ReportError(hr); break;
        case 0: hr = m_3bc->s50(0x17, 1); if (hr < 0) ReportError(hr); break;
        case 7: hr = m_3bc->s50(0x17, 8); if (hr < 0) ReportError(hr); break;
        case 1: hr = m_3bc->s50(0x17, 2); if (hr < 0) ReportError(hr); break;
        case 2: hr = m_3bc->s50(0x17, 3); if (hr < 0) ReportError(hr); break;
        case 4: hr = m_3bc->s50(0x17, 5); if (hr < 0) ReportError(hr); break;
        case 5: hr = m_3bc->s50(0x17, 6); if (hr < 0) ReportError(hr); break;
        case 6: hr = m_3bc->s50(0x17, 7); if (hr < 0) ReportError(hr); break;
        }
        m_510 = a;
    }
}
// 5988C0 DirectX7Rasterizer::DrawLine: Draws a line of one color between two points in screen space (y = depth), untextured.
void DirectX7Rasterizer::DrawLine(V3 *p, V3 *q, int c) {
    if (!m_509) {
        TLV v[2];
        v[0].x = p->x;
        v[0].y = p->z;
        if (m_4bd) v[0].z = 1.0f - 1.0f / p->y; else v[0].z = F49CC8 * p->y;
        v[0].rhw = 1.0f / p->y;
        v[0].dif = c;
        v[0].spec = 0;
        v[1].x = q->x;
        v[1].y = q->z;
        if (m_4bd) v[1].z = 1.0f - 1.0f / q->y; else v[1].z = F49CC8 * q->y;
        v[1].rhw = 1.0f / q->y;
        v[1].dif = c;
        v[1].spec = 0;
        m_3bc->s9c(m_524);
        int hr = m_3bc->s64(2, 0x1c4, (int)v, 2, 0);
        if (hr < 0) {
            Game_ShowError(g_Ev850228, 0x10, 0, s_line);
            ReportError(hr);
        }
    }
}
// 597C40 DirectX7Rasterizer::SetDepthBufferMode: Turns depth buffering off (0) or on; with it on, a W buffer is used if the card has one, else a Z buffer.
void DirectX7Rasterizer::SetDepthBufferMode(int on) {
    if (!m_509) {
        if (on) {
            if (m_4bd) {
                if (m_514 != 2) {
                    int hr = m_3bc->s50(7, 2);
                    if (hr < 0) {
                        Game_ShowError(g_Ev850228, 0x10, 0, s_wbuf);
                        ReportError(hr);
                    }
                    m_514 = 2;
                }
            } else {
                if (m_514 != 1) {
                    int hr = m_3bc->s50(7, 1);
                    if (hr < 0) {
                        Game_ShowError(g_Ev850228, 0x10, 0, s_zen);
                        ReportError(hr);
                    }
                    m_514 = 1;
                }
            }
        } else if (m_514) {
            int hr = m_3bc->s50(7, 0);
            if (hr < 0) {
                Game_ShowError(g_Ev850228, 0x10, 0, s_zdis2);
                ReportError(hr);
            }
            m_514 = 0;
        }
    }
}
// 59EB30 DirectX7Rasterizer::Flush2D: Draws the batches of the 2D material list with the depth test always true, frees them and restores the depth test.
void DirectX7Rasterizer::Flush2D() {
    unsigned int old = m_510;
    int i;
    SetDepthFunction(7);
    m_49cd4 = (Ent *)a_dc6c;
    for (i = 0; i < m_49cb4; i++, m_49cd4++) {
        Nd *n = HEAD;
        if (n) {
            ApplyMaterialState(0);
            do {
                if (!m_509) {
                    int hr = m_3bc->s68(4, 0x1c4, n->c4, n->fc0, n->c, n->f8, 0);
                    if (hr < 0) {
                        Game_ShowError(g_Ev850228, 0x10, 0, s_2d);
                        ReportError(hr);
                    }
                }
                HEAD = n->next;
                n->next = m_21c;
                m_21c = n;
                n = HEAD;
            } while (n);
        }
    }
    memset(a_dc6c, 0, sizeof a_dc6c);
    m_49cb4 = 0;
    SetDepthFunction(old);
}
struct Com_59BF20 {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0;
    virtual int __stdcall Release() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0;
    virtual int __stdcall Del(int, void *) = 0;
};
struct Dev_59BFE0 { void DeleteStateBlocks(); };
#define REL(off) if (*(Com_59BF20 **)((char *)this + off)) { (*(Com_59BF20 **)((char *)this + off))->Release(); *(Com_59BF20 **)((char *)this + off) = 0; }
// 59BF20 DirectX7Rasterizer::ReleaseInterfaces: Releases palette, device, depth buffer, surfaces and DirectDraw in this order.
void DirectX7Rasterizer::ReleaseInterfaces()
{
    ((Dev_59BFE0 *)this)->DeleteStateBlocks();
    REL(0x3fc4b8)
    REL(0x3fc3bc)
    if (*(Com_59BF20 **)((char *)this + 0x3fc3c4))
        (*(Com_59BF20 **)((char *)this + 0x3fc3c4))->Del(0, *(void **)((char *)this + 0x3fc3c8));
    REL(0x3fc3c8)
    REL(0x3fc3c4)
    REL(0x3fc3c0)
    REL(0x3fc3b8)
    REL(0x3fc3b4)
}
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memset, memcpy)
struct BRec { char _0[4]; unsigned char w, h; char _6[8]; unsigned char xe; };
struct PF_59DC40 { unsigned dwSize, dwFlags, fcc, bits, r, g, b, a; };
struct Caps_59DC40 { unsigned caps, caps2, caps3, caps4; };
struct Desc_59DC40 { unsigned dwSize, dwFlags, dwHeight, dwWidth; int _10, _14; unsigned mips; char _1c[0x48 - 0x1c]; PF_59DC40 pf; Caps_59DC40 caps; char _78[4]; };
struct Surf_59DC40 {
#define Q(a) virtual int __stdcall a() = 0;
#define Q8(a) Q(a##0) Q(a##1) Q(a##2) Q(a##3) Q(a##4) Q(a##5) Q(a##6) Q(a##7)
    Q(q0) Q(q1)
    virtual int __stdcall Release() = 0;
    Q8(b) Q8(c) Q8(d) Q(e0) Q(e1)
    virtual int __stdcall s74(int, void *) = 0;
    Q(e2)
    virtual int __stdcall s7c(int) = 0;
};
struct DD_59DC40 {
    Q(q0) Q(q1) Q(q2) Q(q3) Q(q4) Q(q5)
    virtual int __stdcall Create(Desc_59DC40 *, Surf_59DC40 **, int) = 0;
};
extern "C" char s_crsrc_59DC40[], s_pal_59DC40[], s_key_59DC40[];
#if U9_VER < 119
// GetMipLevelRange was not virtual before 1.19 and was inlined here
struct Img_59DC40 { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
inline void MipLevelRange_59DC40(char *self, void *pp, int *o1, int *o2) {
    Img_59DC40 *p = (Img_59DC40 *)pp;
    if (self[0x5c]) {
        if (p->h18 > 32 && p->w14 > 32) {
            int t = p->b8;
            int lim = *(int *)(self + 0x60);
            if (t >= lim) *o1 = lim; else *o1 = t;
        } else {
            *o1 = 0;
        }
        *o2 = p->b8 - *o1;
    } else {
        *o1 = 0;
        *o2 = 0;
    }
}
#define GetMipLevelRange(p, a, b) MipLevelRange_59DC40((char *)this, p, a, b)
#endif
// 59DC40 DirectX7Rasterizer::CreateTextureSurface: Creates a texture surface with mip levels in the given format, with palette and color key for 8-bit textures.
void *DirectX7Rasterizer::CreateTextureSurface(int idx, int unused, void *pfp, int flag)
{
    if (m_509) return 0;
    BRec *t = g_ActiveBitmapFlx_0084F7F4->GetHeader(idx);
    int w = t->w;
    int h = t->h;
    int mips;
    int shift;
    GetMipLevelRange(t, &shift, &mips);
    Desc_59DC40 d;
    memset(&d, 0, sizeof(d));
    d.dwSize = sizeof(d);
    d.dwWidth = 1 << (w - shift);
    d.dwHeight = 1 << (h - shift);
    if ((char)flag) {
        d.caps.caps2 = 0x10;
        d.caps.caps = 0x1000;
    } else {
        d.caps.caps2 = 0x800;
    }
    d.caps.caps |= 0x400008;
    d.mips = mips + 1;
    d.dwFlags = 0x21007;
    memcpy(&d.pf, pfp, *(unsigned *)pfp);
    Surf_59DC40 *surf;
    int hr = ((DD_59DC40 *)m_3b4)->Create(&d, &surf, 0);
    if (hr < 0) {
        Game_ShowError(g_Ev850228, 0x10, 0, s_crsrc_59DC40);
        DirectX7Rasterizer::ReportError(hr);
        return 0;
    }
    if (d.pf.bits == 8 && (d.pf.dwFlags & 0x20)) {
        hr = surf->s7c(m_4b8);
        if (hr < 0) {
            if (surf) { surf->Release(); surf = 0; }
            Game_ShowError(g_Ev850228, 0x10, 0, s_pal_59DC40);
            DirectX7Rasterizer::ReportError(hr);
            return 0;
        }
        if (!t->xe) {
            hr = surf->s74(8, (char *)this + 0x3fc500);
            if (hr < 0) {
                if (surf) { surf->Release(); surf = 0; }
                Game_ShowError(g_Ev850228, 0x10, 0, s_key_59DC40);
                DirectX7Rasterizer::ReportError(hr);
                return 0;
            }
        }
    }
    return surf;
}

// 5987E0 DirectX7Rasterizer::DrawLineVertices: Unused. Draws one line from an array of two finished screen vertices.
void Cls_5952A0::DrawLineVertices(int a) {
    if (!m_509) {
        int hr = m_3bc->f64(2, 0x1c4, a, 2, 0);
        if (hr < 0) {
            Game_ShowError_4A0A30(g_Ev850228_5952A0, 0x10, 0, s_draw_5987E0);
            vD8(hr);
        }
    }
}
// 598360 DirectX7Rasterizer::AllocOverbrightPolygon: Reserves the vertices of a polygon with fan indices in the overbright list; returns the vertices.
char *Cls_5952A0::AllocOverbrightPolygon(int k) {
    int cnt = k - 2;
    g_98c760 += cnt;
    Batch_5952A0 *b = m_220;
    int t = cnt * 3;
    if (b && (unsigned)(t + b->n) < 0x5a) {
        char *r = &b->verts[b->base * 32];
        int i = 0;
        if (cnt > 0) {
            do {
                b->idx[b->n] = (short)b->base;
                b->n++;
                b->idx[b->n] = (short)(i + b->base) + 1;
                b->n++;
                b->idx[b->n] = (short)(i + b->base) + 2;
                b->n++;
                i++;
            } while (i < cnt);
        }
        b->base += k;
        return r;
    }
    if (m_21c == 0) FlushBatches();
    b = m_21c;
    m_21c = b->next;
    b->next = m_220;
    m_220 = b;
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
    return b->verts;
}

/* 598480: draws every queued triangle batch (opaque textures, the plain queue, then the transparent textures) and returns it to the free list */
struct D3Dev_598480 {
#define Q(n) virtual int __stdcall q##n() = 0;
    Q(00) Q(01) Q(02) Q(03) Q(04) Q(05) Q(06) Q(07) Q(08) Q(09) Q(10) Q(11) Q(12) Q(13) Q(14) Q(15) Q(16) Q(17) Q(18) Q(19)
    Q(20) Q(21) Q(22) Q(23) Q(24) Q(25)
#undef Q
    virtual int __stdcall DrawIndexedPrimitive(int type, unsigned fvf, void *verts, int nverts, unsigned short *idx, int nidx, unsigned flags) = 0;   // +0x68
};
struct Batch_598480 { int f0; Batch_598480 *next; int nidx; unsigned short idx[90]; int nverts; char verts[4]; };   // idx +0xc, nverts +0xc0, verts +0xc4
struct Tex_598480 { char _0[0x1c]; Batch_598480 *batches; char _20[0xc]; };                                         // 0x2c B
struct EvGlob_598480;
extern EvGlob_598480 *g_Ev850228_598480;
void __cdecl Game_ShowError_4A0A30(EvGlob_598480 *, int, int, const char *, ...);
extern "C" char s_tri1_598480[], s_tri2_598480[], s_tri3_598480[];
class Dev_598480 {
public:
#define V(n) virtual void vf0##n();
    V(00) V(04) V(08) V(0C) V(10) V(14) V(18) V(1C) V(20) V(24) V(28) V(2C) V(30) V(34) V(38) V(3C)
    V(40) V(44) V(48) V(4C) V(50) V(54) V(58) V(5C) V(60) V(64) V(68) V(6C) V(70) V(74) V(78) V(7C)
    V(80) V(84) V(88) V(8C) V(90) V(94) V(98) V(9C) V(A0) V(A4) V(A8) V(AC) V(B0) V(B4)
    virtual void vf0B8(int);
    V(BC)
    virtual void vf0C0(int);
    V(C4) V(C8) V(CC) V(D0) V(D4)
    virtual void vf0D8(int);
#undef V
    void FlushBatches();
    char _4[0x6c - 4];
    Tex_598480 texA[1280];
    Tex_598480 texB[(0x49cac - 0xdc6c) / 0x2c];
    char _b[0x49cac - 0xdc6c - (0x49cac - 0xdc6c) / 0x2c * 0x2c];
    int nA, m_49cb0, nB;
    char _c[0x49cd4 - 0x49cb8];
    Tex_598480 *cur;
    char _d[0x3fc21c - 0x49cd8];
    Batch_598480 *freeList, *plain;
    char _e[0x3fc3bc - 0x3fc224];
    D3Dev_598480 *d3d;
    char _f[0x3fc509 - 0x3fc3c0];
    char lost;
    char _g[0x3fc510 - 0x3fc50a];
    int blend;
};
// 598480 DirectX7Rasterizer::FlushBatches: Draws all solid, overbright and 2D batches at once and gives them back to the pool; used when no free batch is left.
void Dev_598480::FlushBatches()
{
    int oldBlend = blend;
    Tex_598480 *oldCur = cur;
    Batch_598480 *b;
    int i;
    cur = texA;
    for (i = 0; i < nA; i++, cur++) {
        b = cur->batches;
        if (b) {
            vf0C0(0);
            while (b) {
                if (!lost) {
                    int hr = d3d->DrawIndexedPrimitive(4, 0x1c4, b->verts, b->nverts, b->idx, b->nidx, 0);
                    if (hr < 0) {
                        Game_ShowError_4A0A30(g_Ev850228_598480, 0x10, 0, s_tri1_598480);
                        vf0D8(hr);
                    }
                }
                cur->batches = b->next;
                b->next = freeList;
                freeList = b;
                b = cur->batches;
            }
        }
    }
    b = plain;
    if (b) {
        vf0C0(1);
        while (b) {
            if (!lost) {
                int hr = d3d->DrawIndexedPrimitive(4, 0x1c4, b->verts, b->nverts, b->idx, b->nidx, 0);
                if (hr < 0) {
                    Game_ShowError_4A0A30(g_Ev850228_598480, 0x10, 0, s_tri2_598480);
                    vf0D8(hr);
                }
            }
            plain = b->next;
            b->next = freeList;
            freeList = b;
            b = plain;
        }
    }
    vf0B8(7);
    cur = texB;
    for (i = 0; i < nB; i++, cur++) {
        b = cur->batches;
        if (b) {
            vf0C0(0);
            while (b) {
                if (!lost) {
                    int hr = d3d->DrawIndexedPrimitive(4, 0x1c4, b->verts, b->nverts, b->idx, b->nidx, 0);
                    if (hr < 0) {
                        Game_ShowError_4A0A30(g_Ev850228_598480, 0x10, 0, s_tri3_598480);
                        vf0D8(hr);
                    }
                }
                cur->batches = b->next;
                b->next = freeList;
                freeList = b;
                b = cur->batches;
            }
        }
    }
    vf0B8(oldBlend);
    cur = oldCur;
}
