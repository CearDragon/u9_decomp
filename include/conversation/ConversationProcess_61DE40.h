/* DupreGhostConversationProcess model (S5e): base ConversationProcess method 0x61DE40 */
#ifndef H_DGCP_S5E
#define H_DGCP_S5E
extern "C" { int sprintf(char *, const char *, ...); }
struct Slot_DG {
    int v;
    void Release(int); int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct Npc_DG {
    char _0[4];
    char name[0x44];
    int m48;
    char _1[0x13c - 0x4c];
    unsigned short GetNumber();
    int GetObject_4F1D90();
};
struct Txt_DG {
    char _0[0x10];
    Slot_DG m10;
    int a14[8];
    Npc_DG *a34[8];
    int a54[8];
    int n74;
    char _78[0x98 - 0x78];
};
struct ObjA_DG { char _0[0xa]; unsigned short w; Npc_DG *GetNpcRecord_4BF6A0(); };
struct Npc2_DG { char _0[0x13c]; ObjA_DG *GetObject_4F1D90(); };
struct Rec16_DG { char _0[4]; unsigned short w4; char _6[10]; };
extern Rec16_DG *g_Recs16_DG;
extern Npc_DG *g_Npc_DG;
extern char g_Fmt_DG[];
Txt_DG *__fastcall Text_LookUp(const char *, const char *);
struct Base_DG {
    char _00[0x248];
    Npc2_DG *m248[16];
};
class DupreGhostConversationProcess : public Base_DG {
public:
    Txt_DG *GetNpcText(Npc_DG *, const char *, int, int);
};
#endif
