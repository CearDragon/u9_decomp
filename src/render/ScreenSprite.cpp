#include "render/ScreenSprite.h"

// 4323A0 ScreenSprite::SetTexture: Copies the material of a picture and starts its animation clock.
void Fx_4323A0::SetTexture_4323A0(const Hdr_4323A0 *p) {
    if (p) {
        h = *p;
        h.flags |= 0x400;
        if (h.b12) u130 = g_GetTickCount_BC() + 1000 / h.b11;
    }
}

// 4323F0 not named: Turns bit 0x800 of the material flags on or off; its effect was not found.
void Fx_4323A0::FUN_4323f0(char on) {
    if (on) h.flags |= 0x800; else h.flags &= ~0x800;
}

// 432410 ScreenSprite::SetSize: Sets width and height of the picture on the screen.
void Fx_4323A0::SetSize(float a, float b) {
    f4c = a; f80 = a; f88 = b; fbc = b; fe8 = f114 * a; ff0 = f118 * b; f124 = a; f128 = b;
}

// 432480 ScreenSprite::SetDepth: Sets the depth of all five points.
void Fx_4323A0::SetDepth(float v) {
    f12c = v; fec = v; fb8 = v; f84 = v; f50 = v; f1c = v;
}

// 4324B0 ScreenSprite::SetCornerColor: Sets the color of the four corners from a RGB value.
void Fx_4323A0::SetCornerColor(unsigned c) {
    float r = (float)((c >> 16) & 0xff);
    float g = (float)((c >> 8) & 0xff);
    float b = (float)(c & 0xff);
    fc0 = r; f8c = r; f58 = r; f24 = r;
    fc4 = g; f90 = g; f5c = g; f28 = g;
    fc8 = b; f94 = b; f60 = b; f2c = b;
}

// 432580 ScreenSprite::SetCenterColor: Sets the color of the center point.
void Fx_4323A0::SetCenterColor(unsigned c) {
    ff4 = (float)((c >> 16) & 0xff);
    ff8 = (float)((c >> 8) & 0xff);
    ffc = (float)(c & 0xff);
}

// 4325F0 ScreenSprite::SetCornerAlpha: Sets the opacity of the four corners, 0 to 255.
void Fx_4323A0::SetCornerAlpha(unsigned char v) {
    float f = (float)v;
    fcc = f; f98 = f; f64 = f; f30 = f;
}

// 432620 ScreenSprite::SetCenterAlpha: Sets the opacity of the center point.
void Fx_4323A0::SetCenterAlpha(unsigned char v) { f100 = (float)v; }

// 432640 ScreenSprite::SetCenterPixels: Moves the center point to a pixel, kept inside the picture.
void Fx_4323A0::SetCenterPixels(int a, int b) {
    if (a < 0) fe8 = 0;
    else if ((float)a > f124) fe8 = f124;
    else fe8 = (float)a;
    if (b < 0) ff0 = 0;
    else if ((float)b > f128) ff0 = f128;
    else ff0 = (float)b;
    f114 = fe8 / f124;
    f118 = ff0 / f128;
}

// 4326E0 ScreenSprite::SetCenter: Moves the center point to a place given as fractions 0 to 1.
void Fx_4323A0::SetCenter(float a, float b) {
    if (a < 0.0f) f114 = 0.0f;
    else if (a > 1.0f) f114 = 1.0f;
    else f114 = a;
    if (b < 0.0f) f118 = 0.0f;
    else if (b > 1.0f) f118 = 1.0f;
    else f118 = b;
    fe8 = f124 * f114;
    ff0 = f128 * f118;
}

// 432790 ScreenSprite::SetUsesCenter: Chooses between four triangles around the center point and a plain rectangle.
void Fx_4323A0::SetUsesCenter(char v) { b11c = v; }

// 4327A0 ScreenSprite::SetVisible: Turns the picture on or off.
void Fx_4323A0::SetVisible(char v) { b11d = v; }

// 4327C0 ScreenSprite::Suspend: Hides the picture and stops its animation; may be nested.
void Fx_4323A0::Suspend() {
    if (i120 == 0) u130 -= g_GetTickCount_BC();
    i120++;
}

// 4327F0 ScreenSprite::Resume: Ends one Suspend; the last one lets the animation go on.
void Fx_4323A0::Resume() {
    if (--i120 == 0) u130 += g_GetTickCount_BC();
}

