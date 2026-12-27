//PADN 0
/*PAD*/
struct ElemSlot {
    int v;
    void Release(int); void touch();
    ElemSlot(const ElemSlot &);
    ElemSlot() { v = 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_697246 { char _p[0x14]; unsigned flags; };
struct Rec_697246 { int a, b; Obj_697246 *id; };
extern Rec_697246 *g_Recs_697246;
struct Trig_697246 { void Trigger_RunScript(Obj_697246 *, int, int); };
extern Trig_697246 *g_trig_697246;
struct Npc_697246 { char _p[0x125c8]; };
extern Npc_697246 *g_NpcTable_697246;
extern char g_flag_697246;
extern char s_found_697246[], s_armageddon_697246[], s_vaskal_697246[], s_life_697246[], s_sanct_697246[], s_magus_697246[],
    s_password_697246[], s_keelhaul_697246[], s_halt_697246[], s_wordpower_697246[], s_inopia_697246[], s_hold_697246[],
    s_mantra_697246[], s_empty_697246[], s_welcome_697246[], s_indeed_697246[];
struct ConvBase_697246 {
    virtual ~ConvBase_697246();
    ConvBase_697246(ElemSlot, ElemSlot, int, int);
    void SetName(const char *);
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    void AskTextInput(int, int, int, int, int);
    int IsFlagSet(int);
    int GetNpcText(Npc_697246 *, const char *, int, int);
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
    ElemSlot m0d8;
    char _dc[0x218 - 0xdc];
    int m218;
    char _21c[0x268 - 0x21c];
    int m268;
    char _26c[0x318 - 0x26c];
};
struct C697350 : ConvBase_697246 {
    C697350(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C697350();
    virtual void Run();
    void InitParticipants();
};
void *operator new(unsigned);
struct Maker_697230 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateQuestions();
};

// 697230 Conversation_CreateQuestions: Creates the conversation process of Questions when its NPC is used.
void Maker_697230::Conversation_CreateQuestions()
{
    new C697350(a, b, x, z);
}
