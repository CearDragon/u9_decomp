#include "effects/Effect_512160.h"
#include "effects/Poof_50F8C0.h"

/* D2e: unused helpers of the Poof particle system 512160-515C30 */
static inline Lst64_D2e *Find64_D2e(int id)
{
    Lst64_D2e *e = g_9931ec_D2e;
    if (id != -1)
        for (; e; e = e->next)
            if (e->id == id) return e;
    return 0;
}
inline int Slot4_D2e::rd(void *f)
{
    g_saver_D2e->Read(&id, 4, 1, f);
    g_saver_D2e->Read(&m4, 4, 1, f);
    g_saver_D2e->Read(&v8, 12, 1, f);
    int n;
    g_saver_D2e->Read(&n, 4, 1, f);
    owner = Find64_D2e(n);
    owner->cnt68++;
    return 1;
}
// 512160 Poof_LoadForces: Creates and reads all forces. Unused, inlined.
int __fastcall Poof_LoadForces(void *f)
{
    for (int i = 0; i < g_Tot_D2e->m1c; i++) {
        P6c_D2e *p = EffectForce_Create();
        p->Load(f);
    }
    return 1;
}
// 512300 Poof_LoadForceStates: Creates and reads all force states. Unused, inlined.
int __fastcall Poof_LoadForceStates(void *f)
{
    for (int i = 0; i < g_Tot_D2e->m20; i++) {
        EffectForceState_Create()->rd(f);
    }
    return 1;
}
// 5123C0 EffectForceState::Load: Reads one force state and finds its force by number. Unused, inlined.
int Slot4_D2e::Load_5123C0(void *f)
{
    g_saver_D2e->Read(&id, 4, 1, f);
    g_saver_D2e->Read(&m4, 4, 1, f);
    g_saver_D2e->Read(&v8, 12, 1, f);
    int n;
    g_saver_D2e->Read(&n, 4, 1, f);
    owner = Find64_D2e(n);
    owner->cnt68++;
    return 1;
}
// 512450 EffectDef_FindByNumber: Returns the definition with a save number. Unused, inlined.
Lst614_D2e *__fastcall EffectDef_FindByNumber(int id)
{
    Lst614_D2e *e = g_99211c_D2e;
    if (id != -1)
        for (; e; e = e->next)
            if (e->id == id) return e;
    return 0;
}
// 5124A0 Effect_FindByNumber: Returns the active effect with a save number. Unused, inlined.
Eff_D2e *__fastcall Effect_FindByNumber(int id)
{
    if (id == -1) return 0;
    for (int i = 0; i < 1024; i++) {
        Eff_D2e *e = g_Effs_D2e[i];
        if (e && e->IsActive() && e->idc8 == id) return e;
    }
    for (Lnk_D2e *l = g_Lnk_D2e; l; l = l->next) {
        Eff_D2e *e = l->obj;
        if (e && e->IsActive() && e->idc8 == id) return e;
    }
    return 0;
}
// 512600 EffectForce_FindByNumber: Returns the force with a save number. Unused, inlined.
Lst64_D2e *__fastcall EffectForce_FindByNumber(int id)
{
    Lst64_D2e *e = g_9931ec_D2e;
    if (id != -1)
        for (; e; e = e->next)
            if (e->id == id) return e;
    return 0;
}
// 512620 EffectForceState_FindByNumber: Returns the force state with a save number. Unused, inlined.
Slot4_D2e *__fastcall EffectForceState_FindByNumber(int id)
{
    Slot4_D2e *e = g_993178_D2e;
    if (id != -1)
        for (; e; e = e->next)
            if (e->id == id) return e;
    return 0;
}
// 5127D0 PoofState::PoofState: Constructor. Unused, inlined.
Mk_D2e *Mk_D2e::f5127d0() { m4 = 0; mc = 0; m0 = 1; m28 = 0; return this; }
// 512C40 EffectDef::AddRef: Raises the use counter. Unused, inlined.
void Lst614_D2e::AddRef_512C40() { cnt618++; }
// 512C50 EffectDef::Release: Lowers the use counter. Unused, inlined.
void Lst614_D2e::Release_512C50() { cnt618--; }
// 512C60 EffectTemplate::EffectTemplate: Constructor. Unused, inlined.
Em_D2e *Em_D2e::f512c60()
{
    m78 = 0;
    m7c = 0;
    id84 = -1;
    m88 = 0;
    m8c = 0;
    m90 = 0;
    for (int i = 0; i < 10; i++) m94 = 0;
    m80 = 0;
    return this;
}
// 512D50 EffectTemplate::Release: Lowers the use counter. Unused, inlined.
void Em_D2e::Release_512D50() { m80--; }
// 512E30 EffectForce::AddRef: Raises the use counter. Unused, inlined.
void Lst64_D2e::AddRef_512E30() { cnt68++; }
// 512E40 EffectForce::Release: Lowers the use counter. Unused, inlined.
void Lst64_D2e::Release_512E40() { cnt68--; }
// 512E50 EffectForceState::EffectForceState: Constructor. Unused, inlined.
Slot4_D2e *Slot4_D2e::f512e50()
{
    m14 = 0;
    next = 0;
    id = -1;
    m24 = 0;
    cnt1c = 0;
    return this;
}
// 512E80 EffectForceState::AddRef: Raises the use counter. Unused, inlined.
void Slot4_D2e::AddRef_512E80() { cnt1c++; }
// 512E90 EffectForceState::Release: Lowers the use counter. Unused, inlined.
void Slot4_D2e::Release_512E90() { cnt1c--; }
// 512EA0 PoofStatConsole::PoofStatConsole: Constructor: the screen is closed.
void Con_D2e::f512ea0() { on = 0; lines = 0; }
// 512F30 PoofStatConsole::PrintLine: Prints one formatted line. Unused.
void Con_D2e::PrintLine(const char *name, unsigned tot, int mx, int *n)
{
    char buf[0x100];
    sprintf_D2e(buf, s_line_D2e, name, (double)(tot / frames), mx);
    strcat(buf, s_blank_D2e);
    buf[47] = 0;
    GotoXY(0x20, (*n)++);
    MonoConsole_Printf(this, buf);
}
// 5139A0 PoofStats_Hide: Switches the statistics screen off. Unused.
void PoofStats_Hide()
{
    if (g_con_D2e) g_con_D2e->off();
}
// 513B60 PoofStats_KeepMax: Raises a highest value to the new value if that is larger. Unused, inlined.
void __fastcall PoofStats_KeepMax(unsigned v, unsigned *mx) { if (v > *mx) *mx = v; }
// 514AA0 Effect::SetActive: Sets the running state and keeps the count of active effects. Unused.
void Eff_D2e::SetActive(char on)
{
    if (mf8 != on) {
        if (on) g_nact_D2e++;
        else g_nact_D2e--;
        mf8 = on;
    }
}
// 515C30 Effect::PlaySound: Plays the sound of the effect. Unused, inlined.
void Eff_D2e::PlaySound_515C30()
{
    if (mf8) {
        Def_D2e *k = m0->m0;
        if (k->m179) g_snd_D2e->PlayInterfaceTemplate(k->m174, k->m178, k->m17a, &mbc);
        else g_snd_D2e->PlayTemplateOnObject(m6c, k->m174, k->m178, k->m17a);
    }
}

// 512510 Effect_FindByObject: Returns the active effect that hangs on an object, or null.
Poof_50F8C0 *__fastcall Effect_FindByObject(ES_50F8C0 s)
{
    if (!s.live()) return 0;
    for (int i = 0; i < 1024; i++) {
        Poof_50F8C0 *p = garr_s4d[i];
        if (p && p->IsActive() && p->id == s.v) return p;
    }
    for (PNode_50F8C0 *m = g_9919b4_s4d; m; m = m->next) {
        Poof_50F8C0 *p = m->obj;
        if (p && p->IsActive() && p->id == s.v) return p;
    }
    return 0;
}
