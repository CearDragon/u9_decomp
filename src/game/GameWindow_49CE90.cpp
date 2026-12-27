// vc5flags: /Od
/* Pk_S5c: fun_0049f610 (S5c_sonnet) */
/* GameTick: fun_0049ce90, fun_0049cef0, fun_0049cff0, fun_0049d010, fun_0049d100 (Z06e_sonnet) */
#include "game/GameWindow_49CE90.h"
#ifdef U9_GOG
#define TICKS_49F610 100.0    /* GOG edit, see versions/gog.edits */
#else
#define TICKS_49F610 1000.0
#endif
// 49CFF0 GameTick::Terminate: Ends the process.
void GameTick::vf014()
{
    g_flag_GameTick = 0;
    ProcessBase::vf014();
}

// 49CE90 GameTick::DeletingDtor: Runs the destructor and frees the object if asked; returns this.
void *GameTick::DeletingDtor(u32 flags)
{
    xtor_0049CEC0();
    if (flags & 1)
        FUN_007108e0(this);
    return this;
}

// 49CEF0 GameTick::Run: Waits until at least one millisecond has passed, then stores the frame time and a history of 128 frames.
void GameTick::Run()
{
    unsigned long t;
    if (g_Av_GameTick == 0)
        return;
    t = g_GetTickCount();
    while (t - g_lastTick_GameTick < 1)
        t = g_GetTickCount();
    g_lastTick_GameTick = t;
    if (delta == 0)
        delta = 1;
    g_Av_GameTick->RunFrame(delta);
    delta = last;
    last = g_timeGetTime();
    delta = last - delta;
    ring[idx] = delta;
    idx = idx + 1;
    if (idx == 0x80)
        idx = 0;
}

struct Loc_GameTick { void *stream; int one; unsigned long t; };
// 49D010 GameTick::Save: Writes its data and the state of the game window.
int GameTick::vf008(void *s)
{
    Loc_GameTick l;
    ProcessBase::vf008(s);
    l.stream = s;
    l.one = 1;
    g_saver_GameTick->Write(&l.one, 4, 1, (int)l.stream);
    l.t = g_timeGetTime();
    g_saver_GameTick->Write(ring, 4, 0x80, (int)l.stream);
    g_saver_GameTick->Write(&idx, 4, 1, (int)l.stream);
    g_saver_GameTick->Write(&last, 4, 1, (int)l.stream);
    g_saver_GameTick->Write(&delta, 4, 1, (int)l.stream);
    g_saver_GameTick->Write(&l.t, 4, 1, (int)l.stream);
    g_Av_GameTick->SaveState(s);
    return 1;
}

struct Loc2_GameTick { void *stream; int ver; unsigned long t; };
// 49D100 GameTick::Load: Reads its data and the state of the game window.
int GameTick::Load(void *s)
{
    Loc2_GameTick l;
    ProcessBase::Load(s);
    l.stream = s;
    g_saver_GameTick->Read(&l.ver, 4, 1, (int)l.stream);
    if (l.ver != 1)
        return 0;
    g_saver_GameTick->Read(ring, 4, 0x80, (int)l.stream);
    g_saver_GameTick->Read(&idx, 4, 1, (int)l.stream);
    g_saver_GameTick->Read(&last, 4, 1, (int)l.stream);
    g_saver_GameTick->Read(&delta, 4, 1, (int)l.stream);
    g_saver_GameTick->Read(&l.t, 4, 1, (int)l.stream);
    last = last - l.t;
    l.t = g_timeGetTime();
    last = last + l.t;
    g_Av_GameTick->LoadState(s);
    return 1;
}

