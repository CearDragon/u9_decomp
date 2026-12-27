#include "input/Command_5EC650.h"
#include "input/Command_49AD40.h"
#include "input/Command_49B0A0.h"
#include "input/Command_49B4B0.h"
#include "input/Command_49B7C0.h"
#include "input/Command_745BC8.h"
#include "game/Game_49C2B0.h"

// 5EC650 Spell_OnCastAnimEnd: Callback 0x1A of the process callback table: finds the spell by process id and tells it that the cast animation ended (slot 058).
void __fastcall Spell_OnCastAnimEnd(int a, int idx, ElemSlot_5EB4F0 s, int unused)
{
Wnd_5EB4F0 *q = typed_5EB4F0(idx); if (!q) return; q->vf58(a); }

#include "input/Command_401150.h"
// 401150 Activity_AnimEventCallback: Finds the activity process by its id and calls OnAnimEnd (event 999) or OnAnimEvent if the animation is the current one.
void __fastcall Activity_AnimEventCallback(int self, int sel, ElemSlot_401150 s, int id, int unused) {
 if (id == -1) return; { Obj_401150 *o = ProcessTable_Get(id); if (o && o->owner == self) { if (sel == 999) { o->vf60(self); return; } o->vf68(self, sel); } } }

#include "input/Command_5F1C20.h"
// 5F1C20 SpellManager::CanStandAt: Tests if a body fits at a point: creates a temporary object of type 0x11A4, scales it to the wanted size, tries to place it there, deletes it; returns 1 if it fits.
char M_5F1C20::CanStandAt(float x, float y, float z, float a, float b)
{
    P3_5F1C20 p1(&x);
    Es_5F1C20 e = Object_CreateAt(0x11a4, p1, 0);
    e.AssertValid();
    g_Recs_5F1C20[e.v].id->AddFlags(2);
    V3f_5F1C20 v;
    v.x = (a - -5.0f) * 0.03125f;
    v.y = v.x;
    v.z = (b - -2.0f) * 0.015625f;
    e.AssertValid();
    g_Recs_5F1C20[e.v].id->SetScale(&v, 1);
    P3_5F1C20 p2(&x);
    if (e.MoveTo(&p2, 1)) {
        e.Destroy();
        return 1;
    }
    e.Destroy();
    return 0;
}

#include "input/Command_49B7F0.h"
// 49B7F0 Command_ToggleAvatarFly: Lets the Avatar fly or walk again.
void __fastcall Command_ToggleAvatarFly(Ev_49B7F0 ev)
{
    if ((ev.flags & 0x20) && !(ev.flags & 0x10000)) {
        ElemSlot_49B7F0 s = {0};
        Npc_49B7C0 *n = g_850228_49B7F0->Avatar_GetObject();
        s.Release(s.v); s.v = (int)s.acquire((int)n);
        Mov_49B7F0 *m = g_850228_49B7F0->d0->e8;
        if ((char)(m->fl >> 9) & 1) { m->vFC(); m->vF4(0, 0); m->fl &= ~0x200u; }
        else { m->Mov_49B7F0::vFC(); m->vF4(4, 0); m->fl |= 0x200; }
    }
}

#include "input/Command_49C160.h"
// 49C160 Command_OpenCommandMenu: Debug: opens a window that lists all commands by group. Unused.
void __fastcall Command_OpenCommandMenu(Ev_49C160 ev) {
    if ((ev.flags & 0x20) && !(ev.flags & 0x10000)) {
        new Btn_49C160(g_ObjMgr_49C160->GetRoot());
    }
}

// 49AD40 Command_MouseLeft: Moves the pointer left while the key is down.
void __stdcall Command_MouseLeft(Ev_49AD40 ev) { Rr_49AD40 *r = g_mgr_49AD40->GetRoot(); r->m124 = (char)((unsigned)ev.m14 >> 5) & 1; }

// 49AD60 Command_MouseRight: Moves the pointer right while the key is down.
void __stdcall Command_MouseRight(Ev_49AD40 ev) { Rr_49AD40 *r = g_mgr_49AD40->GetRoot(); r->m125 = (char)((unsigned)ev.m14 >> 5) & 1; }

// 49AD80 Command_MouseUp: Moves the pointer up while the key is down.
void __stdcall Command_MouseUp(Ev_49AD40 ev) { Rr_49AD40 *r = g_mgr_49AD40->GetRoot(); r->m126 = (char)((unsigned)ev.m14 >> 5) & 1; }