// 432810 ScreenSprite::Draw: Draws the picture as two or four triangles, if it is on and not suspended.
void Fx_4323A0::Draw_432810(Sink_4323A0 *o) {
    if (b11d && o && i120 == 0) {
        Animate();
        o->s2c(this);
        if (b11c) {
            char *p1 = (char *)this + 0x4c;
            char *p0 = (char *)this + 0x18;
            int r = o->s54(&fe8, p0, p1, 0);
            if (r) o->s60(&fe8, p0, p1, r);
            r = o->s54(&fe8, (char *)this + 0x4c, (char *)this + 0x80, 0);
            if (r) o->s60(&fe8, (char *)this + 0x4c, (char *)this + 0x80, r);
            r = o->s54(&fe8, (char *)this + 0x80, (char *)this + 0xb4, 0);
            if (r) o->s60(&fe8, (char *)this + 0x80, (char *)this + 0xb4, r);
            r = o->s54(&fe8, (char *)this + 0xb4, p0, 0);
            if (r) o->s60(&fe8, (char *)this + 0xb4, p0, r);
        } else {
            int r = o->s54((char *)this + 0x18, (char *)this + 0x4c, (char *)this + 0x80, 0);
            if (r) o->s60((char *)this + 0x18, (char *)this + 0x4c, (char *)this + 0x80, r);
            r = o->s54((char *)this + 0x18, (char *)this + 0x80, (char *)this + 0xb4, 0);
            if (r) o->s60((char *)this + 0x18, (char *)this + 0x80, (char *)this + 0xb4, r);
        }
    }
}

// 432950 ScreenSprite::Animate: Advances the frame of the material: once, looping or back and forth.
void Fx_4323A0::Animate() {
    if (i120 <= 0 && h.b12) {
        int now = g_GetTickCount_BC();
        {
            while (now >= (int)u130) {
                unsigned char hi = h.p[7];
                unsigned char dir = h.p2[0];
                if (dir) h.p[8]--; else h.p[8]++;
                unsigned char cur = h.p[8];
                if (cur > hi) {
                    if (h.b12 == 1) { h.p[8] = hi; h.b12 = 0; return; }
                    else if (h.b12 == 3) { h.p2[0] = dir ^ 1; h.p[8] = hi - 1; }
                    else h.p[8] = h.p[6];
                } else if (cur < (unsigned char)h.p[6]) {
                    if (h.b12 == 1) { h.b12 = 0; h.p[8] = h.p[6]; return; }
                    else if (h.b12 == 3) { h.p2[0] = dir ^ 1; h.p[8] = h.p[6] + 1; }
                    else h.p[8] = hi;
                }
                u130 += 1000 / (unsigned char)h.b11;
            }
        }
    }
}

// saves the timed object: version float, raw blocks, remaining time relative to GetTickCount
struct Vec3_io { float x, y, z; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();
struct Io_432A30 {
    char _0[0x18];
    char m_18[0xd0];
    char _e8[0x34];
    char _11c;
    char _11d;
    char _11e[2];
    int m_120;
    int m_124;
    int m_128;
    int m_12c;
    int m_130;
    void Save();
};
// 432A30 ScreenSprite::Save: Writes version 1.1 and all fields, the clock as time left.
void Io_432A30::Save()
{
    float v0;
    int v1 = m_130 - GetTickCount();
    v0 = 1.1f;
    g_AD126C->Write(&v0, 4, 1, 0);
    g_AD126C->Write(this, 0x18, 1, 0);
    g_AD126C->Write(&m_18, 0xd0, 1, 0);
    g_AD126C->Write(&_e8, 0x34, 1, 0);
    g_AD126C->Write(&_11c, 1, 1, 0);
    g_AD126C->Write(&_11d, 1, 1, 0);
    g_AD126C->Write(&m_124, 4, 1, 0);
    g_AD126C->Write(&m_128, 4, 1, 0);
    g_AD126C->Write(&m_12c, 4, 1, 0);
    if (m_120 > 0)
        g_AD126C->Write(&m_130, 4, 1, 0);
    else
        g_AD126C->Write(&v1, 4, 1, 0);
    g_AD126C->Write(&m_120, 4, 1, 0);
}
