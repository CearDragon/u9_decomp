// vc5flags: /Od /Ox /Gy /Og-
#include "game/GameWindow_49D890.h"
#include "game/GameWindow_49E110.h"
#include "game/GameWindow_49ED20.h"
#include "game/GameWindow_4A0090.h"

/* Pk_O9f: fun_0049d890 (O9f_sonnet) */
// 49D890 GameWindow::Init: Creates map, camera, clock and lights and loads the model bounds; the window is at least 640 x 480.
int Av_O9f::Init_49D890(int p1, int *p2, int p3, int p4, int p5)
{
    int bits2, time, w2, mm, h, hh;
    if (g_991230_O9f.get())
        Keyboard_DisableSystemKeys_4A13C0();
    ModelBounds_Load_4A1180();
    g_av_O9f = this;
    m_cc = Map_GetManager_4DF250(p1);
    if (m_cc == 0)
        return 0;
    if ((m_cc->m_b8 & 1) && g_flag_O9f) {
        if (m_cc->m_b8 & 2) {
            m_c0->m70 = 1;
            m_c0->m68 = 0;
        } else {
            m_c0->m70 = 0;
            m_c0->m68 = 1;
        }
    } else {
        m_c0->m70 = 0;
        m_c0->m68 = 0;
    }
    Physics_InitGravity_4EF740_2();
    TerrainTexture_ClearUseCounts_543B50();
    g_npcb_O9f->Init();
    m_d4->Init_4E7E00();
    m_78 = "Ultima IX";
    m_7c = m_7c & 0xff33ffff;
    m_7c = m_7c | 0x80000000;
    Create_5D55F0(m_78, 0, 0, 0, 2, 2);
    w2 = g_990b30_O9f.get();
    h = g_990b7c_O9f.get();
    bits2 = g_990bc8_O9f.get();
#if U9_VER >= 105
    if (w2 < 0x280)
        w2 = 0x280;
    if (h < 0x1e0)
        h = 0x1e0;
#endif
    m_b4 = new Surf_O9f;
    m_b4->vf008(w2, h, 8, 0, 1);
    m_bc->vf000(g_990a98_O9f.get(), 0, 0, w2, h, m_b4, w2 / 2, h / 2, 0, bits2);
    m_bc->m4->vBC(g_990c14_O9f.get());
    m_bc->AddPitch(-0.785398185f);
    m_bc->mec = 2000;
    m_bc->SetMode(2);
    if ((m_cc->m_b8 & 1) && !(m_cc->m_b8 & 2)) {
        m_bc->SetFarClip((float)g_98f7a8_O9f.get());
        m_bc->SetMiddleClip((float)g_98f7a8_O9f.get());
    } else {
        m_bc->SetFarClip((float)g_98f710_O9f.get());
        m_bc->SetMiddleClip((float)g_98f75c_O9f.get());
    }
    if (p2) {
        m_bc->SetYaw(p3);
        m_bc->vf008(p2[0], p2[1], -2000.0f);
        m_c0->setAngle(p3);
    }
    time = g_9909b4_O9f.get();
    hh = time / 100;
    mm = time - hh * 100;
    g_wc_O9f = new WorldClock_O9f;
    g_wc_O9f->ma8.set(hh * 0x83d60 + mm * 0x2328);
    g_wc_O9f->SetName("WorldClock");
    g_om_O9f = new ObjMgr_O9f;
    g_flag_O9f = 1;
    g_ad0f50_O9f = 1;
    ClipCursorToWindow();
    if (g_sx_O9f)
        OFC_AddWindow(g_sx_O9f->m4, this);
    Poof_Create_509F70();
    g_snd_O9f->SetDefaultEnvironment((m_cc->m_b8 & 0x1fc) >> 2);
    ArmorParts_FindBones();
    Skeleton_FindBoneNodes_525FA0();
    CreatureSounds_FindCategories();
    WeaponSounds_FindCategories();
    Liche_FindBones_4D4610();
    SpellNode_InitId_4AFDE0();
    AI_Dragon_FindBones_4501C0();
    SeaMonster_FindHeadNode_522B50();
    g_npc_O9f->LearnSpell(1);
    g_npc_O9f->LearnSpell(2);
    g_npc_O9f->LearnSpell(3);
    g_npc_O9f->LearnSpell(4);
    g_npc_O9f->m25 = 0;
    g_npc_O9f->LearnSpell(0x26);
    if (g_spell_O9f) {
        delete g_spell_O9f;
        g_spell_O9f = 0;
    }
    g_spell_O9f = new SpellMgr_O9f;
    return 1;
}

