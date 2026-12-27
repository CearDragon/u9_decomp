#include "light/Weather_5B9F90.h"
#include "light/Weather_5BB040.h"
#include "light/Weather_5BB470.h"

extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
// 1.0f stored as an int, and the last statement in both arms: gives x one more reference, which decides the stack slots
inline float clamp_5B9F90(float x, float &rest)
{
    if (x > 1.0f) {
        *(int *)&x = 0x3f800000;
        rest = 1.0f - x;
    } else
        rest = 1.0f - x;
    return x;
}
// 5B9F90 Weather::UpdateSunlight: Calculates color and direction of sun and moon light from a table by time of day and storm strength.
void Sky_5B9F90::UpdateSunlight()
{
    Key_5B9F90 tab[2][11] = {
{
        { 0, 0, 0, 0, 70, 70, 200, 0.0f, 20, 30, 40 },
        { 16200, 0, 0, 0, 70, 70, 200, 0.0f, 20, 30, 40 },
        { 19800, 0, 0, 0, 0, 0, 0, 0.1f, 50, 100, 166 },
        { 23400, 255, 180, 100, 30, 30, 100, 0.1f, 15, 15, 25 },
        { 27000, 255, 225, 150, 0, 0, 0, 0.2f, 40, 40, 50 },
        { 43200, 255, 255, 240, 0, 0, 0, 0.4f, 40, 40, 40 },
        { 59400, 255, 225, 150, 0, 0, 0, 0.2f, 40, 40, 50 },
        { 63000, 255, 220, 70, 30, 30, 100, 0.1f, 15, 15, 25 },
        { 66600, 0, 0, 0, 0, 0, 0, 0.1f, 50, 100, 166 },
        { 70200, 0, 0, 0, 70, 70, 200, 0.0f, 20, 30, 40 },
        { 86400, 0, 0, 0, 70, 70, 200, 0.0f, 20, 30, 40 }
    },
{
        { 0, 0, 0, 0, 0, 0, 0, 0.0f, 20, 20, 40 },
        { 16200, 0, 0, 0, 0, 0, 0, 0.0f, 20, 20, 40 },
        { 19800, 0, 0, 0, 0, 0, 0, -0.2f, 20, 20, 40 },
        { 23400, 40, 40, 40, 0, 0, 0, 0.1f, 20, 30, 40 },
        { 27000, 80, 80, 80, 0, 0, 0, 0.3f, 40, 40, 40 },
        { 43200, 100, 100, 100, 0, 0, 0, 0.5f, 50, 50, 50 },
        { 59400, 80, 80, 80, 0, 0, 0, 0.3f, 40, 40, 40 },
        { 63000, 40, 40, 40, 0, 0, 0, 0.1f, 20, 30, 40 },
        { 66600, 0, 0, 0, 0, 0, 0, -0.2f, 20, 20, 40 },
        { 70200, 0, 0, 0, 0, 0, 0, 0.0f, 20, 20, 40 },
        { 86400, 0, 0, 0, 0, 0, 0, 0.0f, 20, 20, 40 }
    }
    };
    Hv3_5B9F90 dir;
    dir.y = 0.0f;
    float ang = ((float)f4 * 0.004166667f - 90.0f) * 0.017453292f;
    dir.x = (float)cos(ang);
    dir.z = (float)sin(ang);
    dir.Scale(1e8f);
    if (p14) p14->setv0c(dir);
    if (p18) {
        dir.Scale(-1.0f);
        p18->setv0c(dir);
    }
    int t = f4;
    int i;
    Key_5B9F90 *p;
    for (i = 0, p = tab[0]; i < 10; i++, p++) {
        if (t >= p->t && t < p[1].t) break;
    }
    if (i == 10) return;
    int i11 = i + 1;
    float w = ((float)t - (float)tab[0][i].t) / ((float)tab[0][i11].t - (float)tab[0][i].t);
    float g;
    float f = clamp_5B9F90(f6c * 2.0f, g);
    float a = f * w;
    float b = g * w;
    Key_5B9F90 k;
    p = &tab[0][i];
#define LERP(D, F) { double u = (float)tab[1][i].F; double v = (float)p->F; D = ftoi((float)((((float)tab[1][i + 1].F - u) * a + ((float)p[1].F - v) * b + f * u + g * v))); }
    LERP(k.a, a)
    LERP(k.b, b)
    LERP(k.c, c)
    LERP(k.d, d)
    LERP(k.e, e)
    LERP(k.f, f)
    k.x = (tab[1][i + 1].x - tab[1][i].x) * a + (p[1].x - p->x) * b + (p->x + tab[1][i].x) * g;
    LERP(k.p, p)
    LERP(k.q, q)
    LERP(k.r, r)
    if (f20) {
        k.a = k.c = k.b;
        k.d = k.f = k.e = 0;
        k.p = k.q = k.r = 0;
    }
    f78 = (float)k.b * 0.5f;
    if ((float)k.q > f78) f78 = (float)k.q;
    if (f6c > 0.1f) {
        if (f6c < 0.25f) {
            f78 = (1.3f - f6c * 3.0f) * f78;
        } else {
            float m = 1.0f - f98 * 4.0f;
            if (m < 0.0f) m = 0.0f;
            f78 = (1.0f - m * 0.45f) * f78;
        }
    }
#if U9_VER >= 105   // no darker night in 1.03
    float fv = 0.0f;
    if (f0 >= 0x4d58 && f0 < 27000) fv = (float)(27000 - f0) * 0.00013888889f;
    else if (f0 >= 0xe808 && f0 < 0x10428) fv = (float)(f0 - 0xe808) * 0.00013888889f;
    else if (f0 >= 0x10428 || f0 <= 0x4d58) fv = 1.0f;
    f78 = (1.0f - fv) * f78;
#endif
    if ((g_Mgr_5B9F90->m_c0->f6c == 0 && f1c) || f20) f78 = 0.0f;
    if (p14) {
        k.a = (int)((float)k.a * f9c);
        k.b = (int)((float)k.b * f9c);
        k.c = (int)((float)k.c * f9c);
        if (g_13259bc_5B9F90) {
            p14->SetColor(g_7a12d8_5B9F90, g_7a12dc_5B9F90, g_7a12e0_5B9F90);
        } else {
            p14->SetColor(k.a, k.b, k.c);
            g_7a12d8_5B9F90 = k.a;
            g_7a12dc_5B9F90 = k.b;
            g_7a12e0_5B9F90 = k.c;
        }
        p14->SetWrap(k.x);
    }
    if (p18) {
        k.d = (int)((float)k.d * f9c);
        k.e = (int)((float)k.e * f9c);
        k.f = (int)((float)k.f * f9c);
        p18->SetColor(k.d, k.e, k.f);
        p18->SetWrap(-k.x);
    }
    if (f1c) {
        if (g_Mgr_5B9F90->m_cc->f20 == 0x28) {
            g_851610_5B9F90 = 60;
            g_851614_5B9F90 = 90;
            g_851618_5B9F90 = 120;
        } else {
            g_851610_5B9F90 = 60;
            g_851614_5B9F90 = 70;
            g_851618_5B9F90 = 90;
        }
    } else {
        float u = 1.0f - f9c;
        g_851610_5B9F90 = (int)((float)(60 - k.p) * u) + k.p;
        g_851614_5B9F90 = (int)((float)(70 - k.q) * u) + k.q;
        g_851618_5B9F90 = (int)((float)(90 - k.r) * u) + k.r;
    }
    int mode = 0;
    if (UpdateSkyLightLevel()) mode = 2;
    g_cat_5B9F90.MarkAllDirty(0, mode);
}

