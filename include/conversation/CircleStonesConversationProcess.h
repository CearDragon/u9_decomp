struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void Destroy();
    ElemSlot(const ElemSlot &);
    ElemSlot() { v = 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Npc_CSCP { char _p[0x9910]; };
struct Base_CSCP {
    Base_CSCP();
    Base_CSCP(ElemSlot, ElemSlot, int, int);
    virtual ~Base_CSCP();
    virtual void Run(); virtual void vf008(); virtual void vf00C();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050();
    void SetName(const char *);
    int WaitForParticipants();
    int FinishStep();
    void BeginWithoutLine();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    void AskMoongateInput(int, int, int, int, int);
    int GetNpcText(Npc_CSCP *, const char *, int, int);
    char _04[0x214];
    int m218;
};
extern "C" const char str_CircleStonesConversationProcess[];
extern char s_clear_CSCP[], s_notclear_CSCP[], s_dontund_CSCP[], s_mantra_CSCP[];
extern Npc_CSCP *g_Npc_CSCP;
extern char g_flag_CSCP;
class CircleStonesConversationProcess : public Base_CSCP {
public:
    CircleStonesConversationProcess();
    CircleStonesConversationProcess(ElemSlot, ElemSlot, int, int);
    virtual ~CircleStonesConversationProcess();
    virtual void Run();
    void InitParticipants();
};