/* Pk_V119a: fun_0049e110 (V119a_sonnet) */
/* the names of the locals give the order of the stack slots (rule 197): high res rcl sw scr */
// 49E110 GameWindow::ClipCursorToWindow: Keeps the mouse pointer inside the window or frees it.
void Av_49E210::ClipCursorToWindow()
{
    int res = 0;
    Rect_49E210 rcl, scr;
    int sw, high;
    if (GetClientRect(m4, &rcl)) {
        scr.l = rcl.l;
        scr.t = rcl.t;
        if (mbc && ((Ob_49E110 *)mbc)->m108) {
            ((Ob_49E110 *)mbc)->GetScreenSize(&sw, &high);
            scr.r = sw + rcl.l - 1;
            scr.b = high + rcl.t - 1;
        } else {
            scr.r = rcl.l + 640 - 1;
            scr.b = rcl.t + 480 - 1;
        }
        if (ClientToScreen(m4, (Pt_49E210 *)&scr.l) && ClientToScreen(m4, (Pt_49E210 *)&scr.r)) {
            rcl.l = scr.l;
            rcl.t = scr.t;
            rcl.r = scr.r;
            rcl.b = scr.b;
            res = ClipCursor(&rcl);
        }
    }
}

/* Pk_O9f: fun_0049ed20 (O9f_sonnet) */
// 49ED20 GameWindow::ChangeMap: Goes to another map: saves the Avatar to a file, ends sounds, effects and processes, loads the map and puts the Avatar back.
void Av_49ED20::ChangeMap(Map_49ED20 *map, Obj_49ED20 *who, int keep, W3_49ED20 *at, Quat_49ED20 *ori, int same)
{
    Npc_49ED20 *me2;
    Npc_49ED20 *av2;
    float face;
    P3_49ED20 to;
    if (g_ae7c5c_49ED20)
        RavenVoyage_StopActivities_549530();
    Win_49ED20 *win = g_ui_49ED20->GetRoot();
    win->md8->SetEffectsEnabled(0);
    win->md8->SetSoundsEnabled(0);
    if (g_snd_49ED20)
        g_snd_49ED20->Update_5351B0();
    g_sys_49ED20->FinishAllRequests();
    g_spell_49ED20->SaveAvatarSpellsForMapChange();
    P3_49ED20 rel;
    rel.x = 0;
    rel.y = 0;
    rel.z = 0;
    if (keep) {
        Lk_49ED20 cu;
        Obj_49ED20 *key = cu.FindByLinkAndType(mcc, who->GetLinkNumber() - 1, 0x46e);
        rel.SetFromFloats(md0->me8->vfD4());
        rel -= key->GetPosition();
        face = md0->me8->vfCC();
    }
    av2 = g_av_49ED20->Avatar_GetObject();
    Flags_49ED20 *n = av2->GetNpcRecord_4BF6A0();
    n->RemoveEquipEffects();
    Avatar_SaveToFile();
#if U9_VER >= 107
    g_snd_49ED20->StopAll(0, 0);
#else
    g_snd_49ED20->StopAll(0);
#endif
    g_snd_49ED20->ResetSpace();
    g_snd_49ED20->SetDefaultEnvironment((map->mb8 & 0x1fc) >> 2);
    g_tbl_49ED20->StoreNpcFromMap(0);
    if (g_snd_49ED20)
        g_snd_49ED20->Update_5351B0();
    g_sys_49ED20->Update_572D60(0, 0, 0, 1);
    if (g_snd_49ED20)
        g_snd_49ED20->Update_5351B0();
    mcc->md0->SetActive(0);
    g_lh_49ED20->Clear_4B6EC0();
    if (same == 0)
        Process_StopByMap(mcc->m20);
    mcc = map;
    if ((mcc->mb8 & 1) && !(mcc->mb8 & 2) && g_flag_49ED20) {
        mc0->m68 = 1;
        mc0->m70 = 0;
        g_fx_49ED20.RequestUpdate(0, 0);
        mbc->SetFarClip((float)g_98f7a8_49ED20.get());
        mbc->SetMiddleClip((float)g_98f7a8_49ED20.get());
    } else {
        mc0->m68 = 0;
        mc0->m70 = (mcc->mb8 & 3) == 3;
        g_fx_49ED20.RequestUpdate(0, 0);
        mbc->SetFarClip((float)g_98f710_49ED20.get());
        mbc->SetMiddleClip((float)g_98f75c_49ED20.get());
    }
    Physics_InitGravity_4EF740();
    if (at)
        to.SetFromFloats(at);
    else
        to = who->GetPosition();
    if (keep) {
        to.x += rel.x;
        to.y += rel.y;
        to.z += rel.z;
    }
    mbc->vf008((float)to.x, (float)to.y, (float)to.z + 144.0f);
    mc0->m20.Assign(&mbc->me0);
    mc0->m30.Assign(&Z3_49ED20(0, 0, 0));
    mf8 = 1;
    mcc->md0->SetActive(mbc);
    g_wm_49ED20->SetMap(mcc->m20);
    g_flag_49ED20 = 3;
    g_sys_49ED20->Update_572D60(mbc, mcc, 0, 1);
    g_flag_49ED20 = 1;
    g_tbl_49ED20->MoveNpcToMap(0, mcc->m20, &to);
    Avatar_LoadFromFile();
    int h = Npc_GetObject(0);
    g_sys_49ED20->Update_572D60(mbc, mcc, 1, 1);
    g_sys_49ED20->ActivateCollisionInRect(to.x, to.y, to.x, to.y, 1);
    Quat_49ED20 q(ori ? *ori : who->GetRotation());
    AttachAvatar();
    md0->me8->md8 = md0->me8->md8 & ~0x200;
    float a2, tilt, roll;
    q.GetEuler(&a2, &tilt, &roll);
    if (keep)
        a2 = face;
    W3_49ED20 w;
    w.f5b3580(&to);
    md0->me8->vfE8(&w, a2, 0);
    if (mbc && !keep) {
        mbc->SetYaw(a2);
        mc0->m44 = a2;
    }
    mf8 = 0;
    if (who)
        g_trig_49ED20->Trigger_RunScript(who, 0, 0);
    FindArrivalMarker();
    me2 = g_av_49ED20->Avatar_GetObject();
    Ctl_49ED20 *it2 = 0;
    while (win->l18.FindNextOfKind(0xe, &it2)) {
        if (it2->vf8C() == 0) {
            it2->vf4C();
        } else {
            Slot_49ED20 s;
            s.set((int)me2);
            it2->vf68(s);
        }
    }
    win->m70.Reset_44E320();
    g_spell_49ED20->ClearSpellList();
    g_spell_49ED20->RestoreAvatarSpells(1);
    win->md8->SetEffectsEnabled(1);
    win->md8->SetSoundsEnabled(1);
    if (g_ae7c5c_49ED20)
        RavenVoyage_PlaceCrew();
    Poof_ReattachModels_50AF20();
}

/* Pk_O12b: fun_004a0090 (O12b_sonnet) */
// 4A0090 GameWindow::SaveState: Writes only a version number 0; returns 1.
int Av_4A0090::SaveState(void *arg) {
    void *file = arg;
    int version = 0;
    g_saver_4A0090->Write(&version, 4, 1, file);
    return 1;
}

/* Pk_O12b: fun_004a00d0 (O12b_sonnet) */
// 4A00D0 GameWindow::LoadState: Reads the version number; returns 1 if it is 0.
int Av_4A0090::LoadState(void *arg) {
    void *file = arg;
    int version;
    g_saver_4A0090->Read_5221B0(&version, 4, 1, file);
    if (version != 0)
        return 0;
    return 1;
}
