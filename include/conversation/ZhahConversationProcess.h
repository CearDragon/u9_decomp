struct Ob_ZCP { char _0[0x14]; unsigned char f14; };
struct Rec12_ZCP { int a, b; Ob_ZCP *id; };
extern Rec12_ZCP *g_Recs_ZCP;
struct Npc_ZCP { char _p[0x10bec]; Ob_ZCP *GetObject_4F1D90(); };
struct Obj_ZCP { int f0; unsigned f4; };
#ifndef ELEMSLOT_S5E
#define ELEMSLOT_S5E
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void Destroy();
    ElemSlot(const ElemSlot &);
    ElemSlot() { v = 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
#endif
struct Slot_ZCP {
    int v;
    void Release(int); int *acquire(Ob_ZCP *);
    void set(Ob_ZCP *o) { Release(v); v = (int)acquire(o); }
    Ob_ZCP *ent() { return g_Recs_ZCP[v].id; }
};
struct Mgr_ZCP { void StartFight(Ob_ZCP *, Ob_ZCP *); };
extern Mgr_ZCP *g_Mgr_ZCP;
struct Base_ZCP {
    Base_ZCP(ElemSlot, ElemSlot, int, int);
    virtual ~Base_ZCP();
    virtual void vf004(); virtual void vf008(); virtual void vf00C();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050();
    void SetName(const char *);
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int GetNpcText(Npc_ZCP *, const char *, int, int);
    void SetSpeakerFight(Npc_ZCP *);
    char _00[0x18 - 4];
    int m18;
    char _00b[0xd8 - 0x1c];
    Slot_ZCP m0d8;
    char _01a[0x218 - 0xdc];
    int m218;
    char _01[0x294 - 0x21c];
    Obj_ZCP *m294;
    char _02[0x300 - 0x298];
    int m300;
    Slot_ZCP m304, m308;
    float m30c;
};
extern char s_s0_ZCP[];
extern char s_s1_ZCP[];
extern char s_s2_ZCP[];
extern Npc_ZCP *g_Npc_ZCP;
extern char g_flag_ZCP;
extern "C" const char str_ZhahConversationProcess[];
class ZhahConversationProcess : public Base_ZCP {
public:
    ZhahConversationProcess(ElemSlot, ElemSlot, int, int);
    virtual ~ZhahConversationProcess();
    virtual void vf004();
    void Run_664370();
    void InitParticipants();
    void SetSpeakerFight_61AEE0(Npc_ZCP *);
};
