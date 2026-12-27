// vc5flags: /Ob2
/* Area_509700: fun_00509e70, fun_00509ea0, fun_00509eb0, fun_00509f10, fun_00509f40, fun_0050af20, fun_0050af80, fun_0050b900, fun_0050b960, fun_0050b9b0, fun_0050bb10, fun_0050bb60 (A12l_sonnet) */
#include "effects/EffectTemplate.h"
extern L_509700 *g_9919b4; extern int *g_993270;
// ---- 509E70
N2_509700 g_993160;                     // exit code 509EA0
// ---- 509EB0
N4_509700 g_991a48;                     // exit code 509F00
// ---- 509F10
N3_509700 g_993188;                     // exit code 509F30
// ---- 509F40
N1_509700 g_991b08;                     // exit code 509F60
// ---- 50AF20
// 50AF20 Poof_ReattachModels: Hangs the models of all running effects on their objects again.
void Poof_ReattachModels() {
    for (L_509700 *l = g_9919b4; l; l = l->n4) {
        E_509700 *e = l->m0c;
        if (e && e->IsActive())
            e->Effect_ReattachModel();
    }
    E_509700 **q = g_arr;
    do {
        E_509700 *e = *q;
        if (e && e->IsActive())
            e->Effect_ReattachModel();
        q++;
    } while ((int)q < (int)g_arrEnd);
}
// ---- 50AF80
// 50AF80 Poof_Shutdown: Deletes all effects, templates, definitions, forces and force states.
void Poof_Shutdown() {
    Poof_DeleteAllEffects_50B7A0();
    if (g_991ac4)
        Poof_DeleteAllTemplates_50B670();
    if (g_993178) {
        while (g_78dd64 != &g_993160) {
            N2_509700 *nx = g_78dd64->n14;
            nx->n18 = g_78dd64->n18;
            N2_509700 *cur = g_78dd64;
            if (cur) {
                if (cur->m0)
                    cur->m0->m68--;
                FUN_007108e0(cur);
            }
            g_78dd64 = nx;
        }
    }
    if (g_9931ec) {
        while (g_78dd5c != &g_993188) {
            N3_509700 *nx = g_78dd5c->n60;
            nx->n64 = g_78dd5c->n64;
            N3_509700 *cur = g_78dd5c;
            if (cur) {
                cur->f512e10();
                FUN_007108e0(cur);
            }
            g_78dd5c = nx;
        }
    }
    if (g_99211c) {
        while (g_78dd58 != &g_991b08) {
            N1_509700 *nx = g_78dd58->a610;
            nx->a614 = g_78dd58->a614;
            N1_509700 *cur = g_78dd58;
            if (cur) {
                cur->f512bd0();
                FUN_007108e0(cur);
            }
            g_78dd58 = nx;
        }
    }
    if (g_993270) {
        FUN_007108e0(g_993270);
        g_993270 = 0;
    }
#if U9_VER >= 107
    if (g_993268g) {
        FUN_007108e0(g_993268g);
        g_993268g = 0;
    }
#endif
}
// ---- 50B900
// 50B900 Poof_UpdateEffects: Lets every active effect take one step.
void Poof_UpdateEffects() {
    for (L_509700 *l = g_9919b4; l; l = l->n4) {
        E_509700 *e = l->m0c;
        if (e && e->IsActive())
            e->Update_513FD0();
    }
    E_509700 **q = g_arr;
    do {
        E_509700 *e = *q;
        if (e && e->IsActive())
            e->Update_513FD0();
        q++;
    } while ((int)q < (int)g_arrEnd);
}
// ---- 50B960
// 50B960 Poof_AgeForceStates: Adds one step to the age of all force states that still act.
void Poof_AgeForceStates() {
    for (N2_509700 *c = g_993178; c; c = c->n18)
        if (c->m4 <= c->m0->m4)
            c->m4++;
}
// ---- 50B9B0
// 50B9B0 EffectTemplate_Create: Creates a template from a definition, three child templates (birth, life, death), 16 forces and 10 bound templates.
Q_509700 *__fastcall EffectTemplate_Create(A_509700 *a, T_509700 *b, T_509700 *c, T_509700 *d, X_509700 *x0, X_509700 *x1, X_509700 *x2, X_509700 *x3, X_509700 *x4, X_509700 *x5, X_509700 *x6, X_509700 *x7, X_509700 *x8, X_509700 *x9, X_509700 *x10, X_509700 *x11, X_509700 *x12, X_509700 *x13, X_509700 *x14, X_509700 *x15, T_509700 *y0, T_509700 *y1, T_509700 *y2, T_509700 *y3, T_509700 *y4, T_509700 *y5, T_509700 *y6, T_509700 *y7, T_509700 *y8, T_509700 *y9) {
    if (a == 0)
        return 0;
    Q_509700 *p = EffectTemplate_CreateEmpty();
    p->m0 = a;
    a->m618++;
    p->m4 = b;
    if (b) b->r80++;
    p->m8 = c;
    if (c) c->r80++;
    p->mc = d;
    if (d) d->r80++;
    p->m50[0] = y0;
    p->m50[1] = y1;
    p->m50[2] = y2;
    p->m50[3] = y3;
    p->m50[4] = y4;
    p->m50[5] = y5;
    p->m50[6] = y6;
    p->m50[7] = y7;
    p->m50[8] = y8;
    p->m50[9] = y9;
    for (int i = 0; i < 10; i++)
        if (p->m50[i]) p->m50[i]->r80++;
    p->m10[0] = x0;
    p->m10[1] = x1;
    p->m10[2] = x2;
    p->m10[3] = x3;
    p->m10[4] = x4;
    p->m10[5] = x5;
    p->m10[6] = x6;
    p->m10[7] = x7;
    p->m10[8] = x8;
    p->m10[9] = x9;
    p->m10[10] = x10;
    p->m10[11] = x11;
    p->m10[12] = x12;
    p->m10[13] = x13;
    p->m10[14] = x14;
    p->m10[15] = x15;
    for (int j = 0; j < 4; j++) {
        if (p->m10[0 + j]) p->m10[0 + j]->r1c++;
        if (p->m10[4 + j]) p->m10[4 + j]->r1c++;
        if (p->m10[8 + j]) p->m10[8 + j]->r1c++;
        if (p->m10[12 + j]) p->m10[12 + j]->r1c++;
    }
    return p;
}
// ---- 50BB10
// 50BB10 EffectDef::CloneForObject: Creates a new definition and gives it the object of this one; returns it.
Slot_509700 *Slot_509700::CloneForObject() {
    Slot_509700 *s = EffectDef_Create();
    if (this != 0 && v != 0 && g_Recs_509700[v].id != 0) {
        s->Release(s->v);
        int t = v;
        s->v = t;
        s->AddReference(t);
    }
    return s;
}
// ---- 50BB60
// 50BB60 EffectTemplate::StartEffect: Creates an effect from the template, in the overflow list if the table is full, and starts it; returns the effect.
E_509700 *A_509700::StartEffect() {
    if (g_993270 == 0)
        return 0;
    E_509700 *e = Effect_Create(this, 0, 0);
    if (e == 0) {
        L_509700 *n = new L_509700;
        e = new E_509700;
        e->Start_514AE0(this, 0, 0, 0);
        m80++;
        n->m0c = e;
        if (g_9919b4) {
            n->n4 = g_9919b4;
            g_9919b4->n8 = n;
        }
        g_9919b4 = n;
    }
    stamp();
    return e;
}