struct Bc_GameTick { char _p[0xf0]; int m_f0; };
struct Cc_GameTick { char _p[0x28]; int m_28; };
struct Cl_GT { char _p[0xa8]; int a8; int ac; };
struct Tm_GT { void Update_5B8BA0(int *); };
struct Rr_GT { void UpdateHandMode(); void MovePointerByKeys(); };
struct Rect_GT { int x0, y0, x1, y1; };
struct M2_GT { virtual void v00(); virtual void v04(); Rr_GT *GetRoot(); void DrawGumps(Rect_GT); };
struct O68_GT { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); char _p[0x80 - 4]; unsigned char b80; };
struct R_GT { void Update_572D60(Bc_GameTick *, Cc_GameTick *, int, int); };
struct X_GT { void Draw_4E8800(int); void ReleaseSurface(); };
struct Mg_GT { char _p[0xb4]; int b4; char _q[0xd4 - 0xb8]; X_GT *d4; };
struct Fl_GT { void UpdateAvatarAreas(); };
struct F_GT { void Update_4AB080(float); };
struct Ent_GT { char _p[8]; __int64 m8; const char *GetName_5DDC60(); int GetGroup(); };
extern Cl_GT *g_83d3b0_GT;
extern Tm_GT g_13206d8_GT;
extern M2_GT *g_mgr2_GT;
extern O68_GT *g_83d268_GT;
extern int g_850220_GT, g_ae7c94_GT, g_cur_GT, g_scale_GT, g_85022c_GT;
extern R_GT *g_root_GT;
extern Mg_GT *g_850228_GT;
extern Fl_GT *g_837ee4_GT;
extern F_GT *g_851334_GT;
extern char g_buf_GT[], g_con_GT[];
void __fastcall Clock_SetFrameTime_42F250(unsigned);
Ent_GT *__fastcall ProcessTable_Get(int);
void __cdecl MonoConsole_Printf(void *, const char *);
void UpdateAll_41C370();
extern "C" int sprintf(char *, const char *, ...);
extern "C" int gt_strcmp(const char *, const char *);
extern "C" const char str_GameTick_GT[];
extern "C" const char str_fmt_GT[];
// 49F610 GameWindow::RunFrame: One frame: clock, weather, chunks and processes. 1.05 does not move the mouse pointer with the keys.
void Av_GameTick::RunFrame(int dt)
{
#if U9_VER >= 107
    Rr_GT *p;
#endif
    int a;
    int b;
    int c;
    Ent_GT *d;
    if (m_cc->m_28 != 0) {
        if (m_e8 != 0.0f) {
            a = g_83d3b0_GT->a8;
            b = g_83d3b0_GT->ac;
            a += (int)m_e8;
            while (a < 0) {
                a += 0xc5c100;
                b -= 1;
                if (b < 0) b = 0;
            }
            while (a > 0xc5c100) {
                a -= 0xc5c100;
                b += 1;
            }
            g_83d3b0_GT->a8 = a;
            g_83d3b0_GT->ac = b;
            g_13206d8_GT.Update_5B8BA0(&g_83d3b0_GT->a8);
            m_e8 = 0;
        }
#if U9_VER >= 118
        p = g_mgr2_GT->GetRoot();
        if (g_83d268_GT && g_83d268_GT->b80) {
            g_83d268_GT->v4C();
            if (p) p->UpdateHandMode();
        }
        UpdateAll_41C370();
        if (p) p->MovePointerByKeys();
#else
        if (g_83d268_GT && g_83d268_GT->b80)
            g_83d268_GT->v4C();
        UpdateAll_41C370();
#if U9_VER >= 107    // 1.05 cannot move the mouse pointer with the keys
        p = g_mgr2_GT->GetRoot();
        if (p) p->MovePointerByKeys();
#endif
#endif
        g_mgr2_GT->v04();
        if (g_850220_GT != 1) return;
        if (g_ae7c94_GT != 0) return;
        if (g_83d268_GT == 0)
            g_root_GT->Update_572D60(m_bc, m_cc, 0, 1);
        Rect_GT rc;
        rc.x1 = 0x27f;
        rc.y0 = 0;
        rc.x0 = 0;
        rc.y1 = 0x1df;
        g_mgr2_GT->DrawGumps(rc);
        if (m_bc->m_f0 != 2 && m_bc->m_f0 != 1) {
            int t = g_850228_GT->b4;
            g_850228_GT->d4->Draw_4E8800(t);
        } else {
            g_850228_GT->d4->ReleaseSurface();
        }
        if (g_cur_GT != 0) return;
        g_837ee4_GT->UpdateAvatarAreas();
    }
    dt = dt * g_scale_GT;
    Clock_SetFrameTime_42F250(dt);
    g_851334_GT->Update_4AB080((float)((unsigned)dt / TICKS_49F610));
    vf02C();
    if (g_85022c_GT != 0) {
        for (c = 0; c < 5000; c++) {
            d = ProcessTable_Get(c);
            if (d) {
                if (d->m8 > 10000) {
                    if (gt_strcmp(d->GetName_5DDC60(), str_GameTick_GT) != 0) {
                        sprintf(g_buf_GT, str_fmt_GT, d->GetName_5DDC60(), d->GetGroup(), (int)d->m8);
                        MonoConsole_Printf(g_con_GT, g_buf_GT);
                    }
                }
                d->m8 = 0;
            }
        }
    }
}