// 5BADC0 Weather::DisableSunAndMoon: Switches the light of sun and moon off and removes both.
void Sky_5B9F90::DisableSunAndMoon()
{
    f24 = 0;
    if (p14) { g_cat_5B9F90.RemoveLight(p14, 0); p14 = 0; }
    if (p18) { g_cat_5B9F90.RemoveLight(p18, 0); p18 = 0; }
    f430c = 1;
}
// 5BAE10 Weather::EnableSunAndMoon: Switches the light of sun and moon on again.
void Sky_5B9F90::enable()
{
    f24 = 1;
    if (!p14 && f0 <= 0x10428 && f0 >= 0x4d58) mk14();
    if (!p18 && f24 && (f0 > 0xe808 || f0 < 0x6978)) mk18();
    f430c = 1;
}
// 5BAEC0 Weather::CreateSunLight: Creates the light of the sun if it is missing.
void Sky_5B9F90::mk14()
{
    if (!p14) {
        p14 = new Col_5B9F90(0xaa, 0x96, 0x82, Hv3_5B9F90(0.0f, 0.0f, 0.0f), 0.5f, 0.0f, 0);
        g_cat_5B9F90.AddLight(p14, 0);
    }
}
// 5BAF60 Weather::RemoveSunLight: Removes the light of the sun.
void Sky_5B9F90::rm14()
{
    if (p14) g_cat_5B9F90.RemoveLight(p14, 0);
    p14 = 0;
}
// 5BAF80 Weather::CreateMoonLight: Creates the light of the moon if it is missing.
void Sky_5B9F90::mk18()
{
    if (!p18) {
        p18 = new Col_5B9F90(0x14, 0x14, 0x23, Hv3_5B9F90(0.0f, 0.0f, 0.0f), 0.0f, 0.0f, 0);
        g_cat_5B9F90.AddLight(p18, 0);
    }
}
// 5BB020 Weather::RemoveMoonLight: Removes the light of the moon.
void Sky_5B9F90::rm18()
{
    if (p18) g_cat_5B9F90.RemoveLight(p18, 0);
    p18 = 0;
}