// 49ADA0 Command_MouseDown: Moves the pointer down while the key is down.
void __stdcall Command_MouseDown(Ev_49AD40 ev) { Rr_49AD40 *r = g_mgr_49AD40->GetRoot(); r->m127 = (char)((unsigned)ev.m14 >> 5) & 1; }

// 49ADC0 Command_MouseButton1: Works like the left mouse button.
void __stdcall Command_MouseButton1(Ev_49AD40 ev)
{
    Ev_49AD40 l(1, 0, 0, 0, 0, 0, 0);
    l = ev;
    Rr_49AD40 *r = g_mgr_49AD40->GetRoot();
    int x, y;
    g_850228_49AD40->c8->GetScreenPosition(&x, &y);
    l.a = x;
    l.b = y;
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000)) {
        l.k = 4;
        r->m128 = 1;
    } else if (!(f & 0x20) && (f & 0x10000)) {
        l.k = 2;
        r->m128 = 0;
    } else
        return;
    r->v2(&l);
}

// 49AE80 Command_MouseButton2: Works like the right mouse button.
void __stdcall Command_MouseButton2(Ev_49AD40 ev)
{
    Ev_49AD40 l(1, 0, 0, 0, 0, 0, 0);
    l = ev;
    Rr_49AD40 *r = g_mgr_49AD40->GetRoot();
    int x, y;
    g_850228_49AD40->c8->GetScreenPosition(&x, &y);
    l.a = x;
    l.b = y;
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000)) {
        l.k = 0x1000;
        r->m129 = 1;
    } else if (!(f & 0x20) && (f & 0x10000)) {
        l.k = 0x800;
        r->m129 = 0;
    } else
        return;
    r->v2(&l);
}

// 49AFA0 Command_ActivateHand: Changes between hand and look mode.
void __stdcall Command_ActivateHand(Ev_49AD40 ev)
{
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000)) {
        Rr_49AD40 *r = g_mgr_49AD40->GetRoot();
        bool b = g_850228_49AD40->c8->GetMode() == 1;
        if (b) {
            r->LeaveHandMode();
            return;
        }
        r->m11a = 0;
        g_850228_49AD40->c8->SetMode(1);
        *g_850228_49AD40->d4 = 1;
        if (g_131f668_49AD40)
            g_131f668_49AD40->m1c = 1;
        if (g_850228_49AD40->d0) {
            Ev_49AD40 l(1, 0, 0, 0, 0, 0, 0);
            l.a = g_83d3b8_49AD40;
            l.b = g_83d3bc_49AD40;
            l.m14 |= 0x20;
            g_84f8dc_49AD40 = 0;
            l.k = 1;
            r->v2(&l);
        }
#if U9_VER >= 107
        r->m130 = -1;
        r->m134 = -1;
#endif
    }
}

// 49B0A0 Command_ActivateInventory: Opens or closes the backpack.
void __fastcall Command_ActivateInventory(Ev_49AD40 ev)
{
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000)) {
        Rr_49AD40 *r = g_mgr_49AD40->GetRoot();
        NpcRec_49AD40 *n = g_98f324_49AD40->GetAI(0);
        if (n && !(n->c->m48 & 0x20) && r->d8->IsElementEnabled(6)) {
            Obj2_49AD40 *o = r->d8->GetElement(6);
            if (o->FindOpenBackpack())
                o->CloseBackpack();
            else {
                o->OpenBackpack();
                g_131f668_49AD40->StopMoving(0);
            }
            r->UpdateHandMode();
        }
    }
}

// 49B1C0 Command_ExitToNewCamera: Leaves the present camera and keeps the new direction.
void __stdcall Command_ExitToNewCamera(Ev_49AD40 ev)
{
    g_mgr_49AD40->GetRoot();
    int f = ev.m14;
    int e = f & 0x20;
    if (e && !(f & 0x10000)) {
        Sub1_49AD40 *c = g_850228_49AD40->c0;
        if (c->m4) {
            c->m0 = 1;
            g_850228_49AD40->c0->m4->v8();
            g_850228_49AD40->c0->m4 = 0;
            Slot_49AD40 *s = &g_850228_49AD40->c0->m8;
            s->Release(s->v);
            s->v = 0;
        }
        g_84f898_49AD40.Assign(g_850228_49AD40->bc->me0);
        float v = g_850228_49AD40->bc->m140; g_84f820_49AD40 = v;
    }
    if (e && !(f & 0x10000)) {
        g_ae7c94_49AD40 = 1;
        *g_850228_49AD40->d4 = 1;
    }
}

