// vc5flags: /Ob2
/* Pk_D2d: fun_0050b3f0, fun_0050b5d0, fun_0050b620, fun_0050b8b0, fun_0050bed0, fun_0050f560, fun_0050f5d0, fun_0050f640, fun_0050fa90, fun_005105d0, fun_00510850, fun_005109e0, fun_00510a60, fun_00510f30 (D2d_sonnet) */
#include "effects/Poof_50B3F0.h"
inline void ClearN2_D2d()
{
    while (g_78dd64_D2d != &g_993160_D2d) {
        N2_50B3F0_D2d *pv = g_78dd64_D2d->prev;
        pv->next = g_78dd64_D2d->next;
        delete g_78dd64_D2d;
        g_78dd64_D2d = pv;
    }
}
// older frame update of all effects
// 50B3F0 Poof_UpdateAll: Older form of the frame step as a free function. Unused.
void Poof_UpdateAll()
{
    Poof_DeleteUnreferenced_50B2A0_2();
    if (g_993274_D2d == 0 && (g_9919b4_D2d || g_993200_D2d)) {
        Poof_DeleteAllEffects_50B7A0_2();
        if (g_991ac4_D2d) Poof_DeleteAllTemplates_50B670_2();
        if (g_99211c_D2d) Poof_DeleteAllDefs();
        if (g_993178_D2d) ClearN2_D2d();
        if (g_9931ec_D2d) Poof_DeleteAllForces();
        g_993268_D2d->m4 = 0;
        return;
    }
    int n = 0;
    g_993268_D2d->m4 += g_83d3a0_D2d;
    while (g_993268_D2d->m4 > 0x42) {
        g_993268_D2d->m4 -= 0x42;
        n++;
    }
    if (n > 0) {
        for (L_50B3F0_D2d *l = g_9919b4_D2d; l; l = l->n4) {
            E_50B3F0_D2d *e = l->m0c;
            if (e && e->IsActive()) e->Update_513FD0();
        }
        E_50B3F0_D2d **q = g_992138_D2d;
        do {
            E_50B3F0_D2d *e = *q;
            if (e && e->IsActive()) e->Update_513FD0();
            q++;
        } while ((int)q < (int)g_993138_D2d);
        for (N2_50B3F0_D2d *p = g_993178_D2d; p; p = p->next)
            ((Cnt_50BED0_D2d *)p)->inc();
    }
}
// 50B5D0 Poof_DeleteAllDefs: Deletes all effect definitions. Unused.
void Poof_DeleteAllDefs()
{
    while (g_78dd58_D2d != &g_991b08_D2d) {
        N1_50B3F0_D2d *pv = g_78dd58_D2d->prev;
        pv->next = g_78dd58_D2d->next;
        N1_50B3F0_D2d *cur = g_78dd58_D2d;
        if (cur) {
            cur->f512bd0();
            del2_D2d(cur);
        }
        g_78dd58_D2d = pv;
    }
}
// 50B620 Poof_DeleteAllForces: Deletes all forces. Unused.
void Poof_DeleteAllForces()
{
    while (g_78dd5c_D2d != &g_993188_D2d) {
        N3_50B3F0_D2d *pv = g_78dd5c_D2d->prev;
        pv->next = g_78dd5c_D2d->next;
        N3_50B3F0_D2d *cur = g_78dd5c_D2d;
        if (cur) {
            cur->f512e10();
            del2_D2d(cur);
        }
        g_78dd5c_D2d = pv;
    }
}
// 50B8B0 Poof_DeleteAllForceStates: Deletes all force states. Unused.
void Poof_DeleteAllForceStates() { ClearN2_D2d(); }
// 50BED0 EffectForce::AddRef_Copy2: Raises the use counter. Unused.
void Cnt_50BED0_D2d::AddRef_Copy2() { inc(); }
// position a of b in a table of n keys: the two keys and the part between them
// 50F560 Poof_FindEvenKey: Finds the two keys of an evenly spaced track around a time and the share between them. Unused, inlined.
void __fastcall Poof_FindEvenKey(int a, int b, int n, Out_50F560_D2d *o)
{
    float m = (float)(n - 1);
    float t = (float)a / (float)b;
    int k = (int)(t * m);
    int k1 = k + 1;
    o->a = k;
    o->b = k1;
    float f1 = k1 / m;
    float f0 = k / m;
    t = (t - f0) / (f1 - f0);
    o->t = t;
}
// 50F5D0 Poof_FindTimedKey: Finds the two keys around a time in a track with own times. Unused, inlined.
void __fastcall Poof_FindTimedKey(int t, int n, const int *tab, Out_50F560_D2d *o)
{
    int i = 0;
    while (tab[i + 1] < t && i < n - 1) i++;
    int j = i + 1;
    if (j > n - 1) j = n - 1;
    float f = g_74b7a8_D2d;
    if (i != j) f = (float)(t - tab[i]) / (tab[j] - tab[i]);
    o->t = f;
    o->b = j;
    o->a = i;
}
// 50F640 Poof_Random16: Returns the next 16-bit random number. Unused, inlined.
short Poof_Random16()
{
    short s = g_78e378_D2d * 0x6255 + 0x3619;
    *(short *)&g_78e378_D2d = s;
    return s;
}
// 50FA90 Poof_SaveDefs: Writes all definitions. Unused, inlined.
int __fastcall Poof_SaveDefs(int s)
{
    for (N1_50B3F0_D2d *p = g_99211c_D2d; p; p = p->next) p->Save_50FAC0(s);
    return 1;
}
// 5105D0 Poof_SaveTemplates: Writes all templates. Unused, inlined.
int __fastcall Poof_SaveTemplates(int s)
{
    for (N4_50B3F0_D2d *p = g_991ac4_D2d; p; p = p->next) p->Save_510600(s);
    return 1;
}
// 510850 Poof_SaveForces: Writes all forces. Unused, inlined.
int __fastcall Poof_SaveForces(int s)
{
    for (N3_50B3F0_D2d *p = g_9931ec_D2d; p; p = p->next) p->Save_510880(s);
    return 1;
}
// 5109E0 Poof_SaveForceStates: Writes all force states. Unused, inlined.
int __fastcall Poof_SaveForceStates(int s)
{
    for (N2_50B3F0_D2d *p = g_993178_D2d; p; p = p->next) {
        g_ad126c_D2d->Write(&p->m20, 4, 1, s);
        g_ad126c_D2d->Write(&p->m4, 4, 1, s);
        g_ad126c_D2d->Write(p->v8, 0xc, 1, s);
        int id = p->m0->m6c;
        g_ad126c_D2d->Write(&id, 4, 1, s);
    }
    return 1;
}
// 510A60 EffectForceState::Save: Writes one force state. Unused, inlined.
int N2_50B3F0_D2d::Save_510A60(int s)
{
    g_ad126c_D2d->Write(&m20, 4, 1, s);
    g_ad126c_D2d->Write(&m4, 4, 1, s);
    g_ad126c_D2d->Write(v8, 0xc, 1, s);
    int id = m0->m6c;
    g_ad126c_D2d->Write(&id, 4, 1, s);
    return 1;
}
// 510F30 Poof_LoadDefs: Reads all definitions. Unused, inlined.
int __fastcall Poof_LoadDefs(int s)
{
    for (int i = 0; i < g_993268_D2d->m10; i++) {
        Slot_510F30_D2d *p = EffectDef_Create();
        p->Load_510F70(s);
    }
    return 1;
}