#pragma intrinsic(cos, sin)
// 5BB040 Weather::UpdateWind: Lets gusts of wind come and go by weather, plays their sound and turns the wind direction slowly.
void Gfx_5BB040::UpdateWind() {
    unsigned now = GetTickCount();
    if (m1c) {
        ma4 = 0;
        return;
    }
    int k;
    if (ma4 > 0) {
        switch (m44) {
        case 0: k = 1; break;
        case 1: k = 1; break;
        case 2: k = 1; break;
        case 3: k = 1; break;
        case 4: k = 10; break;
        default: break;
        }
        ma4 -= k;
        if (ma4 < 0) ma4 = 0;
    }
    if (now > mbc && mc4 == 0 && g_13259c0_5BB040 == 0 && g_7a12e4_5BB040 != 0xffff) {
        float x;
        int r;
        g_13206c8_5BB040 = 0;
        if (m44 == 4) {
            r = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(90, 120);
            g_Snd_5BB040->PlayInterfaceTemplate(g_7a12e4_5BB040, g_13206cc_5BB040, 0, &g_13206c8_5BB040);
            g_Snd_5BB040->f360(g_13206c8_5BB040, r);
            x = (float)(r - 10) * 0.5f;
        } else if (m44 > 0) {
            r = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(80, 100);
            g_Snd_5BB040->PlayInterfaceTemplate(g_7a12e4_5BB040, g_13206c4_5BB040, 0, &g_13206c8_5BB040);
            g_Snd_5BB040->f360(g_13206c8_5BB040, r);
            x = (float)r * 0.3f;
        } else {
            r = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(50, 100);
            g_Snd_5BB040->PlayInterfaceTemplate(g_7a12e4_5BB040, g_131f6f8_5BB040, 0, &g_13206c8_5BB040);
            g_Snd_5BB040->f360(g_13206c8_5BB040, r);
            x = (float)Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(5, 10);
        }
        x = x * 0.3f;
        if (Avatar_IsControlLocked_4974A0_3()) x = x * 0.3f;
        g_Snd_5BB040->f300(g_13206c8_5BB040, (int)x);
        mc4 = 1;
    }
    if (now > mb4) {
        ma4 += mc0;
        if (ma4 > 0xff) ma4 = 0xff;
    }
    if (now > mb8) {
        int d;
        switch (m44) {
        case 0:
            mc0 = 8;
            mb4 = now + Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 8000) + 3000;
            d = 50;
            break;
        case 1:
            mc0 = 10;
            mb4 = now + Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 8000) + 8000;
            d = 50;
            break;
        case 2:
            mc0 = 10;
            mb4 = now + Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 8000) + 8000;
            d = 50;
            break;
        case 3:
            mc0 = 25;
            mb4 = now + Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 3000) + 5000;
            d = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 150) + 250;
            break;
        case 4:
            mc0 = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(1, 25) + 25;
            mb4 = now + Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 5000) + 2000;
            d = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 1000) + 1000;
            break;
        }
        if (m44 < 3) {
            if (Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 10) > 8) mb4 += Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18(0, 10000) + 3000;
        }
        mc4 = 0;
        mb8 = d + mb4;
        mbc = mb4 - 500;
    }
