#include "render/Camera_561F40.h"

// 561F40 Camera::BeginMenuScene: Draws the world once, keeps the picture as a 640x480 background and sets up own light for the models in the menu.
void C_561F40::BeginMenuScene() {
    UpdateMatrices();
    if (m220 == 0) UpdateFrustumCorners();
    if (m4) {
        m4->v40();
        m4->v3c(0xff, 0xffff);
        if (g_flag_850220) {
            ((Gfx_561F40 *)&g_13206d8)->DrawSky();
            g_850228->mc0->AvatarView_AnimateCrosshair();
        }
        v0c();
        for (int i = 0; i < 8; i++) m100[i].Draw_432810(m4);
        m4->v8c(3);
        if (g_991938) {
            Out_563860 *w = m4->vcc(1);
            if (w) {
                if (m108) {
                    mf4 = Bitmap_ScaleDown16(w, 0x280, 0x1e0);
                    delete w;
                } else {
                    mf4 = w;
                }
                mf8 = new Obj_561F40;
                if (mf8) {
                    mf8->v08(0x280, 0x1e0, 0x10, 0, 1);
                    mf8->DrawSprite16From16((char *)mf4 + mf4->i10, 0, 0);
                    g_991938->AddBitmap(mf8, 0, 0, 0, 1);
                    g_991938->MoveToBottom(mf8, 0);
                }
            }
        }
        if (m4->c) m4->c->s1c();
        m4->v44();
    }
    g_78a978 = new Gl_561F40;
    g_78a978->Reset_4D68C0();
    g_78a978->m50 = 0;
    g_78a978->m48 = 1;
    g_78a978->m58 = g_851648;
    g_78a978->m20 = 0x4a;
    g_78a978->m24 = 0x4a;
    g_78a978->m28 = 0x4a;
    V3_561F40 p1(500, 0, 500);
    g_78a978->m4c = 10000000;
    if (!(g_13206d8 > 0x6978 && g_13206d8 < 0xe808 && g_13206f4 == 0)) {
        V3_561F40 w(mc4);
        if (g_850228) {
            ElemSlot s;
            s.set(g_850228->Avatar_GetObject());
            if (s.live()) {
                w.AssignFromPoint(s.obj()->GetPosition());
                w.z -= -100.0f;
            }
        }
        float f10;
        float f14;
        float f18;
        float f1c;
        float f20;
        float f24;
        g_8515f0.ComputeLightAt(w, 30.0f, &f18, &f14, &f10, &f24, &f20, &f1c, 0);
        p1 = V3_561F40(-500, 0, 500);
        g_78a978->AddLight(new Col_561F40((int)f18, (int)f14, (int)f10, p1, 3.0f, 3000.0f, 0), 0);
    } else {
        p1 = V3_561F40(-500, 0, 500);
        g_78a978->AddLight(new Col_561F40(0xc8, 0xaf, 0x82, p1, 3.0f, 3000.0f, 0), 0);
    }
    m13c = 1;
}

// ---- 5623E0
// 5623E0 Camera::EndMenuScene: Removes the background picture and the menu light.
void C_561F40::EndMenuScene() {
    m13c = 0;
    if (mf8) {
        g_991938->RemoveKey(mf8);
        delete mf8;
        mf8 = 0;
    }
    if (mf4) {
        delete mf4;
        mf4 = 0;
    }
    if (m4->c) m4->c->s18(1);
    g_78a978->RemoveAllLights();
    Gl_561F40 *g = g_78a978;
    if (g) delete g;
    g_78a978 = &g_8515f0;
}

// ---- 562480
// 562480 Camera::AddMenuModel: Adds a model that is drawn on the frozen background.
void C_561F40::AddMenuModel(Nd_561F40 *n) { if (n) { l124.PushFront(n); n->flags |= 0x4000; } }

// ---- 5624B0
// 5624B0 Camera::RemoveMenuModel: Takes a model off the frozen background.
void C_561F40::RemoveMenuModel(Nd_561F40 *n) { if (n) { l124.Unlink(n); n->flags &= ~0x4000u; } }

// ---- 562E70
// 562E70 Camera::WorldToScreen: Turns a world position into a screen point in whole pixels.
void V_562E70::WorldToScreen(float *p, int *ox, int *oy) {
    float l[3];
    s44.TransformPointTo(p, l);
    *ox = (int)(f8 * l[0] / l[1] + fa4);
    *oy = (int)(fa8 - fc * l[2] / l[1]);
}

// ---- 563740
// 563740 Camera::SaveScreenshot: Writes the picture to the first free file u9-N.tga.
void C_561F40::SaveScreenshot() {
    char buf[28];
    int i;
    for (i = 0; i < 100000; i++) {
        sprintf(buf, g_fmt_794494, i);
        File_561F40 *f = f711870(buf, g_mode_7944a0);
        if (!f) break;
        f711600(f);
    }
    m4->vc8(buf);
}

// ---- 563840
// 563840 ModelIterator::Restart: Goes back to the first model.
void D_563840::Restart() { m8 = z->f11c; }

// Saves the fields of an object and its 8 sub-objects through the global stream.
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Elem_562F30 {
    char _0[0x134];
    void Save_432A30();
};
struct Io_562F30 {
    char _0[0xe0];
    char m_e0[12];
    int m_ec;
    int m_f0;
    char _f4[0xc];
    Elem_562F30 *m_100;
    char _104[0x38];
    char m_13c;
    int m_140;
    int m_144;
    int m_148;
    char _14c[0x10];
    int m_15c;
    char _160[8];
    int m_168;
    int m_16c;
    int m_170;
    void Save();
};
// 562F30 Camera::Save: Writes version 2: target, angles, distance, mode, field of view, clip distances and eight sprites.
void Io_562F30::Save()
{
    int a = 2;
    int n = 8;
    g_AD126C->Write(&a, 4, 1, 0);
    g_AD126C->Write(&m_e0, 12, 1, 0);
    g_AD126C->Write(&m_140, 4, 1, 0);
    g_AD126C->Write(&m_144, 4, 1, 0);
    g_AD126C->Write(&m_148, 4, 1, 0);
    g_AD126C->Write(&m_ec, 4, 1, 0);
    g_AD126C->Write(&m_f0, 4, 1, 0);
    g_AD126C->Write(&m_13c, 1, 1, 0);
    g_AD126C->Write(&m_15c, 4, 1, 0);
    g_AD126C->Write(&m_168, 4, 1, 0);
    g_AD126C->Write(&m_16c, 4, 1, 0);
    g_AD126C->Write(&m_170, 4, 1, 0);
    g_AD126C->Write(&n, 4, 1, 0);
    for (int i = 0; i < n; i++)
        m_100[i].Save_432A30();
}
