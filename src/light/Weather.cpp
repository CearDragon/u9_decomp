#include "light/Weather_5B79D0.h"
#include "light/Weather_5B79D0_2.h"
#include "light/Weather_5B97E0.h"

// 5B7D20 InitGlobal_WeatherDebugWindow: Creates the mono screen window for the weather page and registers its exit code.
void InitGlobal_WeatherDebugWindow()
{
    ((Sub_5B79D0 *)g_sub_5B79D0)->Sub_5B79D0::Sub_5B79D0();
    atexit(DestroyGlobal_WeatherDebugWindow);
}
// 5B7D40 DestroyGlobal_WeatherDebugWindow: Exit code of the mono screen window for the weather page.
void __cdecl DestroyGlobal_WeatherDebugWindow()
{
    ((Sub_5B79D0 *)g_sub_5B79D0)->Sub_5B79D0::~Sub_5B79D0();
}
// 5B7D50 InitGlobal_Weather: Creates the global weather object and registers its exit code.
void InitGlobal_Weather()
{
    ((Gfx_5B7D80 *)g_gfx_5B7D80)->Gfx_5B7D80::Gfx_5B7D80();
    atexit(DestroyGlobal_Weather);
}
// 5B7D70 DestroyGlobal_Weather: Exit code of the global weather object.
void __cdecl DestroyGlobal_Weather()
{
    ((Gfx_5B7D80 *)g_gfx_5B7D80)->Gfx_5B7D80::~Gfx_5B7D80();
}
Gfx_5B7D80::Gfx_5B7D80()
{
}
// 5B8610 Weather::Release: Deletes all models, lights and rain drops of the sky.
void Gfx_5B7D80::Release()
{
    if (o40e0) { delete o40e0; o40e0 = 0; }
    if (o40e4) { delete o40e4; o40e4 = 0; }
    if (o40ec) { delete o40ec; o40ec = 0; }
    if (o40e8) { delete o40e8; o40e8 = 0; }
    if (o40f0) { delete o40f0; o40f0 = 0; }
    if (o40f4) { delete o40f4; o40f4 = 0; }
    int i;
    for (i = 0; i < 8; i++) {
        if (oa[i]) { delete oa[i]; oa[i] = 0; }
        if (ob[i]) { delete ob[i]; ob[i] = 0; }
    }
    if (o4138) { delete o4138; o4138 = 0; }
    if (o413c) { delete o413c; o413c = 0; }
    if (o4140) { delete o4140; o4140 = 0; }
    if (p14) { g_cat_5B79D0.RemoveLight(p14, 0); p14 = 0; }
    p14 = 0;
    if (p18) { g_cat_5B79D0.RemoveLight(p18, 0); p18 = 0; }
    p18 = 0;
    if (f414c != 9999) {
        if (g_snd_5B79D0) g_snd_5B79D0->f240(f414c);
        f414c = 9999;
    }
    Ent_5B7D80 *e = (Ent_5B7D80 *)ents;
    for (i = 0; i < 256; i++) {
        if (flags[i] != 0 && g_gev_5B79D0)
            g_gev_5B79D0->m_bc->RemoveModel(e[i].a);
        if (e[i].a) { delete e[i].a; e[i].a = 0; }
        if (e[i].b) {
            if (g_gev_5B79D0) g_gev_5B79D0->m_bc->RemoveModel(e[i].b);
            if (e[i].b) { delete e[i].b; e[i].b = 0; }
        }
        flags[i] = 0;
    }
    for (i = 0; i < 100; i++) {
        slots[i].Release(slots[i].v);
        slots[i].v = 0;
    }
    f42e8 = 0;
}
Gfx_5B7D80::~Gfx_5B7D80()
{
    Release();
}
// 5B8890 Weather::GetWeatherAt: Returns the weather at a point: 0 clear, 1 overcast, 2 misty, 3 raining, 4 storm.
int Gfx_5B7D80::GetWeatherAt(V3_5B79D0 a)
{
    V3_5B79D0 d;
    d = v54 - a;
    d.z = 0.0f;
    if (d.x > 65536.0f) d.x -= 131072.0f;
    if (d.x < -65536.0f) d.x -= -131072.0f;
    if (d.y > 65536.0f) d.y -= 131072.0f;
    if (d.y < -65536.0f) d.y -= -131072.0f;
    float v = 1.0f - d.GetLength() / f70;
    if (v < 0.8f) v = v * 1.25f; else v = 1.0f;
    if (v < 0.0f) v = 0.0f;
    v = v * f74;
    if (g_gev_5B79D0->m_cc->f20 == 0x3d) v = 0.6f;
    if (v < 0.1f) return 0;
    if (v < 0.25f) return 1;
    if (v < 0.5f) return 2;
    return v < 0.75f ? 3 : 4;
}