// 49B390 Command_ExitToOldCamera: Goes back to the old camera direction and shows the pointer.
void __stdcall Command_ExitToOldCamera(Ev_49AD40 ev)
{
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000)) {
        g_ae7c94_49AD40 = 1;
        *g_850228_49AD40->d4 = 1;
    }
}

// 49B430 Command_ToggleSun: Changes the time between 10:00 and midnight.
void __stdcall Command_ToggleSun(Ev_49AD40 ev)
{
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000)) {
        Tm_49AD40 *t = g_83d3b0_49AD40;
        t->ma8 = (t->ma8 / 540000 < 10) ? 5400000 : 0;
    }
}

// 49B470 Command_ToggleWind: Turns the wind on or off.
void __stdcall Command_ToggleWind(Ev_49AD40 ev)
{
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000))
        g_13206d8_49AD40.AddWindGust(0x32);
}

// 49B4B0 Command_PassTime: Moves the clock one hour or one minute forward or back.
void __fastcall Command_PassTime(const char *cmd, KeyEv_49B4B0 ev) {
    if (ev.f14 & 0x20) {
        if (!f711c10_49B4B0(cmd, "pass_one_hour")) g_av_49B4B0->AdvanceClock(540000.0f);
        if (!f711c10_49B4B0(cmd, "unpass_one_hour")) g_av_49B4B0->AdvanceClock(-540000.0f);
        if (!f711c10_49B4B0(cmd, "pass_one_minute")) g_av_49B4B0->AdvanceClock(9000.0f);
        if (!f711c10_49B4B0(cmd, "unpass_one_minute")) g_av_49B4B0->AdvanceClock(-9000.0f);
    }
}

// 49B550 Command_InvertMouse: Reverses the up and down direction of the mouse.
void __stdcall Command_InvertMouse(Ev_49AD40 ev)
{
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000))
        g_787318_49AD40 = g_787318_49AD40 == 0;
}

// 49B5E0 Command_TogglePitchLock: Locks or frees the up and down direction of the view.
void __stdcall Command_TogglePitchLock(Ev_49AD40 ev)
{
    Rr_49AD40 *r = g_mgr_49AD40->GetRoot();
    int f = ev.m14;
    if ((f & 0x20) && !(f & 0x10000))
        r->m100 = r->m100 == 0;
}

// 49B7C0 Command_ToggleAvatarInvulnerable: Makes the Avatar invulnerable or mortal again.
void __stdcall Command_ToggleAvatarInvulnerable(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        unsigned f = g_Npc_49B7C0->flags48;
        if (f & 1) g_Npc_49B7C0->flags48 = f & ~1u;
        else g_Npc_49B7C0->flags48 = f | 1;
    }
}

// 49BBE0 Command_SunriseSunset: Changes the time between 6:30 and 17:30.
void __stdcall Command_SunriseSunset(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        int q = g_83d3b0_49BBE0->a8 / 150;
        if (q < 63000 && q >= 0x5b68) g_83d3b0_49BBE0->a8 = 0x903210;
        else g_83d3b0_49BBE0->a8 = 0x358ef0;
    }
}

// 49BCB0 Command_AvatarPathfind: Starts the frame rate test at five fixed points.
struct S8 { int a, b, c, d, e; unsigned f; int g, h; }; void __fastcall Command_AvatarPathfind(S8 s) { if ((s.f & 0x20) && !(s.f & 0x10000)) new FRF; }

// 49C0C0 Command_MouseSensitivityIncrease: Makes the mouse 1.25 times faster.
void __stdcall Command_MouseSensitivityIncrease(int, int, int, int, int, unsigned, int, int)
{
    g_f78730c_49C0C0 = g_f78730c_49C0C0 * 1.25f;
}

// 49C0E0 Command_MouseSensitivityDecrease: Makes the mouse slower, factor 0.8.
void __stdcall Command_MouseSensitivityDecrease(int, int, int, int, int, unsigned, int, int)
{
    g_f78730c_49C0C0 = g_f78730c_49C0C0 * 0.8f;
}

// 49C300 Command_NextMonoScreen: Shows the next debug text screen.
void __stdcall Command_NextMonoScreen(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        g_84f8e4_49C300++;
        if (g_84f8e4_49C300 >= 2) g_84f8e4_49C300 = 1;
        g_98c760_49C300.conputs();
        switch (g_84f8e4_49C300) { case 1: g_98c760_49C300.Reset(); g_98c760_49C300.printlabels(); }
    }
}

