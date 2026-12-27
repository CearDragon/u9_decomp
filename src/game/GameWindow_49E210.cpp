// vc5flags: /Og-
#include "game/GameWindow_49E210.h"

/* fun_0049e210 (promote_one) */
static __inline void cp(int &d, int v) { int t = v; d = t; }
static __inline void cpu(unsigned &d, unsigned v) { unsigned t = v; d = t + 1; if (d <= 0) d = 1; }
static __inline void cpf(float &d, unsigned v) { unsigned t = v; d = (float)t; }
static __inline short w6of(Elt_49E210 &e) { return e.w6; }
// 49E210 GameWindow::StartWorld: Prepares the world after start or load: map, Avatar, light, weather and main window. Before 1.18 it does not free the Avatar's former appearance and does not reset the marks of its bitmaps.
void Av_49E210::StartWorld()
{
    vf020();
    g_wm_49E210->SetMap(mcc->m20);
    W3_49E210 v(md8);
    Pp_49E210 ppk((int)v.x, (int)v.y, (short)v.z);
    if (*g_ad126c_49E210 == 0) {
        Npc_GetObject_4F1DE0_3(0);
        g_tbl_49E210->MoveNpcToMap(0, mcc->m20, &ppk);
    }
    Font_LoadAll();
    if (g_ui_49E210->GetRoot() == 0) {
        Obj4974_49E210 *o = new Obj4974_49E210;
        g_ui_49E210->PushRoot(o);
    }
    if (*g_ad126c_49E210 == 0) {
        void *a = Npc_GetObject_4F1DE0_3(0);
        QR_49E210 q;
        q.SetAxisAngle(W3_49E210(0.0f, 0.0f, 32767.0f), 0.0f);
        mcc->md0->UnlinkObject(a);
        mcc->md0->vf004(&ppk, &q);
    }
    mcc->md0->SetActive(mbc);
    g_gfxo_49E210.Reset_5B7E00();
    RegisterKeys();
    if (*g_ad126c_49E210 == 0)
        g_sys_49E210->Update_572D60(mbc, mcc, 0, 1);
    if (*g_ad126c_49E210 == 0) {
        AttachAvatar();
        void *bpk = Npc_GetObject_4F1DE0_3(0);
        Rp_49E210 *rppo = mcc->md0->GetSlot(bpk);
        if (rppo && rppo->m0)
            rppo->m0->setf();
        W3_49E210 wpos(ppk);
        md0->me8->vfE8(&wpos, mbc->get140(), 0);
        g_sys_49E210->Update_572D60(mbc, mcc, 0, 1);
        f49cd90();
    }
#if U9_VER >= 118
    if (mc0->m18)
        delete mc0->m18;
#endif
    mc0->m18 = g_e4116_49E210->Appearance_Load(w6of(g_elt_49E210[g_idx_49E210]), 1);
#if U9_VER >= 118
    Q174_49E210 *qtm = mc0->m18->m174;
    Lst_49E210 *lstl = qtm->ma8;
    int cntb = lstl->m18;
    Rec18_49E210 *recl = lstl->GetMaterialStates();
    BaRec_49E210 *brecm;
    while (cntb != 0) {
        brecm = g_bam_49E210->GetHeader(recl->id);
        if (brecm) brecm->m8 = 0;
        recl++;
        cntb--;
    }
#endif
    mbc->m4->mc->vf018(1);
    g_zf1_49E210->ResetUpdateState();
    g_zf2_49E210->ClearMovers();
    g_gm_49E210->DeleteAll_Copy2();
    g_cat_49E210.Reset_4D68C0();
    cp(g_851620_49E210, g_9906bc_49E210);
    cpu(g_851628_49E210, g_990708_49E210);
    cpu(g_85162c_49E210, g_990754_49E210);
    cpf(g_851634_49E210, g_9907a0_49E210);
    cp(g_851638_49E210, g_990624_49E210);
    cp(g_85163c_49E210, g_990670_49E210);
    cp(g_85161c_49E210, g_9907ec_49E210);
    cp(g_851640_49E210, g_990838_49E210);
    g_cat_49E210.MarkAllDirty(1, 0);
    MonoScreen_Start_49C2B0();
    FindArrivalMarker();
}
// globals this file owns (set 6 promotion)
int g_851640_49E210;
int g_990838_49E210;
int g_85161c_49E210;
int g_9907ec_49E210;
int g_85163c_49E210;
int g_990670_49E210;
int g_851638_49E210;
int g_990624_49E210;
float g_851634_49E210;
unsigned int g_9907a0_49E210;
unsigned int g_85162c_49E210;
unsigned int g_990754_49E210;
unsigned int g_851628_49E210;
unsigned int g_990708_49E210;
int g_851620_49E210;
int g_9906bc_49E210;
struct Zf2_49E210 * g_zf2_49E210;
struct Zf1_49E210 * g_zf1_49E210;
struct BaMgr_49E210 * g_bam_49E210;
struct Ent4116_49E210 * g_e4116_49E210;
struct Elt_49E210 * g_elt_49E210;
int g_idx_49E210;
struct Tbl_49E210 * g_tbl_49E210;
int * g_ad126c_49E210;
struct Wm_49E210 * g_wm_49E210;

