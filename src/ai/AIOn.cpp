#include "ai/AI.h"

// 43BAE0 AI_OnMoveEndedCallback: Finds the AI of an object and calls OnMoveEnded; returns 1 if there is an AI.
int __fastcall AI_OnMoveEndedCallback(ElemSlot s, int a, int b, int c, int d, int e2) {
    s.touch();
    Ent_43B8C0 *e = g_Npc_43B8C0->GetAI(g_Recs_43B8C0[s.v].id->w0a);
    if (e) { e->vfc0(a, b, c); return 1; }
    return 0;
}

// 43BBA0 AI_OnMoveObstructedCallback: Finds the AI of an object and calls OnMoveObstructed; returns 1 if there is an AI.
int __fastcall AI_OnMoveObstructedCallback(ElemSlot s, int a, int b) {
    s.touch();
    Ent_43B8C0 *e = g_Npc_43B8C0->GetAI(g_Recs_43B8C0[s.v].id->w0a);
    if (e) { e->vfc4(a, b); return 1; }
    return 0;
}

// 43BC60 AI_OnPathFinishedCallback: Finds the AI of an object and calls OnPathFinished; failed if record flag 0x2000000 is set.
void __fastcall AI_OnPathFinishedCallback(ElemSlot s) {
    char r = 0;
    s.touch();
    Ent_43B8C0 *e = g_Npc_43B8C0->GetAI(g_Recs_43B8C0[s.v].id->w0a);
    if (e) { if (e->m0c->flags & 0x2000000) r = 1; e->vfbc(r); }
}

// 43BD00 AI_OnAnimEventCallback: Finds the AI of an object and calls OnAnimEvent.
void __fastcall AI_OnAnimEventCallback(ElemSlot s, int a, int b, int c, int d) {
    s.touch();
    Ent_43B8C0 *e = g_Npc_43B8C0->GetAI(g_Recs_43B8C0[s.v].id->w0a);
    if (e) e->vfb0(a, b);
}

// 43BD90 AI_OnAnimLoopCallback: Finds the AI of an object and calls OnAnimLoop.
void __fastcall AI_OnAnimLoopCallback(ElemSlot s, int a, int b, int c, int d) {
    s.touch();
    Ent_43B8C0 *e = g_Npc_43B8C0->GetAI(g_Recs_43B8C0[s.v].id->w0a);
    if (e) e->vfb4(a, b);
}

// 43BE20 AI_OnAnimEndCallback: Finds the AI of an object and calls OnAnimEnd.
void __fastcall AI_OnAnimEndCallback(ElemSlot s, int a, int b, int c) {
    s.touch();
    Ent_43B8C0 *e = g_Npc_43B8C0->GetAI(g_Recs_43B8C0[s.v].id->w0a);
    if (e) e->vfb8(a);
}

// 43BEB0 AI_OnSpellFinishedCallback: Finds the AI of an object and calls OnSpellFinished.
void __fastcall AI_OnSpellFinishedCallback(ElemSlot s, int a, int b) {
    if (s.v && g_Recs_43B8C0[s.v].id) {
        s.touch();
        Ent_43B8C0 *e = g_Npc_43B8C0->GetAI(g_Recs_43B8C0[s.v].id->w0a);
        if (e) e->vfc8(a, b);
    }
}

// 43BF60 AI_OnEffectEventCallback: Finds the AI of an object and calls OnEffectEvent.
void __fastcall AI_OnEffectEventCallback(ElemSlot s, int a, int b) {
    s.touch();
    Ent_43B8C0 *e = g_Npc_43B8C0->GetAI(g_Recs_43B8C0[s.v].id->w0a);
    if (e) e->vfcc(a, b);
}
