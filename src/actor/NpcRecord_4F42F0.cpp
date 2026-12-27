/* Area_4F42F0: fun_004f4900, fun_004f4910, fun_004f5590, fun_004f5610, fun_004f5780, fun_004f58f0, fun_004f5cc0, fun_004f5d60, fun_004f6fd0, fun_004f6fe0, fun_004f7000 (A14d_sonnet) */
#include "actor/NpcRecord_4F42F0.h"
// 4F4900 Type_GetModelNumber: Returns the word at offset 6 of the type record: the number of the model.
u16 __fastcall Type_GetModelNumber(int i) { return *(u16*)((char*)(i << 4) + (int)g_R16_4F4900 + 6); }

// 4F6FD0 AI_PirateShip::IsTouchingNpc: Returns 0: a ship is never touched by an NPC.
int C_4F6FD0::f15C(int) { return 0; }

// 4F6FE0 AI_PirateShip::UpdateInRange: Returns 1: the ship is always active.
int C_4F6FD0::f114() { return 1; }

// 4F7000 AI_PirateShip::SuspendCombat: Empty for the ship.
void SuspendCombat() {}

// 4F5590 Sphere::Sphere: Constructor from center and radius.
P16_4F5590::P16_4F5590(V3_4F5590 v, int w_) : V3_4F5590(&v) { w = w_; }

// 4F5610 StrikeZoneDebug::StrikeZoneDebug: Constructor of the debug process with an empty list of marks.
SZ_4F5610::SZ_4F5610() { SetName(s_StrikeZoneDebug_4F5610); f18 = 0; list.Clear(); }

// 4F5780 StrikeZoneDebug::AddSphere: Adds a ball where a strike was tested to the list of marks.
void SZ_4F5610::AddSphere(P16_4F5590 p) {
    unsigned long t = g_GetTickCount_4F5780();
    Strike_4F54E0 *s = new Strike_4F54E0(p, t);
    list.PushBack(s);
}

// 4F58F0 NpcManager::NpcManager: Constructor: clears the main fields.
NpcMgr_4F58F0::NpcMgr_4F58F0() { Init(); g_Npc_4F58F0 = this; f1024 = 0; f1010 = 1000; }

// 4F5CC0 NpcManager::Init: Clears the tables, creates the strike zone debug process and sets the start values of target and music.
void NpcBase_4F5CC0::Init() {
    int i;
    head = 0;
    for (i = 0; i < 512; i++) slot[i] = 0;
    cur = -1;
    f100c = 0;
    if (!g_List_4F58F0) new List_4F5CC0;
    f1018 = -1;
    f1030 = 1;
    f1014 = 0;
    f101c = 0;
    f1020 = 0;
}

#ifdef U9_MODERN
struct Inner_4F8D10;
struct Pl_4F8D10 { void RemoveModel(Inner_4F8D10 *); };
struct Game_4F8D10 { char p[0xbc]; Pl_4F8D10 *pl; };
extern Game_4F8D10 *g_game_4F8D10;
#endif
// 4F5D60 NpcManager::Shutdown: Deletes all AI objects and the target marker model.
void NpcBase_4F5CC0::shutdown() {
    g_98f328_4F58F0 = 0;
    for (int i = 0; i < 512; i++) {
        if (slot[i]) { delete slot[i]; slot[i] = 0; }
    }
#ifdef U9_MODERN
    if (f1024 && FIXED(FIX_TARGET_MARKER)) {   // like ShowTargetMarker(0): the camera still draws the model, so take it out of its list first
        if (g_game_4F8D10 && g_game_4F8D10->pl) g_game_4F8D10->pl->RemoveModel((Inner_4F8D10 *)f1024);
        delete f1024;
        f1024 = 0;
    }
#endif
    if (f1024) delete f1024;
    List_4F5CC0 *l = g_List_4F58F0;
    if (l) { l->clear(); delete l; }
}

