/* D1f: key command handlers without an entry in the command table (49B140 .. 49CAE0) */
#include "input/Command_49B140.h"
// 49B140 WorldGump::ToggleInventory: Opens or closes the backpack. Unused.
void Rr_D1f::ToggleInventory()
{
    Npc_D1f *n = g_NMgr_D1f->GetAI(0);
    if (n && !(n->c->m48 & 0x20) && d8->IsElementEnabled(6)) {
        Wnd_D1f *o = d8->GetElement(6);
        if (o->FindOpenBackpack())
            o->CloseBackpack();
        else {
            o->OpenBackpack();
            g_Glob_D1f->StopMoving(0);
        }
        UpdateHandMode();
    }
}
// 49B2B0 WorldGump::ExitToNewCamera: Same as the command, as a method. Unused.
void Rr_D1f::ExitToNewCamera(int, Ev_D1f ev)
{
    int f = ev.flags;
    int e = f & 0x20;
    if (e && !(f & 0x10000)) {
        Sub1_D1f *c = g_Av_D1f->c0;
        if (c->m4) {
            c->m0 = 1;
            g_Av_D1f->c0->m4->v8();
            g_Av_D1f->c0->m4 = 0;
            PSlot_D1f *s = &g_Av_D1f->c0->m8;
            s->Release(s->v);
            s->v = 0;
        }
        g_84f898_D1f.Assign(g_Av_D1f->bc->me0);
        float v = g_Av_D1f->bc->m140; g_84f820_D1f = v;
    }
    if (e && !(f & 0x10000)) {
        g_ae7c94_D1f = 1;
        *g_Av_D1f->d4 = 1;
    }
}
// 49B3C0 not named: Empty function.
void __fastcall f49b3c0_D1f(const char *, Ev_D1f) {}
// 49B3D0 Command_CycleFillMode: Debug: goes through three drawing modes of the renderer. Unused.
void __fastcall Command_CycleFillMode(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) {
        g_84f8e8_D1f++;
        if (g_84f8e8_D1f > 2) g_84f8e8_D1f = 0;
        g_Av_D1f->bc->m4->q13(g_84f8e8_D1f, 0);
    }
}
// 49B410 Command_AnimateTestFog: Debug: calls the test density of the fog. Unused.
void __fastcall Command_AnimateTestFog(const char *, Ev_D1f ev)
{
    if (ev.flags & 0x20) g_Av_D1f->bc->m4->mc->wA();
}
// 49B490 Command_PrintProfile: Debug: prints and clears the time table. Unused.
void __fastcall Command_PrintProfile(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_98d840_D1f.PrintAndReset();
}
// 49B580 not named: Debug command that toggles a flag nothing reads.
void __fastcall f49b580_D1f(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_84f8d0_D1f = g_84f8d0_D1f == 0;
}
// 49B5B0 not named: Debug: toggles a flag that lets the view follow without delay. Unused.
void __fastcall f49b5b0_D1f(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_84f8d4_D1f = g_84f8d4_D1f == 0;
}
// 49B620 WorldGump::TogglePitchLock: Same as the command, as a method. Unused.
void Rr_D1f::TogglePitchLock(int, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) m100 = m100 == 0;
}
// 49B650 Command_ToggleAvatarLight: Debug: hangs an orange light of radius 400 on the Avatar or removes it. Unused.
void __fastcall Command_ToggleAvatarLight(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) {
        Slot_D1f s;
        int n = g_Av_D1f->Avatar_GetObject();
        s.Release(s.v);
        s.v = s.acquire(n);
        g_Lights_D1f.RemoveLightOfObject(s, 0);
        if (g_84f8ec_D1f == 0) {
            g_84f8ec_D1f = 1;
            Light_D1f *l = new Light_D1f(0xff, 0x80, 0x36, s.Get_408BA0()->GetPosition(), 0.5f, 400.0f, 0);
            l->SetOffset(V3_D1f(0, 60, 180));
            g_Lights_D1f.AttachLight(l, s, 0);
        } else
            g_84f8ec_D1f = 0;
    }
}
// 49B8F0 Command_StepAvatarInSquare: Debug: moves the Avatar 128 units, each time in the next of four directions. Unused.
void __fastcall Command_StepAvatarInSquare(const char *, Ev_D1f ev)
{
    static V3_D1f dirs[4] = {
        V3_D1f(128.0f, 0.0f, 0.0f), V3_D1f(0.0f, 128.0f, 0.0f), V3_D1f(-128.0f, 0.0f, 0.0f), V3_D1f(0.0f, -128.0f, 0.0f)
    };
    if (KEY_DOWN_D1f(ev.flags)) {
        Slot_D1f s;
        int n = g_Av_D1f->Avatar_GetObject();
        s.Release(s.v);
        s.v = s.acquire(n);
        Mov_D1f *m = g_Av_D1f->d0->me8;
        V3_D1f p(*m->vd4());
        p.Add(dirs[g_84f8f0_D1f]);
        g_84f8f0_D1f++;
        if (g_84f8f0_D1f >= 4) g_84f8f0_D1f = 0;
        m->v70(&p, -1, 0, 1);
    }
}
// 49BA70 Command_StretchAvatar: Debug: colors the Avatar blue (0.2, 0.2, 10.5 are red, green, blue; seen in the running game 2026-12-26), or as before. The name is wrong. Unused.
void __fastcall Command_StretchAvatar(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) {
        Slot_D1f s;
        int n = g_Av_D1f->Avatar_GetObject();
        s.Release(s.v);
        s.v = s.acquire(n);
        if (s.live()) {
            Body_D1f *b = s.obj()->GetAppearance();
            Cursor_D1f *c = &b->mc;
            Thing_D1f *t;
            if (b->m144 == 1.0f) {
                c->Reset();
                t = c->GetCurrent();
                while (t) {
                    if (!t->ma8) {
                        t = c->Next();
                        continue;
                    }
                    t = c->Next();
                }
                b->m144 = 0.2f;
                b->m148 = 0.2f;
                b->m14c = 10.5f;
                b->InvalidateLighting(0);
            } else {
                c->Reset();
                for (t = c->GetCurrent(); t; t = c->Next())
                    if (t->ma8) *t->ma8 &= ~4;
                b->m144 = 1.0f;
                b->m148 = 1.0f;
                b->m14c = 1.0f;
                b->InvalidateLighting(0);
            }
        }
    }
}
// 49BC30 not named: Debug: toggles one switch of the light system and computes all lights again. Unused.
void __fastcall f49bc30_D1f(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) {
        g_Lights_D1f.m58 = g_Lights_D1f.m58 == 0;
        g_Lights_D1f.MarkAllDirty(1, 0);
    }
}
// 49BC70 not named: Debug: toggles another switch of the light system and computes all lights again. Unused.
void __fastcall f49bc70_D1f(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) {
        g_Lights_D1f.m54 = g_Lights_D1f.m54 == 0;
        g_Lights_D1f.MarkAllDirty(1, 0);
    }
}
// 49C050 DestroyGlobal_FrameRateTestPoints: Exit code for the list of test points.
void DestroyGlobal_FrameRateTestPoints() {}
// 49C060 Command_ChangeWalkSpeed: Old command walkspeed_increase and _decrease; it really changes the mouse speed. Unused.
void __fastcall Command_ChangeWalkSpeed(const char *cmd, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) {
        if (!f711c10_D1f(cmd, s_787620_D1f)) g_78730c_D1f = g_78730c_D1f * 1.25f;
        if (!f711c10_D1f(cmd, s_787634_D1f)) g_78730c_D1f = g_78730c_D1f * 0.8f;
    }
}
// 49C100 Command_ToggleDebugDraw: Debug: turns the debug lines on or off. Unused.
void __fastcall Command_ToggleDebugDraw(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_Dbg_D1f->SetEnabled(!(g_Dbg_D1f->m0 & 1));
}
// 49C130 not named: Empty debug command.
void __fastcall f49c130_D1f(const char *, Ev_D1f) {}
// 49C140 Command_ListKeys: Debug: writes the list of key combinations. Unused.
void __fastcall Command_ListKeys(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_Keys_D1f->LoadKeymap();
}
// 49C250 not named: Debug: calls every option once. Unused.
void __fastcall f49c250_D1f(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_Ini_D1f.WriteAll();
}
// 49C280 not named: Empty function.
void f49c280_D1f() {}
// 49C290 not named: Empty function.
void f49c290_D1f() {}
// 49C3C0 MonoScreen_Show: Shows a debug text screen by number.
void __fastcall MonoScreen_Show(int a)
{
    switch (a) { case 1: g_Prof_D1f.Reset(); g_Prof_D1f.printlabels(); }
}
// 49C3E0 Command_SetLightQuality: Debug: sets the light values to one of four presets and starts the weather again. Unused.
void __fastcall Command_SetLightQuality(const char *cmd, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) {
        if (!f711c10_D1f(cmd, s_787648_D1f)) {
            Lights_D1f *L = &g_Lights_D1f;
            cp_D1f(L->m30, g_9906bc_D1f);
            cpu_D1f(L->m38, g_990708_D1f);
            cpu_D1f(L->m3c, g_990754_D1f);
            cpf_D1f(L->m44, g_9907a0_D1f);
            cp_D1f(L->m48, g_990624_D1f);
            cp_D1f(L->m4c, g_990670_D1f);
            cp_D1f(L->m2c, g_9907ec_D1f);
            cp_D1f(L->m50, g_990838_D1f);
        }
        if (!f711c10_D1f(cmd, s_787660_D1f)) g_Lights_D1f.SetPreset(0xd);
        else if (!f711c10_D1f(cmd, s_787674_D1f)) g_Lights_D1f.SetPreset(0x2b);
        else if (!f711c10_D1f(cmd, s_78768c_D1f)) {
            g_Lights_D1f.m30 = 100;
            g_Lights_D1f.m38 = 1;
            g_Lights_D1f.m3c = 1;
            g_Lights_D1f.m44 = 2.0f;
            g_Lights_D1f.m48 = 1;
            g_Lights_D1f.m4c = 500;
            g_Lights_D1f.m2c = 3;
            g_Lights_D1f.m50 = 1;
        }
        g_Gfx_D1f.Release_5B8610();
        g_Gfx_D1f.Reset_5B7E00();
    }
}
// 49C6E0 Command_ToggleSoundOutput: Debug: changes the speaker setting of the sound card between two values. Unused.
void __fastcall Command_ToggleSoundOutput(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags) && g_SndOn_D1f) {
        g_Snd_D1f->SetSpeakerConfig(g_84f8f4_D1f ? 4 : 5, g_74d760_D1f);
        g_84f8f4_D1f = g_84f8f4_D1f ? false : true;
    }
}
// 49C730 Command_StopSounds: Debug: stops all sounds. Unused.
void __fastcall Command_StopSounds(const char *, Ev_D1f ev)
{
#if U9_VER >= 107
    if (KEY_DOWN_D1f(ev.flags) && g_SndOn_D1f) g_Snd_D1f->StopAll(1, 0);
#else
    if (KEY_DOWN_D1f(ev.flags) && g_SndOn_D1f) g_Snd_D1f->StopAll(1);
#endif
}
// 49C760 Command_DumpSounds: Debug: writes the list of sounds to barf.log. Unused.
void __fastcall Command_DumpSounds(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags) && g_SndOn_D1f) g_Snd_D1f->DumpToLog();
}
// 49C790 not named: Debug command that calls an empty function.
void __fastcall f49c790_D1f(const char *, Ev_D1f ev)
{
    if (ev.flags & 0x20) f56e370_D1f(!(ev.flags & 0x10000));
}
// 49C7B0 not named: Empty debug command.
void __fastcall f49c7b0_D1f(const char *, Ev_D1f) {}
// 49C7C0 not named: Empty debug command.
void __fastcall f49c7c0_D1f(const char *, Ev_D1f) {}
// 49C830 Command_GiveTestEquipment: Debug: gives the Avatar test equipment. Unused.
void __fastcall Command_GiveTestEquipment(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_OMgr_D1f->GetRoot()->d8->Avatar_GiveTestEquipment();
}
// 49C860 Command_TerminateAllSpells: Debug: ends all spells. Unused.
void __fastcall Command_TerminateAllSpells(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_Spell_D1f->TerminateAllSpells();
}
// 49C950 Command_SendEventAround: Debug: makes torches within 1000 units flicker. Unused.
void __fastcall Command_SendEventAround(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags) && g_Av_D1f && g_Av_D1f->bc) Light_FlickerInRadius(g_Av_D1f->bc->me0, 1000);
}
// 49CA50 Command_ToggleBoundingSpheres: Debug: shows the circles of all models. Unused.
void __fastcall Command_ToggleBoundingSpheres(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_ae90d4_D1f = !g_ae90d4_D1f;
}
// 49CA80 Command_ToggleNpcCylinders: Debug: shows the cylinders of all NPCs. Unused.
void __fastcall Command_ToggleNpcCylinders(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_ae90d8_D1f = !g_ae90d8_D1f;
}
// 49CAB0 Command_ToggleStrikeZones: Debug: shows all strike zones. Unused.
void __fastcall Command_ToggleStrikeZones(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_ae90dc_D1f = !g_ae90dc_D1f;
}
// 49CAE0 Command_ToggleNpcSight: Debug: shows the sight of all NPCs. Unused.
void __fastcall Command_ToggleNpcSight(const char *, Ev_D1f ev)
{
    if (KEY_DOWN_D1f(ev.flags)) g_ae90e0_D1f = !g_ae90e0_D1f;
}