int t = rand() % 7 + rand() % 7 + rand() % 7 - 9;
    mb0 = mb0 - (float)t * -0.01f;
    float fa = (float)ma4;
    ma8 = (float)cos(mb0) * fa;
    mac = (float)sin(mb0) * fa;
    
}

inline int ftoi_5BB470(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}

// 5BB470 Weather::DrawSky: Draws the sky domes for day, night, dawn and storm around the camera with their opacity by time, then sun, moons and glare.
void Gfx_5BB040::DrawSky()
{
    struct { Q_5BB470 q; Key_5BB470 k[11]; } l;
    l.k[0].t = 0; l.k[0].e = e40e4; l.k[0].v = 150.0f;
    l.k[1].t = 0x4d58; l.k[1].e = e40e4; l.k[1].v = 240.0f;
    l.k[2].t = 0x57e4; l.k[2].e = e40ec; l.k[2].v = 240.0f;
    l.k[3].t = 0x5eec; l.k[3].e = e40ec; l.k[3].v = 240.0f;
    l.k[4].t = 0x6978; l.k[4].e = e40e0; l.k[4].v = 240.0f;
    l.k[5].t = 0xa8c0; l.k[5].e = e40e0; l.k[5].v = 330.0f;
    l.k[6].t = 0xe808; l.k[6].e = e40e0; l.k[6].v = 420.0f;
    l.k[7].t = 0xf294; l.k[7].e = e40ec; l.k[7].v = 420.0f;
    l.k[8].t = 0xf99c; l.k[8].e = e40ec; l.k[8].v = 420.0f;
    l.k[9].t = 0x10428; l.k[9].e = e40e4; l.k[9].v = 420.0f;
    l.k[10].t = 0x15180; l.k[10].e = e40e4; l.k[10].v = 510.0f;
    float alpha = 0;
    if (*(int *)((char *)this + 0x42ec))
        ((W_5BB470 *)this)->UpdateScreenFade();
    if (m1c)
        return;
    int t = m00;
    int i;
    for (i = 0; i < 10; i++)
        if (t >= l.k[i].t && t < l.k[i + 1].t)
            break;
    if (i == 10)
        return;
    int j = i + 1;
    float frac = ((float)t - (float)l.k[i].t) / ((float)l.k[j].t - (float)l.k[i].t);
    Ent_5BB040 *a = l.k[i].e;
    Ent_5BB040 *b = l.k[j].e;
    float val = (l.k[j].v - l.k[i].v) * frac + l.k[i].v;
    Ent_5BB040 *extra = 0;
    if (m6c > 0.0f) {
        alpha = (m6c - 0.1f) * 4.0f;
        if (alpha > 1.0f) alpha = 1.0f;
        if (alpha < 0.0f) alpha = 0.0f;
        if (alpha > 0.0f)
            extra = e40f0;
    }
    Bc_5BB040 *cam = g_Mgr_5BB040 ? g_Mgr_5BB040->bc : 0;
    V_5BB470 v;
    if (cam) {
        v.Assign(cam->vc4);
        float h = *(float *)((char *)g_Mgr_5BB040->bc + 0x16c);
        float f = (float)ftoi_5BB470(h) * 0.0008f - 12.0f;
        if (f < -15.0f) f = -15.0f;
        if (f > -8.0f) f = -8.0f;
        v.z += f;
    } else
        v.Set(0, 0, 0);
    if (extra) {
        if (a != e40e0) {
            float s = alpha;
            if (m00 >= 0x4d58 && m00 < 0x6978)
                s = (float)(0x6978 - m00) * 0.00013888889f;
            else if (m00 >= 0xe808 && m00 < 0x10428)
                s = (float)(m00 - 0xe808) * 0.00013888889f;
            extra->m144 = extra->m148 = extra->m14c = 1.0f - s;
        } else {
            extra->m144 = extra->m148 = extra->m14c = 1.0f;
        }
    }
    g_Lst_5BB470.LightModel(b);
    ((E_5BB470 *)b)->SetPosition(&v);
    float rad = val * 0.017453292f;
    ((E_5BB470 *)b)->SetRotation(l.q.SetAxisLetterAngle(0x7a, rad));
    if (a != b) {
        SkyDome_SetAlpha(ftoi_5BB470((1.0f - frac) * 255.0f), a);
        g_Lst_5BB470.LightModel(a);
        ((E_5BB470 *)a)->SetPosition(&v);
        ((E_5BB470 *)a)->SetRotation(l.q.SetAxisLetterAngle(0x7a, rad));
    } else
        SkyDome_SetAlpha(0xff, a);
    SkyDome_SetAlpha(0xff, b);
    cam->dev->vb4(0);
    if (alpha < 1.0f && !m20) {
        if (a != b) {
            ((E_5BB470 *)a)->UpdatePose(0, 0);
            ((Cam_5BB470 *)cam)->DrawModelParts(((E_5BB470 *)a)->m174);
        }
        ((E_5BB470 *)b)->UpdatePose(0, 0);
        ((Cam_5BB470 *)cam)->DrawModelParts(((E_5BB470 *)b)->m174);
    }
    if (extra) {
        cam->dev->v8c(0xf);
        ((E_5BB470 *)extra)->SetAlpha(ftoi_5BB470(alpha * 255.0f));
        g_Lst_5BB470.LightModel(extra);
        ((E_5BB470 *)extra)->SetPosition(&v);
        ((E_5BB470 *)extra)->SetRotation(l.q.SetAxisLetterAngle(0x7a, rad));
        ((E_5BB470 *)extra)->UpdatePose(0, 0);
        ((Cam_5BB470 *)cam)->DrawModelParts(((E_5BB470 *)extra)->m174);
    }
    ((E_5BB470 *)a)->f170 &= ~0x20;
    ((E_5BB470 *)b)->f170 &= ~0x20;
    if (extra)
        ((E_5BB470 *)extra)->f170 &= ~0x20;
    cam->dev->v8c(0xf);
    if (!(m00 > 0x10428 && m00 <= 0x15180) && !(m00 >= 0 && m00 < 0x4d58))
        DrawSun();
    if ((m00 < 0x5b68 || m00 > 0xf618) && ((Obj_5BB470 *)g_Mgr_5BB040)->mcc[8] != 0xe && !m20)
        DrawMoons();
    cam->dev->vb4(1);
    if (!(m00 > 0x10428 && m00 <= 0x15180) && !(m00 >= 0 && m00 < 0x4d58) && *(short *)((char *)this + 0x4150) && !m20)
        UpdateSunGlare();
}

