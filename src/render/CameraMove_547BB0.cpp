/* D2h: 547BB0 549C30 549CF0 549D90 54A2E0 54AA60 54BF60 54F760 550E20 5538D0 553930 553950 553DE0 5550B0 555B50 */
#include "render/CameraMove_547BB0.h"
static inline void fin_D2h(X_546610 *p)
{
    p->o->ec = (int)p->f28;
    p->o->SetYaw(p->f20);
    p->o->SetPitch(p->f24);
    p->o->v08(p->a14.x, p->a14.y, p->a14.z);
    if (p->s80.live())
        p->s80.Destroy();
    g_Snd_546610->SetCameraMoveMode(0);
    g_flag_546610 = p->f94;
    g_Mgr_546610->c8->SetDisabled(g_flag_546610 == 0);
    R_546610 *r = g_ObjMgr_546610->GetRoot();
    r->SetNameLabels(p->fa8);
    if (p->fb0) {
        r->d8->SetState(p->fb4);
        r->d8->ShowEquipment(p->fb8);
    }
    g_Sys_546610->f5c = 1;
    g_Mgr_546610->c0->q = 0;
    g_Mgr_546610->c0->AvatarView_Update();
}
// 547BB0 CameraMove::FollowObject: Mode 1: keeps the camera at the object, ends when it is gone. Unused, inlined in Update.
void X_D2h::FollowObject()
{
    if (s8.live()) {
        s8.AssertValid();
        if (g_Recs_546610[s8.v].id->fl14 & 0x10) {
            s8.AssertValid();
            V3_546610 p(*g_Recs_546610[s8.v].id->GetAppearance()->GetPosition());
            o->v08(p.x, p.y, p.z);
            return;
        }
    }
    fin_D2h(this);
    delete (X_546610 *)this;
}
// 549C30 Angle_NormalizeDegrees_Copy2: Brings an angle into the range 0 to 360. Unused.
int __fastcall Angle_NormalizeDegrees_Copy2(int a)
{
    while (a > 360) a -= 360;
    while (a < 0) a += 360;
    return a;
}
// 549CF0 TriggerContext::SwapBuffer: Swaps the command buffer with that of the trigger engine. Unused, inlined.
void Cpy_D2h::SwapBuffer()
{
    int t = g_Src_D2h->w[0];
    g_Src_D2h->w[0] = w[0];
    w[0] = t;
}
// 549D90 TriggerContext::RestoreState: Gives the state back to the trigger engine and puts itself into the pool. Unused, inlined.
void Cpy_D2h::RestoreState()
{
    int t = g_Src_D2h->w[0];
    g_Src_D2h->w[0] = w[0];
    w[0] = t;
    g_Src_D2h->w[1] = w[1];
    g_Src_D2h->w[2] = w[2];
    g_Src_D2h->w[3] = w[3];
    g_Src_D2h->w[4] = w[4];
    g_Src_D2h->w[5] = w[5];
    g_Src_D2h->w[6] = w[6];
    g_Src_D2h->w[7] = w[7];
    g_Src_D2h->w[8] = w[8];
    g_Src_D2h->w[9] = w[9];
    g_Src_D2h->w[10] = w[10];
    g_Src_D2h->w[14] = w[11];
    next = g_Pool_D2h;
    g_Pool_D2h = this;
}
// 54A2E0 TriggerEngine::WriteScript: Writes the 510 byte command buffer as a script record. Unused, editor code.
int Trig_D2h::WriteScript(int id)
{
    cells->a = 0xff;
    return m40->v10(id, cells, 0x1fe, 0);
}
// 54AA60 ItemMover::RunScriptChecked: Runs a script event and prints an error if it made too many new item movers. Unused, inlined in Run.
void __stdcall RunScriptChecked(void *obj, int flags, int n)
{
    int k = n;
    if (k < 0) k = g_Tpl_D2h->cnt;
    g_Tpl_D2h->Trigger_RunScript(obj, flags, 0);
    if (g_Tpl_D2h->cnt > 100 && g_Tpl_D2h->cnt > k + 1) Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27_556480_28_556480_29_556480_30(s_792e44_D2h);
}
// 54BF60 PathEggFollower::FindEgg: Looks for the path egg with the present number within 1280 units and computes direction and time; returns 1 if found. Unused, inlined in Run.
int Follow_D2h::FindEgg()
{
    fc = m.obj()->GetPosition();
    Obj_D2h *n = Map_FindByClassAndLinkNear(g_Av_D2h->map, e0, 0x46e, &fc, 0x500);
    if (!n) return 0;
    ec.AssignFromPoint(n->GetPosition() - fc);
    float l = ec.GetLength();
    f108 = e4 * l * 0.002f;
    m2.set(n);
    return 1;
}
// 54F760 Trigger_FindLabel: Finds the label op (0x16) with the given number in the script buffer; returns 0 if missing or after more than 50 jumps.
Cell_D2h *Trig_D2h::Trigger_FindLabel(int id)
{
    if (++f4 > 50) {
        Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24_556480_25_556480_26_556480_27_556480_28_556480_29_556480_30(s_793090_D2h);
        return 0;
    }
    if (id) {
        for (Cell_D2h *c = cells; c->a != 0xff; c++)
            if (c->a == 0x16 && id == c->w4) return c;
    }
    return 0;
}
// 550E20 Trigger_MapFlagBits: Translates the flag bits of a script command into object flag bits by a table of 12 pairs; returns the object bits.
unsigned Trig_D2h::mapFlags(unsigned f)
{
    unsigned r = 0;
    for (int i = 0; i < 12; i++)
        if (g_in_D2h[i] & f) r |= g_out_D2h[i];
    return r;
}
// 5538D0 Game_CreateRunningEvent: Creates the named event ASCENSION_RUNNING; returns 0 if another copy of the game holds it.
int Game_CreateRunningEvent()
{
    int ok = 1;
    if (!g_Evt_D2h) {
        g_Evt_D2h = CreateEventA(0, 0, 0, s_7931fc_D2h);
        if (g_Evt_D2h && GetLastError() == 0xb7) {
            if (g_Evt_D2h) { CloseHandle(g_Evt_D2h); g_Evt_D2h = 0; }
            ok = 0;
        }
    }
    return ok;
}
// 553930 Game_CloseRunningEvent: Closes the ASCENSION_RUNNING event.
void Game_CloseRunningEvent()
{
    if (g_Evt_D2h) { CloseHandle(g_Evt_D2h); g_Evt_D2h = 0; }
}
// 553950 Game_IntroMovieEndCallback: Turns the sound back on when the intro movie has ended.
void Game_IntroMovieEndCallback() { g_Snd_D2h->SetPaused(0); }
// 553DE0 Game_Shutdown: Deletes the video object, window classes, caches and the running event.
void Game_Shutdown()
{
    delete g_Vid_D2h;
    g_Vid_D2h = 0;
    g_App_D2h.OFC_Shutdown();
#if U9_VER >= 118    // in 1.07 the two loaders are global objects and are not deleted here
    if (g_LdB_D2h) { delete g_LdB_D2h; g_LdB_D2h = 0; }
    if (g_LdA_D2h) { delete g_LdA_D2h; g_LdA_D2h = 0; }
#endif
    if (g_Evt_D2h) { CloseHandle(g_Evt_D2h); g_Evt_D2h = 0; }
}
// 5550B0 CharacterFile_LoadArmor: Reads the six armor levels and dresses the Avatar with them.
int __fastcall CharacterFile_LoadArmor(const char *ini)
{
    Arm_D2h a;
    a.helmet = GetPrivateProfileIntA(s_793444_D2h, s_79343c_D2h, 0, ini);
    a.gauntlets = GetPrivateProfileIntA(s_793458_D2h, s_79344c_D2h, 0, ini);
    a.greaves = GetPrivateProfileIntA(s_793468_D2h, s_793460_D2h, 0, ini);
    a.vambraces = GetPrivateProfileIntA(s_79347c_D2h, s_793470_D2h, 0, ini);
    a.chest = GetPrivateProfileIntA(s_79348c_D2h, s_793484_D2h, 0, ini);
    a.boots = GetPrivateProfileIntA(s_79349c_D2h, s_793494_D2h, 0, ini);
    Avatar_EquipArmor(&a);
    Avatar_DressArmor_5B7070_2();
    return 1;
}
// 555B50 Interface_ShowElement: Shows or hides one numbered element of the main interface.
void __fastcall Interface_ShowElement(int a, char b) { Win_D2h *w = g_WinMgr_D2h->GetRoot(); w->d8->EnableElement(a, b); }