// 5B7E00 Weather::Reset: Sets clear weather, loads sky domes, sun, moons, halos and the storm sounds.
void Gfx_5B7D80::Reset()
{
    f7c = 1.0f;
    v54 = V3b_5B79D0(65536.0f, 65536.0f, 0.0f);
    v60 = V3_5B79D0(0.0f, 0.0f, 0.0f);
    f6c = 0;
    f74 = 0.0f;
    f70 = 25000.0f;
    f40dc = 0;
    p14 = 0;
    p18 = 0;
    f0 = 0;
    f24 = 1;
    f1c = 0;
    f4 = 0;
    fc = 0;
    f8 = 0;
    f44 = 0;
    f48 = 0;
    f4c = 0;
    f50 = 0;
    fa4 = 0;
    fb0 = 0;
    fac = 0;
    fa8 = 0;
    fc0 = 0;
    fb4 = 0;
    fb8 = 0;
    fbc = 0;
    f430c = 1;
    if (g_98fa08 != 0 && (unsigned)g_990c14 <= 1) {
        o40e0 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a76fc].w6, 1);
        o40e4 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7700].w6, 1);
        o40ec = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7704].w6, 1);
        o40e8 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7704].w6, 1);
        o40f0 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a775c].w6, 1);
    } else {
        o40e0 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7708].w6, 1);
        o40e4 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a770c].w6, 1);
        o40ec = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7710].w6, 1);
        o40e8 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7710].w6, 1);
        o40f0 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7760].w6, 1);
    }
    o40e0->f170 |= 0x400;
    o40e4->f170 |= 0x400;
    o40ec->f170 |= 0x400;
    o40e8->f170 |= 0x400;
    o40f0->f170 |= 0x400;
    *o40e0->f174->pa8 |= 4;
    *o40e4->f174->pa8 |= 4;
    *o40ec->f174->pa8 |= 4;
    *o40e8->f174->pa8 |= 4;
    *o40f0->f174->pa8 |= 4;
    Item_5B79D0 it;
    struct { unsigned char c; char pad[39]; } uc;
    g_rd_5B79D0->FindByName(s7a12e8, &it);
    f4144 = it.v;
    g_lk_5B79D0->FindByName(s7a12f4, &uc.c);
    c4148 = uc.c;
    g_lk_5B79D0->FindByName(s7a1300, &uc.c);
    c4149 = uc.c;
    f414c = 9999;
    f4310 = 0;
    for (int i = 0; i < 256; i++) {
        ((Ent_5B7D80 *)ents)[i].b = 0;
        ((Ent_5B7D80 *)ents)[i].a = 0;
        flags[i] = 0;
    }
    f40c8 = 0;
    f78 = 100.0f;
    o40f4 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7714].w6, 1);
    s4150 = 1;
    s4152 = 0;
    f4154 = 0;
    s40 = 0;
    s42 = 1;
    oa[0] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7718].w6, 1);
    oa[1] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a771c].w6, 1);
    oa[2] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7720].w6, 1);
    oa[3] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7724].w6, 1);
    oa[4] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7728].w6, 1);
    oa[5] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a772c].w6, 1);
    oa[6] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7730].w6, 1);
    oa[7] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7734].w6, 1);
    ob[0] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7738].w6, 1);
    ob[1] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a773c].w6, 1);
    ob[2] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7740].w6, 1);
    ob[3] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7744].w6, 1);
    ob[4] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7748].w6, 1);
    ob[5] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a774c].w6, 1);
    ob[6] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7750].w6, 1);
    ob[7] = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[gi_7a7754].w6, 1);
    o4138 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[0x14ba].w6, 1);
    o413c = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[0x14b9].w6, 1);
    o4140 = g_fac_5B79D0->Appearance_Load(g_recs16_5B79D0[0x14b8].w6, 1);
    if (g_7a12e4 == 0xffff) {
        Item_5B79D0 it2;
        struct { unsigned char c; char pad[39]; } uc2;
        g_rd_5B79D0->FindByName(s7a130c, &it2);
        g_7a12e4 = it2.v;
        g_lk_5B79D0->FindByName(s7a131c, &uc2.c);
        g_131f6f8 = uc2.c;
        g_lk_5B79D0->FindByName(s7a1328, &uc2.c);
        g_13206c4 = uc2.c;
        g_lk_5B79D0->FindByName(s7a1334, &uc2.c);
        g_13206cc = uc2.c;
        g_lk_5B79D0->FindByName(s7a1340, &uc2.c);
        g_13206d4 = uc2.c;
    }
    unsigned long t = GetTickCount();
    int r = Random_Range_5B79D0(5000, 15000);
    fc4 = 0;
    fb4 = r + t;
    fb8 = fb4 + 0x32;
    fbc = fb4 - 0x1f4;
    fc0 = 10;
    g_13259c0 = 0;
    f98 = 0;
    fa0 = 0;
    f52d8 = 0;
    f42ec = 0;
    f4304 = 0;
    f4308 = 0;
    f94 = 0xbf800000;
    f9c = 0x3f800000;
}