// 49C360 Command_PreviousMonoScreen: Shows the debug text screen before.
void __stdcall Command_PreviousMonoScreen(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        g_84f8e4_49C300--;
        if (g_84f8e4_49C300 < 1) g_84f8e4_49C300 = 1;
        g_98c760_49C300.conputs();
        switch (g_84f8e4_49C300) { case 1: g_98c760_49C300.Reset(); g_98c760_49C300.printlabels(); }
    }
}

// 49C520 Command_ChangeSunColor: Debug: makes red, green or blue of the sun one step stronger or weaker. Unused.
void Nm_49C2B0::Command_ChangeSunColor(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
    if (f711c10_49C2B0(s, s0_49C2B0) == 0) {
        g_13259bc_49C2B0 = 1;
        ++g_7a12d8_49C2B0;
        if (g_7a12d8_49C2B0 > 255)
            g_7a12d8_49C2B0 = 255;
    }
    else if (f711c10_49C2B0(s, s1_49C2B0) == 0) {
        g_13259bc_49C2B0 = 1;
        --g_7a12d8_49C2B0;
        if (g_7a12d8_49C2B0 < 0)
            g_7a12d8_49C2B0 = 0;
    }
    else if (f711c10_49C2B0(s, s2_49C2B0) == 0) {
        g_13259bc_49C2B0 = 1;
        ++g_7a12dc_49C2B0;
        if (g_7a12dc_49C2B0 > 255)
            g_7a12dc_49C2B0 = 255;
    }
    else if (f711c10_49C2B0(s, s3_49C2B0) == 0) {
        g_13259bc_49C2B0 = 1;
        --g_7a12dc_49C2B0;
        if (g_7a12dc_49C2B0 < 0)
            g_7a12dc_49C2B0 = 0;
    }
    else if (f711c10_49C2B0(s, s4_49C2B0) == 0) {
        g_13259bc_49C2B0 = 1;
        ++g_7a12e0_49C2B0;
        if (g_7a12e0_49C2B0 > 255)
            g_7a12e0_49C2B0 = 255;
    }
    else if (f711c10_49C2B0(s, s5_49C2B0) == 0) {
        g_13259bc_49C2B0 = 1;
        --g_7a12e0_49C2B0;
        if (g_7a12e0_49C2B0 < 0)
            g_7a12e0_49C2B0 = 0;
    }
    else
        return;
    g_Fx_49C2B0.RequestUpdate(0, 0);
}

// 49C7D0 Command_ShortcutBelt: Uses the toolbelt place that belongs to a function key.
void __fastcall Command_ShortcutBelt(int, int, int a0, int a1, int a2, int p, int a4, unsigned flags, int a6, int a7)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        Rr_49C2B0 *r = g_mgr_49C2B0->GetRoot();
        void *q = (char *)p - 0x70;
        NpcRec_49C2B0 *n = g_98f324_49C2B0->GetAI(0);
        if (n && !(n->c->m48 & 0x20))
            r->d8->GetElement(9)->vA0(q);
    }
}

// 49C880 Command_ToggleMainUi: Shows the main panels in the next layout.
void __stdcall Command_ToggleMainUi(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        Rr_49C880 *r = g_ObjMgr_49C880->GetRoot();
        if (r->d8) r->d8->NextState();
    }
}

// 49C8B0 Command_ToggleEquipmentUi: Shows or hides the equipment panel.
void __stdcall Command_ToggleEquipmentUi(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000)) {
        Rr_49C880 *r = g_ObjMgr_49C880->GetRoot();
        if (r->d8) r->d8->ToggleEquipment();
    }
}

// 49C8E0 Command_Examine: Shows the name labels as long as the key is held down.
void __stdcall Command_Examine(int, int, int, int, int, unsigned flags, int, int)
{
    Rr_49C8E0 *r = g_ObjMgr_49C8E0->GetRoot();
    r->c119 = (char)(flags >> 5) & 1;
    if (!r->c119) {
        Slot_49C8E0 *p = &r->s104; p->Release(p->v); p->v = 0;
        r->d10c = 0; r->d110 = 0;
        if (r->d114) { r->d114->vCall(); r->d114 = 0; }
        r->c118 = 0;
    }
}

// 49CC40 Command_FlushMusic: Stops the music.
void __stdcall Command_FlushMusic(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000) && g_Snd_49CC40)
        g_Snd_49CC40->StopAll(0, 1);
}

// 49CC70 Command_FlushSpells: Ends all spells of the Avatar.
void __stdcall Command_FlushSpells(int, int, int, int, int, unsigned flags, int, int)
{
    if ((flags & 0x20) && !(flags & 0x10000) && g_Spell_49CC70)
        g_Spell_49CC70->TerminateAvatarSpells();
}