// 4F4910 NpcRecord::RemoveEquipEffect: Ends the effect of an item that is taken off.
void Rec_4F42F0::unequip(int kind, Slot_4F42F0 item) {
    Slot_4F42F0 s;
    s.set(npc());
    s.AssertValid();
    Rec2_4F58F0 *r = g_Recs_4F58F0[s.v].p;
    if (r->id != 0) return;
    switch (kind) {
    case 0:
    case 3:
    case 6:
    case 7:
        break;
    case 1:
    case 2:
        if (fcc) { Effect_StopByKey(fcc, 0); fcc = 0; }
        break;
    case 4:
        if (fcc) {
            Del_4F42F0 *d = npc()->GetAppearance()->RemoveAttachment((int)fcc);
            if (d) delete d;
            Del_4F42F0 *e = npc()->GetAppearance()->RemoveAttachment((int)fd0);
            if (e) delete e;
            fcc = 0;
            fd0 = 0;
        }
        break;
    case 5:
        if (fcc) {
            Del_4F42F0 *d = npc()->GetAppearance()->RemoveAttachment((int)fcc);
            if (d) delete d;
            fcc = 0;
        }
        if (fd0) { Effect_StopByKey(fd0, 0); fd0 = 0; }
        break;
    case 8:
        if (f3e >= 5) { f3e -= 5; f3c = f3e; }
        else { f3e = 0; f3c = 0; }
#if U9_VER >= 107
        if (f3a > f3e) f3a = f3c < f3e ? f3c : f3e;
#else    // 1.05 takes 5 from the current mana too
        if (f3a >= 5) { u16 v = f3a - 5; f3a = f3c < v ? f3c : v; }
        else f3a = 0;
#endif
        {
            OL_4F4910 *l = g_ObjMgr_4F4910->GetRoot();
            if (l && l->fd8) l->fd8->SignalManaDecrease();
        }
        break;
    case 9:
#ifdef U9_MODERN
        if (s.v && r && ((int)&Object_GetType == 0 || FIXED(FIX_MAGE_SHIELD) && g_Npc_4F58F0->GetAI_4F7260(0))) {   // the original tests the address of a function
#else
        if (s.v && r && (int)&Object_GetType == 0) {
#endif
            s.AssertValid();
            g_Npc_4F58F0->GetAI_4F7260(g_Recs_4F58F0[s.v].p->id)->vf218();
        }
        break;
    case 11: {
        FxIn_4F4910 *x = Process_FindFirstByObject_576FD0(r, 0xd4);
        if (x) { x->RemoveLight(); x->vf014(); }
        break;
    }
    default:
        Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16(s_BadUneq_4F4910);
        break;
    }
}

// 4F42F0 NpcRecord::ApplyEquipEffect: Starts the effect of an item that is put on: following glow, burst, extra model, lightning, mana, torch.
void Rec_4F42F0::equip(int a, int kind, int on, Slot_4F42F0 item) {
    Slot_4F42F0 s;
    s.set(npc());
    s.AssertValid();
    if (g_Recs_4F58F0[s.v].p->id != 0) return;
    int bone = g_Mgr_4F42F0->FindId(s_NM1_4F42F0);
    switch (kind) {
    case 3:
        if (on == 1) {
            Effect_SpawnAtPoint(0x1e, 0, *((Get_4F42F0 &)s).Get_408BA0()->GetAppearance()->GetPosition() + V3_4F42F0(0.0f, 0.0f, 64.0f),
                           1.0f, (float)Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16(5, 7), 20.0f, 2.0f,
                           -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        }
        break;
    case 1:
        if (on == 1)
            fcc = (void *)Effect_SpawnOnObject(6, 0, s, 0.0f, 20.0f, 0.0f, 1.0f, (float)bone, -1.0f, 1.0f, 4493.0f, -1.0f,
                                         (float)a, -1.0f, -1.0f)->chain();
        break;
    case 2:
        if (on == 1)
            fcc = (void *)Effect_SpawnOnObject(6, 0, s, 0.0f, 30.0f, 0.0f, 1.0f, (float)bone, -1.0f, 1.0f, 5435.0f, -1.0f,
                                         (float)a, -1.0f, -1.0f)->chain();
        break;
    case 4:
        if (on == 1) {
            fcc = (void *)Object_AttachTypeModel(s, 0x138b, bone, a, 1.0f);
            fd0 = (void *)Object_AttachTypeModel(s, 0x1634, bone, a, 1.0f);
        }
        break;
    case 5:
        if (on == 1) {
            fcc = (void *)Object_AttachTypeModel(s, 0x138b, bone, a, 1.0f);
            fd0 = (void *)Effect_SpawnOnObject(0x3f1, 0, s, 0.0f, (float)Type_GetModelNumber(0x138b), (float)bone, 4526.0f, 0.5f, 1.0f,
                                         (float)a, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f)->chain();
        }
        break;
    case 6:
        if (on == 1) {
            Effect_SpawnAtPoint(0xe, 0, *((Get_4F42F0 &)s).Get_408BA0()->GetAppearance()->GetPosition() + V3_4F42F0(0.0f, 0.0f, 64.0f),
                           2.0f, 3.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        }
        break;
    case 8: {
        { u16 v = f3e + 5; f3e = v; f3c = v; }
#if U9_VER < 107    // 1.05 gives 5 to the current mana too
        { u16 v = f3a + 5; const u16 &m = f3c; f3a = m < v ? m : v; }
#endif
        OL_4F42F0 *l = g_ObjMgr_4F42F0->GetRoot();
        if (l && l->fd8) l->fd8->SignalManaIncrease();
        break;
    }
    case 9:
#ifdef U9_MODERN
        if (s.v && g_Recs_4F58F0[s.v].p && ((int)&Object_GetType == 0 || FIXED(FIX_MAGE_SHIELD) && g_Npc_4F58F0->GetAI_4F7260(0))) {   // the original tests the address of a function
#else
        if (s.v && g_Recs_4F58F0[s.v].p && (int)&Object_GetType == 0) {
#endif
            s.AssertValid();
            g_Npc_4F58F0->GetAI_4F7260(g_Recs_4F58F0[s.v].p->id)->vf218();
        }
        break;
    case 11: {
        Fx_4F42F0 *x = Process_FindFirstByObject(g_Recs_4F58F0[s.v].p, 0xd4);
        while (x) {
            x->vf014();
            x = Process_FindNextByObject(g_Recs_4F58F0[s.v].p, 0xd4);
        }
        T_00419C10 *t = new T_00419C10;
        t->StartBurning(s, item, a);
        break;
    }
    case 0:
    case 7:
        break;
    default:
        Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17(s_Bad_4F42F0);
        return;
    }
}
