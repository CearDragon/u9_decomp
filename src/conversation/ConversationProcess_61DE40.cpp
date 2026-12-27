#include "conversation/ConversationProcess_61DE40.h"
#include "conversation/ConversationProcess_61E080.h"

static __inline Txt_DG *npckey(Npc_DG *npc, const char *key, int a, int b)
{
    char buf[0x24];
    sprintf(buf, g_Fmt_DG, npc->name);
    Txt_DG *o = Text_LookUp(buf, key);
    if (o) {
        if (npc->GetNumber() == 0xd7 || npc->GetNumber() == 0xee) {
            o->m10.set(npc->GetObject_4F1D90());
            return o;
        }
        o->m10.set(npc->GetObject_4F1D90());
        Npc_DG *rec = &g_Npc_DG[npc->GetNumber()];
        if (a != -1 && o->n74 < 8) {
            o->a14[o->n74] = a;
            o->a34[o->n74] = rec;
            o->a54[o->n74] = b;
            o->n74++;
        }
        return o;
    }
    return 0;
}
// 61DE40 ConversationProcess::GetNpcText: Looks up a line of an NPC (its name is the prefix), sets speaker and gesture and returns the text line; a template is replaced by the real NPC.
Txt_DG *DupreGhostConversationProcess::GetNpcText(Npc_DG *npc, const char *key, int a, int b)
{
    if (npc->m48 & 0x800) {
        unsigned id = npc->GetNumber();
        Npc2_DG * volatile *p = &m248[0];
        int i = 0;
        while (*p) {
            if (i >= 0x10) return 0;
                ObjA_DG *o = (*p)->GetObject_4F1D90();
                if (g_Recs16_DG[o->w].w4 == id) {
                    npc = o->GetNpcRecord_4BF6A0();
                    return npckey(npc, key, a, b);
                }
            p++; i++;
        }
        return 0;
    }
    return npckey(npc, key, a, b);
}

/* twin of 0061E0A0 (auto_twin.py) */
// 61E080 ConversationProcess::GetOneHandedLevel: Returns the OneHandedLevel skill of the Avatar, 0 to 3.
int K61E080::GetOneHandedLevel()
{
    return At_(g_Npc_61E0A0->m130, -8);
}
