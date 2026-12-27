#include "game/Game_4970D0.h"
#include "game/Game_49C2B0.h"

// 4970D0 Game_IsEditorRunning: Returns 1 while the resource object exists.
int Game_IsEditorRunning() { return g_app_4970D0 != 0; }

/* 0x497780: per-frame update of all managers (free function, no arguments) */
struct Lr_497780 { void BeginFrame(); };
struct Lb_497780 { void BeginFrame(); };
struct Cc_497780 { void f4e1020(); };
struct C1c_497780 { void Update_5475D0(); };
struct Mc0_497780 { char _0[0x1c]; C1c_497780 *f1c; void AvatarView_Update(); };
struct Av_497780 { char _0[0xc0]; Mc0_497780 *mc0; char _c4[8]; Cc_497780 *mcc; void DrawFrame(); };
struct A1_497780 { void Update_4B5D00(); };
struct A2_497780 { void Update_403CB0(); };
struct Npc_497780 { void Update_4F72F0(); };
struct Cfg_497780 { void Update_5B0E10(); };
struct S7_497780 { char _0[0x34]; int f34; };
struct Snd_497780 { void Update_5351B0(); };
struct Mus_497780 { void DropExpiredSounds(); };
struct Q_497780 { void Update_4E4C50(); };
struct A3_497780 { void Update_4B6F70(); };
struct Sav_497780 { int _0; int f4, f8, fc; void SaveWorld(const char *); void LoadFromSlot(int); void LoadWorld(const char *); };
struct Clk_497780 { char _0[0xa8]; int fa8; };
struct Fx_497780 { void Update_5B8BA0(int *); };
struct Eng_497780 { void Update_4D7850(); };
struct Omg_497780 { int GetRoot(); };
struct Pn_497780 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    char _4[0x60]; int f64; char _68[8];
};
struct P1_497780 : Pn_497780 { P1_497780(int); };
struct P2_497780 : Pn_497780 { P2_497780(int); };
struct P3_497780 : Pn_497780 { P3_497780(int); };
void ObjectGump_UpdateAll();
void MovingSupport_UpdateAll_4EA990();
void World_SettleObjectsAfterLoad();
extern int g_f8d8_497780;
extern Av_497780 *g_av_497780;
#if U9_VER >= 118
extern Lr_497780 *g_lr_497780;
extern Lb_497780 *g_lb_497780;
#else
extern Lr_497780 g_107_lr;           // 1.07: the two objects themselves, not pointers
extern Lb_497780 g_107_lb;
#endif
extern A1_497780 *g_a1_497780;
extern A2_497780 *g_a2_497780;
extern Npc_497780 *g_npc_497780;
extern Cfg_497780 *g_cfg_497780;
extern int g_1320_497780;
extern S7_497780 *g_s7_497780;
extern Snd_497780 *g_snd_497780;
extern Mus_497780 *g_mus_497780;
extern Q_497780 g_q_497780;
extern A3_497780 *g_a3_497780;
extern Sav_497780 *g_sav_497780;
extern Clk_497780 *g_clk_497780;
extern Fx_497780 g_fx_497780;
extern Eng_497780 *g_eng_497780;
extern int g_1444_497780;
extern char g_c4_497780;
extern char g_c8_497780;
extern char g_cc_497780;
extern Pn_497780 *g_p1_497780;
extern Pn_497780 *g_p2_497780;
extern Pn_497780 *g_p3_497780;
extern Omg_497780 *g_om_497780;
extern char s_save1_497780[], s_save2_497780[];
// 497780 Game_UpdateWorld: One step of the world: movement, processes, activities, NPCs, sound, load and save requests, weather and the picture.
void __fastcall Game_UpdateWorld() {
    if (g_f8d8_497780 || !g_av_497780)
        return;
#if U9_VER >= 118
    g_lr_497780->BeginFrame();
    g_lb_497780->BeginFrame();
#else
    g_107_lr.BeginFrame();
    g_107_lb.BeginFrame();
#endif
    if (g_av_497780->mcc)
        g_av_497780->mcc->f4e1020();
    g_a1_497780->Update_4B5D00();
    g_a2_497780->Update_403CB0();
    ObjectGump_UpdateAll();
    g_npc_497780->Update_4F72F0();
    g_cfg_497780->Update_5B0E10();
    if (g_1320_497780 && !g_s7_497780->f34) {
        g_snd_497780->Update_5351B0();
#if U9_VER >= 118
        g_mus_497780->DropExpiredSounds();
#endif
    }
    g_q_497780.Update_4E4C50();
    MovingSupport_UpdateAll_4EA990();
    g_a3_497780->Update_4B6F70();
    World_SettleObjectsAfterLoad();
    if (g_sav_497780->f4)
        g_sav_497780->SaveWorld(s_save1_497780);
    else if (g_sav_497780->f8) {
        if (g_sav_497780->fc > -1)
            g_sav_497780->LoadFromSlot(g_sav_497780->fc);
        else
            g_sav_497780->LoadWorld(s_save2_497780);
    }
    g_av_497780->mc0->AvatarView_Update();
    g_fx_497780.Update_5B8BA0(&g_clk_497780->fa8);
    g_eng_497780->Update_4D7850();
    g_av_497780->DrawFrame();
    if (g_av_497780->mc0->f1c)
        g_av_497780->mc0->f1c->Update_5475D0();
    if (g_1444_497780) {
        if (g_c4_497780) {
            if (!g_p1_497780)
                g_p1_497780 = new P1_497780(g_om_497780->GetRoot());
            g_p1_497780->v2c();
            g_p1_497780->f64 = 1;
        } else if (g_p1_497780)
            g_p1_497780->v28();
        if (g_c8_497780) {
            if (!g_p2_497780)
                g_p2_497780 = new P2_497780(g_om_497780->GetRoot());
            g_p2_497780->v2c();
            g_p2_497780->f64 = 1;
        } else if (g_p2_497780)
            g_p2_497780->v28();
        if (g_cc_497780) {
            if (!g_p3_497780)
                g_p3_497780 = new P3_497780(g_om_497780->GetRoot());
            g_p3_497780->v2c();
            g_p3_497780->f64 = 1;
        } else if (g_p3_497780)
            g_p3_497780->v28();
    }
}