/* Area_5BB040: fun_005bba40 (A21b_sonnet) */
extern "C" double cos(double);
extern "C" double sin(double);
#pragma intrinsic(cos, sin)
// 5BBA40 Weather::DrawSun: Places and draws the sun with its halo.
void Gfx_5BB040::DrawSun() {
    m28.Assign(Hv3_5BB040(0.0f, 0.0f, 0.0f));
    m34.Assign(Hv3_5BB040(0.0f, 0.0f, 0.0f));
    float k;
    m28.y = 0.0f;
    k = 1.0f;
    float a = ((float)m00 * 0.00416666688f - 90.0f) * 0.0174532924f;
    m28.x = (float)cos(a);
    float s = (float)sin(a);
    m28.z = s;
    if (s < 0.1f && m20 == 0) {
        k = (1.0f - s * 10.0f) - -1.0f;
        if (k > 2.0f) k = 2.0f;
    }
    m34.Assign(m28.Times(400.0f - k * 100.0f));
    m34.Add(&g_Mgr_5BB040->bc->vc4);
    e40f4->SetPosition(&m34);
    g_Mgr_5BB040->bc->TurnBillboard(e40f4);
    e40f4->UpdatePose(0, 0);
    e40f4->m144 = 1.0f;
    e40f4->m148 = 1.0f / k;
    e40f4->m14c = 1.0f / k;
    g_Obj8515f0_5BB040.LightModel(e40f4);
    float t = m6c * 4.0f;
    float v = 255.0f - (k - 1.0f) * 128.0f - t * 255.0f;
    if (v < 0.0f) v = 0.0f;
    e40f4->SetAlpha((int)v);
    g_Mgr_5BB040->bc->DrawModelParts(e40f4->m174);
    if (m20) g_Mgr_5BB040->bc->DrawModelParts(e40f4->m174);
    g_Mgr_5BB040->bc->dev->v8c(0xf);
}

