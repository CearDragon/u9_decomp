#include "effects/PoofStats.h"
#include "effects/Poof_50F6D0.h"
#include "effects/Poof_50F8C0.h"

// ---- 50F660
// 50F660 Poof_RandomSignedFloat: Returns a random number between minus and plus the limit.
float __stdcall Poof_RandomSignedFloat(float k)
{
    short s = g_78e378 * 0x6255 + 0x3619;
    *(short *)&g_78e378 = s;
    return k * (s * (1.0f / 32768.0f));
}
// ---- 50F690
#include "effects/PoofStats.h"
// 50F690 Poof_RandomSignedInt: Returns a random whole number between minus and plus the limit.
float __fastcall Poof_RandomSignedInt(int k)
{
    short s = g_78e378 * 0x6255 + 0x3619;
    *(short *)&g_78e378 = s;
    return k * (s * (1.0f / 32768.0f));
}
// ---- 5107E0
#include "effects/PoofStats.h"
// 5107E0 Poof_SaveEffects: Writes all active effects. No callers.
int __fastcall Poof_SaveEffects(Strm_50F660 *s)
{
    E_50F660 **q = g_arr;
    do {
        E_50F660 *e = *q;
        if (e && e->IsActive())
            e->Save_515D40(s);
        q++;
    } while ((int)q < (int)g_arrEnd);
    for (L_50F660 *l = g_9919b4; l; l = l->n4) {
        E_50F660 *e = l->m0c;
        if (e && e->IsActive())
            e->Save_515D40(s);
    }
    return 1;
}
// ---- 512CB0
#include "effects/PoofStats.h"
// 512CB0 EffectTemplate::~EffectTemplate: Lowers the counters of the definition, children and forces.
void Hold_512CB0::f512cb0()
{
    if (a) a->cnt--;
    if (b) b->cnt--;
    if (c) c->cnt--;
    if (d) d->cnt--;
    int i;
    for (i = 0; i < 10; i++)
        if (t[i]) t[i]->cnt--;
    for (i = 0; i < 4; i++) {
        if (g[0][i]) g[0][i]->cnt--;
        if (g[1][i]) g[1][i]->cnt--;
        if (g[2][i]) g[2][i]->cnt--;
        if (g[3][i]) g[3][i]->cnt--;
    }
}
// ---- 512E70
#include "effects/PoofStats.h"
// 512E70 EffectForceState::~EffectForceState: Lowers the counter of its force.
void Hold2_512E70::f512e70()
{
    if (a) a->cnt--;
}
// ---- 512EB0
#include "effects/PoofStats.h"
// 512EB0 PoofStatConsole::Open: Opens the monochrome screen for the particle statistics.
void Mgr_512EB0::Open_512EB0()
{
    if (on == 0) {
        on = 1;
        b = 0;
        m5a40();
        m5b00();
        ClearTotals((int)g_993270);
        d = 0;
    }
}
// ---- 512F00
#include "effects/PoofStats.h"
// 512F00 PoofStatConsole::Close: Closes the monochrome screen.
void Mgr_512EB0::Close_512F00()
{
    if (on != 0) {
        on = 0;
        m5b00();
        m5ab0();
    }
}
// ---- 5138E0
#include "effects/PoofStats.h"
// 5138E0 PoofStats_Show: Switches the statistics screen on. No callers.
void PoofStats_Show()
{
    MonoScreen_Clear_49C2F0();
    if (g_99326c == 0) {
        g_99326c = new Mgr_512EB0;
    }
    Mgr_512EB0 *m = g_99326c;
    if (m->on == 0) {
        m->on = 1;
        m->b = 0;
        m->m5a40();
        m->m5b00();
        ClearTotals((int)g_993270);
        m->d = 0;
    }
}
// ---- 5139E0
#include "effects/PoofStats.h"
// 5139E0 PoofStats::PoofStats: Constructor: clears all counters.
Stat_5139E0 *Stat_5139E0::f5139e0()
{
    g_993270 = (int *)this;
    ClearFrame((int *)this);
    ClearTotals((int)this);
    return this;
}

// 50F6D0 Poof_RandomFloatInRange: Returns a random number between two limits.
float __stdcall Poof_RandomFloatInRange(float a, float b)
{
    float d = b - a;
    float t = RndF_50f6d0();
    float r = a + d * (t + 1.0f) / 2.0f;
    return r;
}

// 50F720 Poof_RandomIntInRange: Returns a random whole number between two limits.
float __fastcall Poof_RandomIntInRange(int a, int b)
{
    float d = b - a;
    float t = RndF_50f6d0();
    return a + d * (t + 1.0f) * 0.5f;
}

// 50F8C0 Poof_NumberEverything: Gives every definition, template, effect and force a number for saving and counts them.
void Poof_NumberEverything()
{
    int i = 0;
    N1_50F8C0 *n;
    for (n = g_99211c_s4d; n; n = n->next) n->idx = ++i;
    g_993268_s4d->c10 = i;
    i = 0;
    for (Q_50F8C0 *q = g_991ac4_s4d; q; q = q->next) q->idx = ++i;
    g_993268_s4d->c14 = i;
    int k = 0;
    Poof_50F8C0 **pp = garr_s4d;
    do {
        Poof_50F8C0 *p = *pp;
        if (p && p->IsActive())
            p->idx = ++k;
        pp++;
    } while ((int)pp < (int)pf_end_s4d);
    for (PNode_50F8C0 *m = g_9919b4_s4d; m; m = m->next) {
        Poof_50F8C0 *p = m->obj;
        if (p && p->IsActive())
            p->idx = ++k;
    }
    g_993268_s4d->c18 = k;
    i = 0;
    for (L64_50F8C0 *l = g_9931ec_s4d; l; l = l->next) l->idx = ++i;
    g_993268_s4d->c1c = i;
    i = 0;
    for (S_50F8C0 *s = g_993178_s4d; s; s = s->next) s->idx = ++i;
    g_993268_s4d->c20 = i;
}
// 512640 EffectDef_Create: Creates an empty definition and links it into the list.
#ifdef U9_MODERN
int EffectDef_Create()
#else
void EffectDef_Create()
#endif
{
    N1_50F8C0 *n = new N1_50F8C0;
    g_78dd58_s4d->next = n;
    n->prev = g_78dd58_s4d;
#ifdef U9_MODERN
    g_78dd58_s4d = n; return (int)n;
#else
    g_78dd58_s4d = n;
#endif
}
// 5126B0 EffectTemplate_CreateEmpty: Creates an empty template and links it into the list.
void EffectTemplate_CreateEmpty()
{
    Q_50F8C0 *q = new Q_50F8C0;
    g_78dd60_s4d->next = q;
    q->prev = g_78dd60_s4d;
    g_78dd60_s4d = q;
}
// 512790 EffectForceState_Create: Creates an empty force state and links it into the list.
#ifdef U9_MODERN
int EffectForceState_Create()
#else
void EffectForceState_Create()
#endif
{
    S_50F8C0 *s = new S_50F8C0;
    g_78dd64_s4d->next = s;
    s->prev = g_78dd64_s4d;
#ifdef U9_MODERN
    g_78dd64_s4d = s; return (int)s;
#else
    g_78dd64_s4d = s;
#endif
}
// 5139D0 PoofStats_Update: Prints the statistics if the screen is on.
void PoofStats_Update()
{
    if (g_99326c_s4d)
        g_99326c_s4d->Update_512FF0();
}
