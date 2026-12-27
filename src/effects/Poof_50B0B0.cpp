#include "effects/Poof_50B0B0.h"
// 5127F0 Poof::Poof: Constructor of the particle process.
Poof::Poof()
{
    *(int *)((char *)this + 0x18) = 0x68;
    SetName(s_Poof);
}
// 50F780 Poof::Save: Writes counts, definitions, templates, effects, forces and force states.
int Poof::vf008(Strm_Poof *s)
{
    int h = (int)s;
    int t;
    Process::vf008(s);
    Poof_NumberEverything_50F8C0();
    g_993268->Save_50F9B0(s);
    for (N1_Poof *a = g_99211c; a; a = a->a614)
        a->Save_50FAC0(s);
    for (N3_Poof *b = g_9931ec; b; b = b->n64)
        b->Save_510880(s);
    for (N2_Poof *c = g_993178; c; c = c->n18) {
        g_saver->Write(&c->m20, 4, 1, h);
        g_saver->Write(&c->m4, 4, 1, h);
        g_saver->Write(c->v8, 12, 1, h);
        t = c->m0->m6c;
        g_saver->Write(&t, 4, 1, h);
    }
    for (N4_Poof *d = g_991ac4; d; d = d->n7c)
        d->Save_510600(s);
    E_Poof **q = g_arr;
    do {
        E_Poof *e = *q;
        if (e && e->IsActive())
            e->Save_515D40(s);
        q++;
    } while ((int)q < (int)g_arrEnd);
    for (L_Poof *l = g_9919b4; l; l = l->n4) {
        E_Poof *e = l->m0c;
        if (e && e->IsActive())
            e->Save_515D40(s);
    }
    return 1;
}
// 50B0B0 Poof::Run: One frame: lets all effects take a step every 66 ms and clears up what is no longer used.
void Poof::Run()
{
    Poof_DeleteUnreferenced_50B2A0();
    if (g_993274 == 0 && (g_9919b4 || g_993200)) {
        Poof_DeleteAllEffects_50B7A0();
        if (g_991ac4)
            Poof_DeleteAllTemplates_50B670();
        if (g_99211c) {
            while (g_78dd58 != &g_991b08) {
                N1_Poof *nx = g_78dd58->a610;
                nx->a614 = g_78dd58->a614;
                N1_Poof *cur = g_78dd58;
                if (cur) {
                    cur->f512bd0();
                    FUN_007108e0(cur);
                }
                g_78dd58 = nx;
            }
        }
        if (g_993178) {
            while (g_78dd64 != &g_993160) {
                N2_Poof *nx = g_78dd64->n14;
                nx->n18 = g_78dd64->n18;
                N2_Poof *cur = g_78dd64;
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
                N3_Poof *nx = g_78dd5c->n60;
                nx->n64 = g_78dd5c->n64;
                N3_Poof *cur = g_78dd5c;
                if (cur) {
                    cur->f512e10();
                    FUN_007108e0(cur);
                }
                g_78dd5c = nx;
            }
        }
        g_993268->m4 = 0;
        PoofStats_Update_5139D0();
        return;
    }
    G_Poof *g = g_993268;
    int n = 0;
    g->m4 = g->m4 + g_tick;
    while (g_993268->m4 > 0x42) {
        g_993268->m4 -= 0x42;
        n++;
    }
    if (n > 0) {
        for (L_Poof *l = g_9919b4; l; l = l->n4) {
            E_Poof *e = l->m0c;
            if (e && e->IsActive())
                e->Update_513FD0();
        }
        E_Poof **q = g_arr;
        do {
            E_Poof *e = *q;
            if (e && e->IsActive())
                e->Update_513FD0();
            q++;
        } while ((int)q < (int)g_arrEnd);
        for (N2_Poof *c = g_993178; c; c = c->n18)
            if (c->m4 <= c->m0->m4)
                c->m4++;
    }
    PoofStats_Update_5139D0();
}
// 510C10 Poof::PostLoad: Connects the loaded effects with their objects and templates and deletes what is not used.
void Poof::PostLoad()
{
    E_Poof **q = g_arr;
    do {
        E_Poof *e = *q;
        if (e && e->IsActive())
            e->Restore_516290();
        q++;
    } while ((int)q < (int)g_arrEnd);
    for (L_Poof *l = g_9919b4; l; l = l->n4) {
        E_Poof *e = l->m0c;
        if (e && e->IsActive())
            e->Restore_516290();
    }
    Poof_DeleteUnreferenced_50B2A0();
    if (g_993274 == 0 && (g_9919b4 || g_993200)) {
        Poof_DeleteAllEffects_50B7A0();
        if (g_991ac4)
            Poof_DeleteAllTemplates_50B670();
        if (g_99211c) {
            while (g_78dd58 != &g_991b08) {
                N1_Poof *nx = g_78dd58->a610;
                nx->a614 = g_78dd58->a614;
                N1_Poof *cur = g_78dd58;
                if (cur) {
                    cur->f512bd0();
                    FUN_007108e0(cur);
                }
                g_78dd58 = nx;
            }
        }
        if (g_993178) {
            while (g_78dd64 != &g_993160) {
                N2_Poof *nx = g_78dd64->n14;
                nx->n18 = g_78dd64->n18;
                N2_Poof *cur = g_78dd64;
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
                N3_Poof *nx = g_78dd5c->n60;
                nx->n64 = g_78dd5c->n64;
                N3_Poof *cur = g_78dd5c;
                if (cur) {
                    cur->f512e10();
                    FUN_007108e0(cur);
                }
                g_78dd5c = nx;
            }
        }
        g_993268->m4 = 0;
        return;
    }
    G_Poof *g = g_993268;
    int n = 0;
    g->m4 = g->m4 + g_tick;
    while (g_993268->m4 > 0x42) {
        g_993268->m4 -= 0x42;
        n++;
    }
    if (n > 0) {
        for (L_Poof *l = g_9919b4; l; l = l->n4) {
            E_Poof *e = l->m0c;
            if (e && e->IsActive())
                e->Update_513FD0();
        }
        E_Poof **q = g_arr;
        do {
            E_Poof *e = *q;
            if (e && e->IsActive())
                e->Update_513FD0();
            q++;
        } while ((int)q < (int)g_arrEnd);
        for (N2_Poof *c = g_993178; c; c = c->n18)
            if (c->m4 <= c->m0->m4)
                c->m4++;
    }
}