/* Area_49E210: fun_0049e7d0, fun_0049ea70, fun_0049ebc0, fun_0049f9e0, fun_0049fef0, fun_0049ff20, fun_004a0110 (A19e_sonnet) */
static __inline void chk(int v) { if (v) Keyboard_EnableSystemKeys(); }
static __inline int bit0(int v) { return (v & 1) != 0; }
// 49F9E0 GameWindow::OnDestroy: Frees sound, camera, view, map and the other parts when the window closes. Before 1.18 the smoke puffs are freed later, after map and view.
void Av_49E210::OnDestroy()
{
    void *n;
    ClipCursor(0);
    if (md4->m10 != 0)
        ShowCursor(1);
    mfc.clr();
    g_lh_49E210->Clear_4B6EC0();
    MovingSupport_DeleteAll_4E9FA0();
    if (g_spell_49E210) {
        delete g_spell_49E210;
        g_spell_49E210 = 0;
    }
    if (mc0->m1c) {
        delete mc0->m1c;
        mc0->m1c = 0;
    }
    g_pr_49E210->ReleaseHandles();
    if (g_pr_49E210) {
        delete g_pr_49E210;
        g_pr_49E210 = 0;
    }
    n = g_ui_49E210->l54.head;
    while (n) {
        g_ui_49E210->l54.DeleteGump(n);
        n = g_ui_49E210->l54.head;
    }
    if (g_ui_49E210) {
        delete g_ui_49E210;
        g_ui_49E210 = 0;
    }
    Font_FreeAll();
    if (g_snd_flag_49E210)
#if U9_VER >= 107
        g_snd_49E210->StopAll(1, 0);
#else
        g_snd_49E210->StopAll(1);
#endif
    g_a4l_49E210->Clear_508D30();
    g_gm_49E210->DeleteAll();
    if (g_sys_49E210->m60 == mbc)
        g_sys_49E210->Update_572D60(0, 0, 0, 1);
#if U9_VER >= 118
    Poof_Shutdown();
#endif
    mcc->m20->ChunkGrid_UnloadMap();
    g_ui_flag_49E210 = 2;
    if (mb4) {
        delete mb4;
        mb4 = 0;
    }
    if (g_vo_49E210)
        g_vo_49E210->vf02C();
#if U9_VER < 118    // the smoke puffs end only after the map is gone
    Poof_Shutdown();
#endif
    ProcessTable_DeleteAll();
    ProcessTable_Clear();
    g_npcm_49E210->Shutdown();
    MovingSupport_DeleteAll_Copy2_4EC470();
    if (g_snd_flag_49E210 && g_snd_49E210) {
        delete g_snd_49E210;
        g_snd_49E210 = 0;
    }
    mcc = 0;
    if (g_lh_49E210)
        g_lh_49E210->Clear_4B6EC0();
    g_cat_49E210.RemoveAllLights();
    if (mc0->m18) {
        delete mc0->m18;
        mc0->m18 = 0;
    }
    delete mc0;
    mc0 = 0;
    g_gfxo_49E210.Release_5B8610();
    Map_UnloadAll();
    if (bit0(g_flg_49E210->fl)) {
        g_flg_49E210->RemoveShapes(0x20, -1);
        g_flg_49E210->SetEnabled(0);
    }
    if (mbc) {
        delete mbc;
        mbc = 0;
    }
    g_mgr_49E210 = 0;
    g_8b8_49E210 = 0;
    g_8bc_49E210 = 0;
    g_8c0_49E210 = 0;
    chk(g_991230_49E210);
}

// 4A0110 Camera_CountVisibleObjects: Counts the models around the camera that belong to an object.
int Camera_CountVisibleObjects()
{
    int count = 0;
    Iter_49E210 it(g_mgr_49E210->mbc, 0);
    {
        Node_49E210 *n = it.GetCurrent();
        while (n != 0) {
            int t = n->m14;
            if (t != 0) count = count + 1;
            n = it.Next();
        }
    }
    return count;
}

// 49EA70 GameWindow::AttachAvatar: Connects camera and control to the Avatar's body.
void Av_49E210::AttachAvatar()
{
    Npc_49E210 *n = Avatar_GetObject();
    Ent_49E210 *e = n->GetAppearanceOnMap(mcc);
    md0 = n->GetActorControl();
    ES_49E210 s;
    s.Release(s.v);
    s.v = (int)s.acquire((int)n);
    g_pr_49E210->SetControlledObject(s, md0);
}