inline void wrap_5B8A10(float &a)
{
    while (a > 65536.0f) a -= 131072.0f;
    while (a < -65536.0f) a -= -131072.0f;
}
// 5B8A10 Weather::MoveStorm: Sends the storm to a point within some seconds and changes its strength on the way; flags switch off rain or lightning or make the rain acid.
void Cam_5B8A10::MoveStorm(V3_5B8A10 to, float t, float z, int flags)
{
    m52d8 = flags;
    if (g_av_5B8A10->mcc->m20 == 0x3d) return;
    float k = 1.0f;
    if (flags & 0x10) k = 0.5f;
    if (t < 1.0f) t = 1.0f;
    m50 = g_clk_5B8A10->ma8;
    m4c = (int)(t * 1000.0f);
    V3_5B8A10 d = to - m54;
    wrap_5B8A10(d.x);
    wrap_5B8A10(d.y);
    d.z = 0;
    m60 = d.Times(1.0f / t);
    m80 = (z - m6c) / t;
    m84 = (k - m7c) / t;
}

// 700 names in front (window 275..1175+ checked): decides the operand order of fd * m80 and fd * m84
#define T10(p) typedef int p##0, p##1, p##2, p##3, p##4, p##5, p##6, p##7, p##8, p##9;
#define T100(p) T10(p##0) T10(p##1) T10(p##2) T10(p##3) T10(p##4) T10(p##5) T10(p##6) T10(p##7) T10(p##8) T10(p##9)
T100(qa) T100(qb) T100(qc) T100(qd) T100(qe) T100(qf) T100(qg)
#include "light/Weather_5B8BA0.h"
#pragma intrinsic(cos, sin, atan2)
// 5B8BA0 Weather::Update: Work of one frame: clock, drift of the storm, local strength, then fog, wind, light, rain, lightning and thunder.
void Anon_5B8BA0::Update_5B8BA0(unsigned *tick)
{
    int cnt = 0;
    int on = 0;
    int moved;
    if (m52d8 & 4) m60.Assign(V3_5B8BA0(0, 0, 0));
    if (g_Mgr_5B8BA0->mcc->fl.mode == 1 && g_850220_5B8BA0) {
        if (m1c == 0) {
            m1c = 1;
            f49c2a0_5B8BA0();
            if (!(g_Mgr_5B8BA0->mcc->mb8 & 2)) reset();
        }
    } else {
        if (m1c) {
            m1c = 0;
            f49c270_5B8BA0();
            enable();
        }
        if (g_Mgr_5B8BA0->mcc->fl.mode == 3 && m20 == 0) m20 = 1;
    }
    moved = 0;
    if (m4c > 0) {
        unsigned o = m50; int d = *tick - o;
        m50 = d + o;
        if (d < 0) d += 0xc5c100;
        float fd = (float)d * 0.001f;
        m74 += fd * m80;
        if (m74 < 0.0f) m74 = 0.0f;
        if (m74 > 1.0f) m74 = 1.0f;
        m7c += fd * m84;
        m54.Add(m60.Times(fd));
        m4c -= d;
        if (m4c <= 0) {
            m60.Assign(V3_5B8BA0(0, 0, 0));
            m80 = 0.0f;
            m84 = 0.0f;
        }
        m430c = 1;
        moved = 1;
    }
    UpdateThunder(*tick);
    UpdateRain((float)*tick);
    if (g_Mgr_5B8BA0->mc0->m6c) {
        if (mc4) {
            g_Snd_5B8BA0->f240(g_13206c8_5B8BA0);
            mc4 = 0;
        }
        if (g_13259c0_5B8BA0 == 0) {
            g_Snd_5B8BA0->PlayInterfaceTemplate(g_7a12e4_5B8BA0, g_13206d4_5B8BA0, 1, &g_13206d0_5B8BA0);
            g_13259c0_5B8BA0 = 1;
        }
    } else if (g_13259c0_5B8BA0) {
        g_Snd_5B8BA0->f240(g_13206d0_5B8BA0);
        g_13259c0_5B8BA0 = 0;
    }
    if (g_Mgr_5B8BA0->mc0->m6c) {
        int k = g_Mgr_5B8BA0->mcc->GetWaterType(g_Mgr_5B8BA0->mbc->vc4.x, g_Mgr_5B8BA0->mbc->vc4.y);
        Fx_5B8BA0 *fx = &g_Mgr_5B8BA0->mbc->m100->fx;
        if (!fx->IsVisible()) {
#if U9_VER >= 118
            if (k == 0 || k == 3) {
#else
            if (k == 0) {    // 1.07 tints only kind 0, not kind 3
#endif
                fx->SetVisible(1);
                fx->SetCornerColor(0x3060);
                fx->SetUsesCenter(1);
                fx->SetCenterColor(0x3060);
                fx->SetCenter(0.5f, 0.5f);
#if U9_VER >= 105
                if (m1c) {
                    fx->SetCenterAlpha(0x1e);
                    fx->SetCornerAlpha(0x1e);
                } else {
                    fx->SetCenterAlpha(0x3c);
                    fx->SetCornerAlpha(0x3c);
                }
#else
                fx->SetCenterAlpha(0x50);
                fx->SetCornerAlpha(0xaf);
#endif
                fx->f4323f0(0);
                on = 1;
            } else if (k == 2) {
                fx->SetVisible(1);
                fx->SetCornerColor(0xff5000);
                fx->SetUsesCenter(1);
                fx->SetCenterColor(0xff5000);
                fx->SetCenter(0.5f, 0.5f);
                fx->SetCenterAlpha(0x50);
                fx->SetCornerAlpha(0xff);
                fx->f4323f0(1);
                on = 1;
            } else if (k == 1) {
                int c = g_Mgr_5B8BA0->mcc->m20 == 0x16 ? 0xffffff : 0x206000;
                fx->SetVisible(1);
                fx->SetCornerColor(c);
                fx->SetUsesCenter(1);
                fx->SetCenterColor(c);
                fx->SetCenter(0.5f, 0.5f);
#if U9_VER >= 105
                if (m1c) {
                    fx->SetCenterAlpha(10);
                    fx->SetCornerAlpha(10);
                } else {
                    fx->SetCenterAlpha(0x50);
                    fx->SetCornerAlpha(0xaf);
                }
#else
                fx->SetCenterAlpha(0x50);
                fx->SetCornerAlpha(0xaf);
#endif
                fx->f4323f0(0);
                on = 1;
            }
        }
    } else {
        if (g_Mgr_5B8BA0->mbc->m100->fx.IsVisible()) {
            g_Mgr_5B8BA0->mbc->m100->fx.SetVisible(0);
            on = 1;
        }
    }
    if (m42e8 > 0) cnt = UpdateDarknessSources();
    int s = *tick / 150;
    while (s < 0) s += 86400;
    s -= s / 86400 * 86400;
    int diff = s - m0;
    if (diff < 0) diff += 86400;
    if (diff >= 5 || m430c || cnt || on) {
        if (!moved) m54.Add(m60.Times((float)diff * 0.2f));
        while (m54.x < 0.0f) m54.x += 131072.0f;
        while (m54.x >= 131072.0f) m54.x -= 131072.0f;
        while (m54.y < 0.0f) m54.y += 131072.0f;
        while (m54.y >= 131072.0f) m54.y -= 131072.0f;
        m0 = s;
        m8 += diff;
        V3_5B8BA0 v;
        if (g_Mgr_5B8BA0) v.Assign(m54 - g_Mgr_5B8BA0->mbc->vc4);
        v.z = 0.0f;
        if (v.x > 65536.0f) v.x -= 131072.0f;
        if (v.x < -65536.0f) v.x += 131072.0f;
        if (v.y > 65536.0f) v.y -= 131072.0f;
        if (v.y < -65536.0f) v.y += 131072.0f;
        m6c = 1.0f - v.GetLength() / m70;
        if (m6c < 0.8f) m6c *= 1.25f;
        else m6c = 1.0f;
        if (m6c < 0.0f) m6c = 0.0f;
        m6c *= m74;
        if (m20 || m1c) m6c = 0.0f;
        if (g_Mgr_5B8BA0->mcc->m20 == 0x3d) {
            m6c = 0.6f;
            m7c = 0.5f;
        }
        if (m6c < 0.1f) {
            m48 = 0;
            m40c8 = 0;
        } else if (m6c < 0.25f) {
            m48 = 1;
            m40c8 = 0;
        } else if (m6c < 0.5f) {
            m48 = 2;
            m40c8 = 0;
        } else if (m6c < 0.75f) {
            m48 = 3;
        } else {
            m48 = 4;
        }
        if (m44 != m48) m44 = m48;
        switch (m44) {
        case 3:
            break;
        case 4:
            if ((float)(rand() % 83) < (m6c - 0.75f) * 25.0f) StrikeLightning((float)*tick, v + g_Mgr_5B8BA0->mbc->vc4);
            break;
        }
        UpdateFog();
        if (m24 && m0 <= 0x10428 && m0 >= 0x4d58) {
            if (!m14) {
                mk14();
                m430c = 1;
            }
        } else if (m14) {
            g_cat_5B8BA0.RemoveLight(m14, 0);
            m14 = 0;
        }
        if (m24 && (m0 > 0xe808 || m0 < 0x6978)) {
            if (!m18) {
                mk18();
                m430c = 1;
            }
        } else if (m18) {
            g_cat_5B8BA0.RemoveLight(m18, 0);
            m18 = 0;
        }
        int lim = 40;
        if ((m0 >= 0x4d58 && m0 < 0x5b68) || (m0 >= 0xf618 && m0 <= 0x10428)) lim = 20;
        int e = m0 - m4;
        if (e < 0) e += 86400;
        if (e >= lim || m430c || cnt) {
            m4 = m0;
            UpdateSunlight();
        }
        e = m0 - mc;
        if (e < 0) e += 86400;
        if (e >= 300 && !moved) {
            mc = m0;
            V3_5B8BA0 w((float)(rand() % 2001 - 1000) * 0.05f, (float)(rand() % 2001 - 1000) * 0.05f, 0.0f);
            float l = m60.GetLength();
            if (l > 0.0f) {
                V3_5B8BA0 n = m60.Times(1.0f / l);
                float ang = (float)atan2(n.y, n.x);
                l += (float)(rand() % 2001 - 1000) * 0.05f;
                ang += (float)(rand() % 2001 - 1000) * 0.0005f;
                w.Assign(V3_5B8BA0((float)cos(ang) * l, (float)sin(ang) * l, 0.0f));
            }
            if (w.GetLength() < 200.0f && !(m52d8 & 4)) m60.Assign(w);
            if (m74 >= 0.7f && rand() % 74 < 37) {
                m74 -= 0.05f;
                if (m74 < 0.0f) m74 = 0.0f;
            } else {
                m74 += 0.05f;
                if (m74 > 1.0f) m74 = 1.0f;
            }
        }
        UpdateWind();
        if ((m44 != 3 && m44 != 4) || (m52d8 & 1)) {
            if (m414c != 9999) {
                if (g_Snd_5B8BA0) g_Snd_5B8BA0->f240(m414c);
                m414c = 9999;
            }
        } else if (m44 == 3 || m44 == 4) {
            int *h = &m414c;
            float vol;
            if (*h == 9999) {
m414c = 0;
 vol = (m6c - 0.5f) * 20.0f;
                g_Snd_5B8BA0->PlayInterfaceTemplate(m4144, m4148, 1, h);
                if (Avatar_IsControlLocked_4974A0()) vol *= 0.3f;
                g_Snd_5B8BA0->f300(*h, (int)vol);
            } else {
                vol = (m6c - 0.5f) * 20.0f;
                if (Avatar_IsControlLocked_4974A0()) vol *= 0.3f;
                g_Snd_5B8BA0->f300(*h, (int)vol);
            }
        }
        m430c = 0;
        if (m4310) UpdateDebugScreen();
    }
}

extern "C" double cos(double);
#pragma intrinsic(cos)

// 5B97E0 Weather::UpdateFog: Calculates color and distance of the fog from weather, time of day, liquid and fog zones and gives them to the view.
void Obj_5B97E0::f7E0() {
    float lim;
    if (f1c == 0) {
        lim = 1.8500000805943273e-05f - (f6c - 0.25f) * -4.299999636714347e-05f;
        if (lim > 3.9999998989515007e-05f) lim = 3.9999998989515007e-05f;
    } else {
        lim = 3.333333370392211e-05f;
    }
    lim = f7c * lim;
    if (lim > 3.9999998989515007e-05f) lim = 3.9999998989515007e-05f;
    if (lim < 1.8500000805943273e-05f) lim = 1.8500000805943273e-05f;
    Node_5B97E0 *n = 0;
    float a, c, b, w;
    a = 0.0f; b = 0.0f; c = 0.0f; w = 0.0f;
    for (;;) {
        n = (n == 0) ? f8c : n->next;
        int t = n != 0;
        if (!(t & 0xff)) break;
        float r = (float)n->f1c * 64.0f;
        float d = (g_Glob_5B97E0->bc->fE0 - n->pos).GetLength();
        if (d < r) {
            int col = n->col;
            float h = ((float)cos(d / r * 3.1415927410125732f) - -1.0f) * 0.5f;
            float k = h * (float)n->f20 * 0.009999999776482582f;
            a = (float)((col >> 16) & 0xff) * k + a;
            b = (float)((col >> 8) & 0xff) * k + b;
            c = (float)(col & 0xff) * k + c;
            w = k + w;
        }
    }
    float dd;
    if (w > 0.0f) {
        if (w > 1.0f) w = 1.0f;
        float k; double tt = (k = 1.0f - w) * f78;
        a = a + tt;
        b = b + tt;
        c = c + tt;
        lim = (1.8500000805943273e-05f - w * -2.1499998183571734e-05f) * w + k * lim;
    } else {
        a = b = c = f78;
    }
    dd = lim - 1.8500000805943273e-05f;
    f98 = dd * 46511.6328125f;
    if (g_Glob_5B97E0->c0->f6c != 0) {
        Rend_5B97E0 *R = g_Glob_5B97E0->bc;
        int e = g_Glob_5B97E0->cc->GetWaterType(R->fC4, R->fC8);
        int v = (int)f78;
        if (f1c != 0) v = 0x5a;
        if (e == 0) {
                        int i0 = ftoi_5B97E0((float)v * 0.15000000596046448f);
            int i1 = ftoi_5B97E0((float)v * 0.30000001192092896f);
            int i2 = ftoi_5B97E0((float)v * 0.5f);
            g_Glob_5B97E0->bc->ch->dev->v0((i0 * 0x100 + i1) * 0x100 + i2);
#if U9_VER >= 105
            if (f1c != 0) g_Glob_5B97E0->bc->ch->dev->vC(3.333333370392211e-05f);
            else g_Glob_5B97E0->bc->ch->dev->vC(4.1666662582429126e-05f);
#else
            g_Glob_5B97E0->bc->ch->dev->vC(4.999999873689376e-05f);
#endif
            lim = 4.999999873689376e-05f;
        } else if (e == 2) {
            g_Glob_5B97E0->bc->ch->dev->v0(0xff2000);
            g_Glob_5B97E0->bc->ch->dev->vC(0.00014999999257270247f);
            lim = 0.00014999999257270247f;
        } else if (e == 1) {
            if (g_Glob_5B97E0->cc->f20 == 0x16) {
                g_Glob_5B97E0->bc->ch->dev->v0(0x8080ff);
            } else {
                                int i0 = ftoi_5B97E0((float)v * 0.6000000238418579f);
                int i1 = ftoi_5B97E0((float)v * 0.5f);
                int i2 = ftoi_5B97E0((float)v * 0.10000000149011612f);
                g_Glob_5B97E0->bc->ch->dev->v0((i0 * 0x100 + i1) * 0x100 + i2);
            }
#if U9_VER >= 105
            if (f1c != 0) g_Glob_5B97E0->bc->ch->dev->vC(3.333333370392211e-05f);
            else g_Glob_5B97E0->bc->ch->dev->vC(9.999999747378752e-05f);
#else
            g_Glob_5B97E0->bc->ch->dev->vC(9.999999747378752e-05f);
#endif
            lim = 0.00014999999257270247f;
        }
        } else {
        int id = g_Glob_5B97E0->cc->f20;
        if (id == 0x28) {
            g_Glob_5B97E0->bc->ch->dev->v0(0x193c50);
            g_Glob_5B97E0->bc->ch->dev->v8(24000.0f, 65535.0f);
        } else if (id == 0x16) {
            g_Glob_5B97E0->bc->ch->dev->v0(0x141432);
            g_Glob_5B97E0->bc->ch->dev->v8(24000.0f, 65535.0f);
        } else {
            int i1, i2;
            i1 = ftoi_5B97E0(b);
            i2 = ftoi_5B97E0(c);
            g_Glob_5B97E0->bc->ch->dev->v0((((int)a) * 0x100 + i1) * 0x100 + i2);
            if (lim != f94) {
                if (f1c != 0) {
                    g_Glob_5B97E0->bc->ch->dev->v8(24000.0f, 65535.0f);
                } else {
                    float p2, p1; unsigned n1 = g_u98f710;
                    p2 = (1.8500000805943273e-05f - dd * -0.5f) * (float)n1 * 0.0002500000118743628f;
                    p1 = (1.0f - f98 * 0.5f) * (float)n1;
                    g_Glob_5B97E0->bc->SetFarClip(p1);
                    unsigned n2 = g_u98f75c; float u2 = (float)n2;
                    if (u2 > p1) u2 = p1;
                    g_Glob_5B97E0->bc->SetMiddleClip(u2);
                    if (f44 == 0) g_Glob_5B97E0->bc->ch->dev->v14(p2);
                    else g_Glob_5B97E0->bc->ch->dev->v10(p2);
                }
            }
        }
    }
    f94 = lim;
}

// 5B9EE0 Weather::AddWindGust: Adds to the strength of the wind at once and plays a wind sound.
void Obj_5B97E0::fE0(int n) {
    fA4 += n;
    if (fA4 > 0xff) fA4 = 0xff;
    if (g_sndId_5B9EE0 != 0xffff) {
        int h = 0;
        g_Snd_5B9EE0->PlayInterfaceTemplate(g_sndId_5B9EE0, g_sndCh_5B9EE0, 0, &h);
        float v = (float)Random_Range_5E88A0_10(0x28, 0x32) * 0.3f;
        if (Avatar_IsControlLocked_4974A0_2()) v = v * 0.3f;
        g_Snd_5B9EE0->SetInterfaceVolume(h, (int)v);
    }
}
