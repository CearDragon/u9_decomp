/* HangingItem: fun_005e6910, fun_005e69b0, fun_005e6a60, fun_005e6e90 (Z27k_sonnet) */
#include "world/HangingItem_5E6910.h"
extern "C" int rand(void);
extern "C" double log(double);
extern "C" double exp(double);
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" double asin(double);
extern "C" double fabs(double);
#pragma intrinsic(log, exp, sin, cos, asin, fabs)
// 5E6910 HangingItem::HangingItem: Empty constructor used when a saved game is loaded; sets the name and process type 0x3D.
// 5E69B0 HangingItem::HangingItem: Constructor for a sign, herb or other hanging object; sets the name and process type 0x3D.
HangingItem::HangingItem() {
    SetName(str_HI_a);
    m18 = 0x3d;
    SetRunMask(0x3f);
}
HangingItem::HangingItem(int a) : Base_HI(a) {
    SetName(str_HI_b);
    m18 = 0x3d;
    SetRunMask(0x3f);
    Init();
}
// 5E6A60 HangingItem::Save: Writes the base part and the swing state (version 2).
int HangingItem::Save(int s) {
    Base_HI::Save(s);
    int v = 2;
    g_saver_HI->Write(&v, 4, 1, 0);
    g_saver_HI->Write(&f170, 4, 1, 0);
    g_saver_HI->Write(&f174, 4, 1, 0);
    g_saver_HI->Write(&f178, 4, 1, 0);
    g_saver_HI->Write(&f17c, 4, 1, 0);
    g_saver_HI->Write(&f180, 4, 1, 0);
    g_saver_HI->Write(&f184, 4, 1, 0);
    g_saver_HI->Write(&f188, 4, 1, 0);
    g_saver_HI->Write(&f18c, 4, 1, 0);
    g_saver_HI->Write(&f190, 4, 1, 0);
    g_saver_HI->Write(&v194, 16, 1, 0);
    g_saver_HI->Write(&v1a4, 16, 1, 0);
    g_saver_HI->Write(&v1b4, 16, 1, 0);
    g_saver_HI->Write(&v1c4, 16, 1, 0);
    g_saver_HI->Write(&v1d4, 16, 1, 0);
    g_saver_HI->Write(&f1e4, 4, 1, 0);
    g_saver_HI->Write(&f1e8, 4, 1, 0);
    g_saver_HI->Write(&f1f8, 4, 1, 0);
    g_saver_HI->Write(&f1fc, 4, 1, 0);
    g_saver_HI->Write(&f200, 4, 1, 0);
    g_saver_HI->Write(&f204, 4, 1, 0);
    g_saver_HI->Write(&f208, 4, 1, 0);
    g_saver_HI->Write(&f20c, 4, 1, 0);
    g_saver_HI->Write(&f210, 4, 1, 0);
    g_saver_HI->Write(&f218, 4, 1, 0);
    g_saver_HI->Write(&f21c, 4, 1, 0);
    g_saver_HI->Write(&f220, 4, 1, 0);
    g_saver_HI->Write(&f224, 4, 1, 0);
    g_saver_HI->Write(&f228, 4, 1, 0);
    g_saver_HI->Write(&f22c, 4, 1, 0);
    g_saver_HI->Write(&f230, 4, 1, 0);
    g_saver_HI->Write(&f234, 4, 1, 0);
    g_saver_HI->Write(&f238, 4, 1, 0);
    g_saver_HI->Write(&f23c, 4, 1, 0);
    g_saver_HI->Write(&f240, 4, 1, 0);
    g_saver_HI->Write(&f244, 4, 1, 0);
    g_saver_HI->Write(&f248, 4, 1, 0);
    g_saver_HI->Write(&f214, 4, 1, 0);
    g_saver_HI->Write(&v1ec, 12, 1, 0);
    int z = 0;
    g_saver_HI->Write(&z, 4, 1, 0);
    g_saver_HI->Write(&z, 4, 1, 0);
    g_saver_HI->Write(&z, 4, 1, 0);
    g_saver_HI->Write(&z, 4, 1, 0);
    return 1;
}
// 5E6E90 HangingItem::Load: Reads what Save wrote.
int HangingItem::Load(int s) {
    Base_HI::Load(s);
    int v;
    g_saver_HI->Read(&v, 4, 1, 0);
    if (v != 2)
        return 0;
    g_saver_HI->Read(&f170, 4, 1, 0);
    g_saver_HI->Read(&f174, 4, 1, 0);
    g_saver_HI->Read(&f178, 4, 1, 0);
    g_saver_HI->Read(&f17c, 4, 1, 0);
    g_saver_HI->Read(&f180, 4, 1, 0);
    g_saver_HI->Read(&f184, 4, 1, 0);
    g_saver_HI->Read(&f188, 4, 1, 0);
    g_saver_HI->Read(&f18c, 4, 1, 0);
    g_saver_HI->Read(&f190, 4, 1, 0);
    g_saver_HI->Read(&v194, 16, 1, 0);
    g_saver_HI->Read(&v1a4, 16, 1, 0);
    g_saver_HI->Read(&v1b4, 16, 1, 0);
    g_saver_HI->Read(&v1c4, 16, 1, 0);
    g_saver_HI->Read(&v1d4, 16, 1, 0);
    g_saver_HI->Read(&f1e4, 4, 1, 0);
    g_saver_HI->Read(&f1e8, 4, 1, 0);
    g_saver_HI->Read(&f1f8, 4, 1, 0);
    g_saver_HI->Read(&f1fc, 4, 1, 0);
    g_saver_HI->Read(&f200, 4, 1, 0);
    g_saver_HI->Read(&f204, 4, 1, 0);
    g_saver_HI->Read(&f208, 4, 1, 0);
    g_saver_HI->Read(&f20c, 4, 1, 0);
    g_saver_HI->Read(&f210, 4, 1, 0);
    g_saver_HI->Read(&f218, 4, 1, 0);
    g_saver_HI->Read(&f21c, 4, 1, 0);
    g_saver_HI->Read(&f220, 4, 1, 0);
    g_saver_HI->Read(&f224, 4, 1, 0);
    g_saver_HI->Read(&f228, 4, 1, 0);
    g_saver_HI->Read(&f22c, 4, 1, 0);
    g_saver_HI->Read(&f230, 4, 1, 0);
    g_saver_HI->Read(&f234, 4, 1, 0);
    g_saver_HI->Read(&f238, 4, 1, 0);
    g_saver_HI->Read(&f23c, 4, 1, 0);
    g_saver_HI->Read(&f240, 4, 1, 0);
    g_saver_HI->Read(&f244, 4, 1, 0);
    g_saver_HI->Read(&f248, 4, 1, 0);
    g_saver_HI->Read(&f214, 4, 1, 0);
    g_saver_HI->Read(&v1ec, 12, 1, 0);
    int z;
    g_saver_HI->Read(&z, 4, 1, 0);
    g_saver_HI->Read(&z, 4, 1, 0);
    g_saver_HI->Read(&z, 4, 1, 0);
    g_saver_HI->Read(&z, 4, 1, 0);
    return 1;
}
static inline void seth_HI(V4_HI *p, const T1_HI &t) {
    p->x = t.a;
    p->r = *(V3b_HI *)&t.b;
}
// 5E72C0 HangingItem::Init: Reads swing and turn settings from the object's properties or the defaults of its type.
void HangingItem::Init() {
    f244 = m.getprop(0x3d);
    if (f244 == 0) {
        m.AssertValid();
        f244 = HangingItem_DefaultSwing(g_Recs_HI[m.v].id->w0a);
    }
    unsigned a = f244;
    f170 = a & 1;
    f174 = (a >> 1) & 0x3f;
    f178 = (a >> 7) & 0x3f;
    f17c = (float)((a >> 13) & 0x3f);
    f248 = m.getprop(0x41);
    if (f248 == 0) {
        m.AssertValid();
        f248 = HangingItem_DefaultTurn(g_Recs_HI[m.v].id->w0a);
    }
    unsigned b = f248;
    f180 = b & 7;
    f184 = (b >> 3) & 0x3f;
    if ((char)(b >> 9) & 1)
        f188 = (b >> 10) & 0x3f;
    else
        f188 = ((b >> 10) & 0x3f) * 360;
    f18c = (float)((b >> 16) & 0x3f);
    m.AssertValid();
    seth_HI(&v194, g_Recs_HI[m.v].id->GetRotation());
    V4_HI *pv = &v194;
    v1b4.x = pv->x;
    v1b4.r = pv->r;
    double lg = log(1.5);
    f1f8 = 0;
    f1e4 = 0;
    f20c = 0;
    f1fc = 0;
    f218 = 0;
    f1e8 = 0;
    f22c = 0;
    f21c = 0;
    f234 = 0;
    f210 = 1;
    f168 = 0;
    f208 = (float)(f17c * lg);
    f228 = (float)(f18c * lg);
    vf044(g_Recs_HI[m.v].id);
    f214 = 0;
    Mat_HI mat;
    v194.ToMatrixTransposed(&mat);
    v1ec.x = mat.i[1];
    v1ec.y = mat.i[5];
    v1ec.z = mat.i[9];
    int now = g_132077c;
    f240 = now;
}
// 5E7520 HangingItem::Run: Swings and turns the object, adds pushes and wind, fades the movement and ends when it is still.
void HangingItem::Run()
{
    if (!m.live()) { vf02C(); return; }
    if (!(m.obj()->f14 & 0x10)) {
        m.RotateTo(&v194, 0);
        m.obj()->MaskFlags(0xffffbfff);
        m.obj()->MaskFlags(0xffff7fff);
        m.obj()->MaskFlags(0xfffeffff);
        m.obj()->MaskFlags(0xfffdffff);
        vf014();
        return;
    }
    if ((m.obj()->GetAppearance()->f170 & 0x2000) && rand() * 3 / 32767 < 2) {
        int now = g_132077c;
        f240 = now;
        return;
    }
    f20c = 0;
    f22c = 0;
    f234 = 0;
    f238 = 0;
    f23c = 0;
    f190 = m.obj()->f14;
    if (f190 & 0x8000) f234 |= 1;
    if (f190 & 0x10000) f234 |= 2;
    if (f190 & 0x20000) f234 |= 4;
    if (f234 > 0) {
        float k = (float)f234 * 0.142857149f;
        f238 = f1fc + k;
        if (f238 > 1.0f) f238 = 1.0f;
        f23c = k + f21c;
        if (f23c > 1.0f) f23c = 1.0f;
        Vf_HI a;
        if (m_dc.live()) {
            a = m_dc.obj()->GetPosition();
        } else {
            a = g_av_HI->mbc->vc4;
        }
        Vf_HI d = a - m.obj()->GetPosition();
        if (d.Dot(*(Vf_HI *)&v1ec) < 0.0f)
            f214 = 0;
        else
            f214 = 1;
    }
    if (f234 == 0 && g_132077c - f240 > 0) {
        int t0 = g_132077c;
        f238 = (float)(t0 - f240) * 0.00392156886f;
        Vf_HI a(g_1320780, g_1320784, 0.0f);
        a.Normalize();
        float t = a.Dot(*(Vf_HI *)&v1ec);
        if (t < 0.0f)
            f214 = 0;
        else
            f214 = 1;
        t = (float)(fabs(t) * 1.5);
        if (t > 1.0f) t = 1.0f;
        f238 = t * f238 + f1fc;
        if (f238 > 1.0f) f238 = 1.0f;
        f23c = f21c - -0.1f;
        if (f23c > 1.0f) f23c = 1.0f;
    }
    int now = g_132077c;
    f240 = now;
    if (f238 > 0.0 && f170 != 0) {
        f200 = (int)(asin(f1e4 / (f178 * f238)) * (float)(f174 * 100) / 6.28318548f);
        if (f17c <= 0.0f)
            f204 = 0;
        else
            f204 = (int)(f208 / log(f238 - -1.0) * 1000.0);
        f1f8 = 1;
    }
    if (f23c > 0.0 && f180 > 0) {
        f220 = (int)(asin(f1e8 / (f188 * f23c)) * (float)(f184 * 100) / 6.28318548f);
        if (f18c <= 0.0f)
            f224 = 0;
        else
            f224 = (int)(f228 / log(f23c - -1.0) * 1000.0);
        f218 = 1;
    }
    m.obj()->MaskFlags(0xffff7fff);
    m.obj()->MaskFlags(0xfffeffff);
    m.obj()->MaskFlags(0xfffdffff);
    m.obj()->AddFlags(0x4000);
    if (f1f8) {
        float s, c;
        float amp = (float)f178;
        f1e4 = (s = (float)sin((float)(f200 * 6.28318548f) / (f174 * 100.0f))) * amp;
        c = (float)cos((float)((f200 + 250) * 6.28318548f) / (f174 * 100.0f));
        if (f17c > 0.0f) {
            f1fc = (float)exp((double)(f208 * 1000.0f) / (double)f204) - 1.0f;
            if (f1fc * amp < 0.5f) {
                f1fc = 0;
                f1f8 = 0;
                m.obj()->MaskFlags(0xffffbfff);
            }
            f1e4 *= f1fc;
        }
        v1c4 = V4_HI(g_131f6e8, f1e4 * 0.0174532924f);
        f20c = 1;
        int dir;
        if (c > 0.0f) dir = 1;
        else dir = -1;
        if (dir != f210 && f210 != 0 && f1fc > 0.05f) {
            float k = f1fc - 0.05f;
            PlayCreak(&m, 2 - (int)(k * -100.0f), 0x3c - (int)(k * -25.0f));
        }
        f210 = dir;
    }
    if (f218) {
        float amp = (float)f188;
f1e8 = (float)sin((float)(f220 * 6.28318548f) / (f184 * 100.0)) * amp;
        if (f18c > 0.0f) {
            f21c = (float)exp((double)(f228 * 1000.0f) / (double)f224) - 1.0f;
            if (f21c * amp < 0.5f) {
                f21c = 0;
                f218 = 0;
                m.obj()->MaskFlags(0xffffbfff);
            }
            f1e8 *= f21c;
        }
        v1d4 = V4_HI(g_131f6d8, f1e8 * 0.0174532924f);
        f22c = 1;
    }
    if (f20c || f22c) {
        v1a4 = v194;
        if (f20c) v1a4 = Quaternion_Multiply(v1a4, v1c4);
        if (f22c) v1a4 = Quaternion_Multiply(v1a4, v1d4);
        if (m.RotateTo(&v1a4, 0)) {
            v1b4 = v1a4;
            if (f214) f200 -= g_tick_HI;
            else f200 += g_tick_HI;
            f204 += g_tick_HI;
            f220 += g_tick_HI;
            f224 += g_tick_HI;
            f230 = 0;
        } else {
            m.RotateTo(&v1b4, 0);
            f230 = 1;
        }
    }
}