struct Hold_5BB040;
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
// 5BBC60 Weather::UpdateSunGlare: Whitens the picture when the camera looks near the sun and nothing is in front of it.
void Gfx_5BB040::UpdateSunGlare() {
    int w; float r; int px; unsigned now; int h; int py; float f; float o[3];
    g_Mgr_5BB040->bc->GetScreenSize(&w, &h);
    r = (float)((unsigned)w / 6);
    Bc_5BB040 *bc = g_Mgr_5BB040->bc;
    bc->WorldToScreen((float *)&m34, &px, &py);
    now = px - ((unsigned)w >> 1);
    double dx = (int)now;
    now = py - ((unsigned)h >> 1);
    double dy = (int)now;
    f = (r - (float)sqrt(dx * dx + dy * dy)) / r;
    if (f <= 0.0f) {
        bc->fx->SetVisible(0);
        return;
    }
    float t = 1.0f;
    if (m28.z <= 0.5f) {
        t = -1.5f - m28.z * -5.0f;
        if (t < 0.0f) t = 0.0f;
        if (t > 1.0f) t = 1.0f;
    }
    float u = t - m6c * 5.0f;
    if (u < 0.0f) {
        bc->fx->SetVisible(0);
        return;
    }
    Hv3_5BB040 a(bc->vb8);
    if (a.Dot(m28) <= 0.0f) {
        bc->fx->SetVisible(0);
        return;
    }
    now = GetTickCount();
    if (now - m4154 > 250) {
        Npc_5BB040 *n = g_Mgr_5BB040->getnpc();
        Mv_5BB040 *mv = g_Reg_5BB040->GetSlot(n)->GetOrCreateBody(1);
        Hv3_5BB040 b(bc->vc4);
        Hv3_5BB040 d = m28.Times(4000.0f);
        d.Add(&b);
        float c = mv->CastSphere(o, &b, (float *)&d, 0, 0);
        if (c < 1.0f) s4152 = 1;
        else s4152 = 0;
        m4154 = now;
    }
    if (s4152) {
        bc->fx->SetVisible(0);
        return;
    }
    if (!bc->fx->IsVisible()) {
        bc->fx->SetVisible(1);
        bc->fx->SetCornerColor(0xffffaa);
        bc->fx->SetUsesCenter(1);
        bc->fx->SetCenterColor(0xffffaa);
        bc->fx->SetCenter(0.5f, 0.5f);
    }
    float k = u * f;
    bc->fx->SetCenterAlpha((int)(k * 255.0f));
    bc->fx->SetCornerAlpha((int)(k * 160.0f));
}
