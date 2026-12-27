#ifndef G_RavenConversationProcess
#define G_RavenConversationProcess
struct Npc_RCP { char _p[0x58]; int m58; char _q[0x13c - 0x5c]; };
extern Npc_RCP *g_Npc_RCP;
extern int g_trig_RCP;
struct P3i_RCP { int x, y; short z; P3i_RCP() {} P3i_RCP(const float *); };
struct V3_RCP {
    float x, y, z;
    V3_RCP() {}
    V3_RCP(const P3i_RCP &);
};
struct Inner_RCP { char _0[0xc8]; float mc8; };
struct Obj_RCP {
    char _0[0x14]; unsigned char b14;
    Npc_RCP *GetNpcRecord_4BF6A0();
    P3i_RCP GetPosition();
    Inner_RCP *GetAppearance();
};
struct Rec12_RCP { int a, b; Obj_RCP *id; };
extern Rec12_RCP *g_Recs_RCP;
struct Slot_RCP { int v; void AssertValid(); };
struct Cell_RCP { char _0[0x20]; int f20; };
struct Gm_RCP { char _0[0xcc]; Cell_RCP *cell; };
extern Gm_RCP *g_Gm_RCP;
struct Flx_RCP { int Call(P3i_RCP *, int); };
extern Flx_RCP *g_Flx_RCP;
struct Base_RCP {
    void ResolveGenericSpeaker();
    char _00[0xd8];
    Slot_RCP md8;
    char _dc[0x214 - 0xdc];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c;
};
class RavenConversationProcess : public Base_RCP {
public:
    void InitParticipants();
    int IsSpeakerInRegion(int);
};
#endif
