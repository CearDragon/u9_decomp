/* VoreshConversationProcess model (S5e): base ConversationProcess fields, 0x61AE40 */
#pragma once
struct Ent_VCP;
struct Rec12_VCP { int a, b; Ent_VCP *id; };
extern Rec12_VCP *g_Recs_VCP;
struct Ob_VCP { char _0[0x14]; unsigned char f14; };
struct Npc_VCP { Ob_VCP *GetObject_4F1D90(); };
struct Slot_VCP { int v; void Release(int); int *acquire(Ob_VCP *); void set(Ob_VCP *o) { Release(v); v = (int)acquire(o); } Ent_VCP *ent() { return g_Recs_VCP[v].id; } };
struct Mgr_VCP { void StartFight(Ent_VCP *, Ent_VCP *); };
extern Mgr_VCP *g_Mgr_VCP;
struct Base_VCP {
    char _00[0x218];
    int m218;
    char _01[0x300 - 0x21c];
    int m300;
    Slot_VCP m304, m308;
    void SetFight(Npc_VCP *, Npc_VCP *);
};
class VoreshConversationProcess : public Base_VCP {
public:
};
