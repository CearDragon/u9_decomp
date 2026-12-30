typedef int q0;
typedef int q1;
typedef int q2;
typedef int q3;
typedef int q4;
typedef int q5;
typedef int q6;
typedef int q7;
typedef int q8;
typedef int q9;
typedef int q10;
typedef int q11;
typedef int q12;
typedef int q13;
typedef int q14;
typedef int q15;
typedef int q16;
typedef int q17;
typedef int q18;
typedef int q19;
typedef int q20;
typedef int q21;
typedef int q22;
typedef int q23;
typedef int q24;
typedef int q25;
typedef int q26;
typedef int q27;
typedef int q28;
typedef int q29;
typedef int q30;
typedef int q31;
typedef int q32;
typedef int q33;
typedef int q34;
typedef int q35;
typedef int q36;
typedef int q37;
typedef int q38;
typedef int q39;
typedef int q40;
typedef int q41;
typedef int q42;
typedef int q43;
typedef int q44;
typedef int q45;
typedef int q46;
typedef int q47;
typedef int q48;
typedef int q49;
typedef int q50;
typedef int q51;
typedef int q52;
typedef int q53;
typedef int q54;
typedef int q55;
typedef int q56;
typedef int q57;
typedef int q58;
typedef int q59;
typedef int q60;
typedef int q61;
typedef int q62;
typedef int q63;
typedef int q64;
typedef int q65;
typedef int q66;
typedef int q67;
typedef int q68;
typedef int q69;
typedef int q70;
typedef int q71;
typedef int q72;
typedef int q73;
typedef int q74;
typedef int q75;
typedef int q76;
typedef int q77;
typedef int q78;
typedef int q79;
typedef int q80;
typedef int q81;
typedef int q82;
typedef int q83;
typedef int q84;
typedef int q85;
typedef int q86;
typedef int q87;
typedef int q88;
typedef int q89;
typedef int q90;
typedef int q91;
typedef int q92;
typedef int q93;
typedef int q94;
typedef int q95;
typedef int q96;
typedef int q97;
typedef int q98;
typedef int q99;
typedef int q100;
typedef int q101;
typedef int q102;
typedef int q103;
typedef int q104;
typedef int q105;
typedef int q106;
typedef int q107;
typedef int q108;
typedef int q109;
typedef int q110;
typedef int q111;
typedef int q112;
typedef int q113;
typedef int q114;
typedef int q115;
typedef int q116;
typedef int q117;
typedef int q118;
typedef int q119;
typedef int q120;
typedef int q121;
typedef int q122;
typedef int q123;
typedef int q124;
typedef int q125;
typedef int q126;
typedef int q127;
typedef int q128;
typedef int q129;
typedef int q130;
typedef int q131;
typedef int q132;
typedef int q133;
typedef int q134;
typedef int q135;
typedef int q136;
typedef int q137;
typedef int q138;
typedef int q139;
typedef int q140;
typedef int q141;
typedef int q142;
typedef int q143;
typedef int q144;
typedef int q145;
typedef int q146;
typedef int q147;
typedef int q148;
typedef int q149;
typedef int q150;
typedef int q151;
typedef int q152;
typedef int q153;
typedef int q154;
typedef int q155;
typedef int q156;
typedef int q157;
typedef int q158;
typedef int q159;
typedef int q160;
typedef int q161;
typedef int q162;
typedef int q163;
typedef int q164;
typedef int q165;
typedef int q166;
typedef int q167;
typedef int q168;
typedef int q169;
typedef int q170;
typedef int q171;
typedef int q172;
typedef int q173;
typedef int q174;
typedef int q175;
typedef int q176;
typedef int q177;
typedef int q178;
typedef int q179;
typedef int q180;
typedef int q181;
typedef int q182;
typedef int q183;
typedef int q184;
typedef int q185;
typedef int q186;
typedef int q187;
typedef int q188;
typedef int q189;
typedef int q190;
typedef int q191;
typedef int q192;
typedef int q193;
typedef int q194;
typedef int q195;
typedef int q196;
typedef int q197;
typedef int q198;
typedef int q199;
#include "actor/NpcRecord_4F42F0.h"
// 4F7010 NpcManager::RemoveAI: Deletes the AI of an NPC, ends its charms and takes it out of the lists of all others; moves the target lock on.
#ifdef U9_MODERN
struct Mgr_4F8FB0 { void stop(); };
#endif
void NpcBase_4F5CC0::RemoveAI(int idx) {
    Obj_4F58F0 *e;
    if (!slot[idx]) return;
    if (idx == cur) g_Npc_4F58F0->LockNextTarget();
#ifdef U9_MODERN
    if (idx == cur && (FIXED(FIX_NEXT_TARGET) || FIXED(FIX_LOCK_MAP))) ((Mgr_4F8FB0 *)g_Npc_4F58F0)->stop();   // no other target: do not stay locked on what is deleted here
#endif
    for (e = head; e; e = e->next) {
        if (e->f20 != idx) {
            if (e->b139 == 2 && e->w13a == idx) {
                Obj_4F58F0 *t = slot[e->f0c->Find()->id];
                if (t) {
                    u8 k = t->b139;
                    t->f140 = -1;
                    if (k == 2) {
                        Obj_4F58F0 *o = slot[t->w13a];
                        if (o) StartFight(g_Recs_4F58F0[o->slot.v].p, g_Recs_4F58F0[t->slot.v].p);
                    }
                    t->b139 = t->b13c;
                    t->w13a = t->w13e;
                    t->f0c->flags48 &= ~0x1000;
                }
            }
            e->a108.Remove(idx);
            e->a118.Remove(idx);
            if (e->f104 == idx) e->f104 = -1;
        }
    }
    {
        int i;
        for (i = 0; i < count; i++)
            if (tab[i] == (int)slot[idx]) { count--; tab[i] = tab[count]; break; }
    }
    g_NpcTable_4F42F0[idx].flags48 &= 0xffbe0925;
    Obj_4F58F0 *x = slot[idx];
    if (x) {
        
        int j;
 for (j = 0; j < 16; j++) {
            if (x->pairs[j].p) { x->pairs[j].n = 0; x->f0c->RemoveAttachedModel(x->pairs[j].p); x->pairs[j].p = 0; }
            
        }
    }
    Process_StopByObject(g_NpcTable_4F42F0[idx].Find(), 0xd0);
    if (x == g_Npc_4F58F0->head) g_Npc_4F58F0->head = slot[idx]->next;
    else {
        Obj_4F58F0 *q = g_Npc_4F58F0->head;
        while (q) { if (q->next == x) break; q = q->next; }
        q->next = x->next;
    }
    if (x) delete x;
    slot[idx] = 0;
    if (g_NpcTable_4F42F0[idx].flagsC4 & 8) {
        g_NpcTable_4F42F0[idx].flagsC4 &= ~8;
        Object_DeleteFromMap(g_NpcTable_4F42F0[idx].Find(), 0);
    }
}