// 49C2B0 MonoScreen_Start: Starts the debug text screen given in the options.
void MonoScreen_Start()
{
    int s = g_991360_49C2B0;
    if (s != 0 && s < 2) {
        g_98c760_49C2B0.HideScreen();
        g_84f8e4_49C2B0 = s;
        switch (s) { case 1: g_98c760_49C2B0.Reset_4E4A40(); g_98c760_49C2B0.DrawLabels(); }
    }
}
// 49C2F0 MonoScreen_Clear: Clears the debug text screen.
void MonoScreen_Clear() { g_98c760_49C2B0.HideScreen(); }
// 49C990 Game_RecenterView: After a conversation or scene: puts the pointer in the middle and gives the control the present view direction.
void __stdcall Game_RecenterView()
{
#ifdef U9_MODERN
    if (FIXED(FIX_CLOSE_TALK) && !g_mgr_49C2B0) return;   // fault of the original: closing the game during a conversation crashed, the interface is already gone
#endif
    L20_49C2B0 l(1, 0, 0, 0, 0, 0, 0);
    l.a = g_83d3b8_49C2B0;
    l.b = g_83d3bc_49C2B0;
    l.k = 1;
    Rr_49C2B0 *r = g_mgr_49C2B0->GetRoot();
    r->dc = g_83d3b8_49C2B0;
    r->e0 = g_83d3bc_49C2B0;
    g_84f8dc_49C2B0 = 0;
    r->v2(&l);
    Q_49C2B0 *q = g_850228_49C2B0->c0->m1c;
    if (q) {
        g_131f668_49C2B0->SetYaw(q->m20, 0);
        g_131f668_49C2B0->SetPitch(q->m24);
    }
    g_84f8e0_49C2B0 = 1;
}
// 49CB10 Game_IsItemDragged: Returns 1 if this object is being dragged.
int __fastcall Game_IsItemDragged(int a)
{
    Rr_49C2B0 *r = g_mgr_49C2B0->GetRoot();
    return ((M70_49C2B0 *)((char *)r + 0x70))->GetItem() == a;
}
// 49CB40 Game_LeaveHandMode: Leaves hand mode, called when the ship sets sail.
void __stdcall Game_LeaveHandMode()
{
    if (g_850228_49C2B0->c8->GetMode() == 1) {
        Rr_49C2B0 *r = g_mgr_49C2B0->GetRoot();
        bool b = g_850228_49C2B0->c8->GetMode() == 1;
        if (b) {
            r->LeaveHandMode();
            return;
        }
        r->m11a = 0;
        g_850228_49C2B0->c8->SetMode(1);
        *g_850228_49C2B0->d4 = 1;
        if (g_131f668_49C2B0)
            g_131f668_49C2B0->m1c = 1;
        if (g_850228_49C2B0->d0) {
            L20_49C2B0 l(1, 0, 0, 0, 0, 0, 0);
            l.a = g_83d3b8_49C2B0;
            l.b = g_83d3bc_49C2B0;
            l.m14 |= 0x20;
            g_84f8dc_49C2B0 = 0;
            l.k = 1;
            r->v2(&l);
        }
#if U9_VER >= 107    // the pointer moved by keys
        r->m130 = -1;
        r->m134 = -1;
#endif
    }
}