// 49EBC0 GameWindow::IsAvatarLineClear: Tests with a ray whether nothing stands between the Avatar and an object.
int Av_49E210::IsAvatarLineClear(Npc_49E210 *other)
{
    V3_49E210 b;
    {
    V3_49E210 a;
    {
    Link_49E210 *r;
    {
    Npc_49E210 *self;
    {
    World_49E210 *w;
    {
    Ent_49E210 *e;
    self = Avatar_GetObject();
    w = g_851334_49E210->m8;
    e = self->GetAppearanceOnMap(mcc);
    e->s2c.TransformPointTo(e->GetWorldCenter(), &a);
    e = other->GetAppearanceOnMap(mcc);
    e->s2c.TransformPointTo(e->GetWorldCenter(), &b);
    r = w->FindBodiesOnSegment(&a, &b, 1, 0);
    while (r != 0) {
        Npc_49E210 *o;
        {
        Cur_49E210 *cur;
        {
        Link_49E210 *nx;
        cur = r->m0;
        nx = r->m4;
        o = *cur->m70;
        if (o != other && o != self) {
            if (r) { delete r; r = 0; }
            r = nx;
            while (r != 0) {
                nx = r->m4;
                if (r) { delete r; r = 0; }
                r = nx;
            }
            return 0;
        }
        if (r) { delete r; r = 0; }
        r = nx;
        }}
    }
    }}}}}
    return 1;
}

// 49FF20 GameWindow::SetVideoMode: Changes to one of four window sizes from a table; returns 1 if the number is valid. Unused.
int Av_49E210::SetVideoMode(int p1, int p2, int p3)
{
    if (p2 >= 0 && p2 <= 3)
        mec = p2;
    else
        return 0;
    Rc_49E210 rc;
    {
    int tx;
    {
    int ty;
    {
    Tab_49E210 *t;
    {
    int w;
    {
    int h;
    {
    int ga;
    {
    int gb;
    t = &g_tab_49E210[mec];
    mb8 = t->m10;
    h = t->m4;
    w = t->m0;
    rc.r = w;
    rc.t = 0;
    rc.l = 0;
    rc.b = h;
    g_gfx_49E210 = mb4;
    tx = t->m8;
    ty = t->mc;
    ga = g_990a98_49E210;
    mbc->vf000(ga, 0, 0, tx, ty, (int)mb4, tx >> 1, ty >> 1, p1, 0x10);
    gb = g_990c14_49E210;
    mbc->m4->vfBC(gb);
    }}}}}}}
    if (p3) {
        mbc->SetYaw(0);
        mbc->SetPitch(0.785398185f);
    }
    if (p3) { } else vf024();
    g_cat_49E210.MarkAllDirty(1, 0);
    return 1;
}

// 49E7D0 GameWindow::OnMessage: Handles the Windows messages of the main window and passes mouse and keys on.
int Av_49E210::OnMessage(int hwnd, unsigned msg, int wp, int lp)
{
    int lo = lp & 0xffff;
    {
    int hi = ((unsigned)lp >> 16) & 0xffff & 0xffff;
    {
    Ps_49E210 ps;
    {
    Pt_49E210 pt;
    {
    int old;
    {
    Rect_49E210 rc;
    {
    int w;
    {
    int h;
    if (g_ui_flag_49E210 == 1) {
        if (g_ui_49E210->vf000(hwnd, msg, wp, lp))
            return 1;
    }
    switch (msg) {
    case 7:
        return 1;
    case 8:
        return 1;
    case 0x40d:
        return Movie_OnWindowMessage(hwnd, msg, wp, lp);
    case 0x47:
        ClipCursorToWindow();
        return 1;
    case 6:
        if ((wp & 0xffff) == 0) {
            if (GetCursorPos(&pt)) {
                g_cur_x_49E210 = pt.x;
                g_cur_y_49E210 = pt.y;
                g_cur_saved_49E210 = 1;
            }
            ClipCursor(0);
        } else {
            if (g_cur_saved_49E210 != 0)
                SetCursorPos(g_cur_x_49E210, g_cur_y_49E210);
            ClipCursorToWindow();
        }
        return 1;
    case 0x1c:
        return 1;
    case 0x215:
        old = md4->m10;
        md4->m10 = lp == hwnd;
        if (old != md4->m10 && md4->m0 != 0) {
            ShowCursor(md4->m10 == 0);
        }
        return 1;
    case 1:
        m4 = hwnd;
        if (g_win_49E210 != 0) {
            GetWindowRect(g_win_49E210->m4, &rc);
            w = rc.r - rc.l;
            h = rc.b - rc.t;
            MoveWindow(hwnd, rc.l, rc.t, w, h, 1);
        }
        break;
    case 0xf:
        BeginPaint(hwnd, &ps);
        EndPaint(hwnd, &ps);
        break;
    case 2:
        if (!g_prov_49E210->Game_IsEditorRunning())
            PostQuitMessage(0);
        break;
    }
    }}}}}}}
    return 0;
}

// 49FEF0 AvatarView::~AvatarView: Destructor of the view object: releases its object handle.
Cam_49E210::~Cam_49E210() { }
