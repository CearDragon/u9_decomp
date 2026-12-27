#ifndef H_BakuraConversationProcess
#define H_BakuraConversationProcess
#ifndef ELEMSLOT_DEF
#define ELEMSLOT_DEF
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
#endif
struct Base_Bakura {
    Base_Bakura(ElemSlot, ElemSlot, int, int);
    virtual ~Base_Bakura();
    virtual void Run();
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void Terminate();
    virtual void vf018();
    virtual void vf01C();
    virtual void vf020();
    virtual void vf024();
    virtual void vf028();
    virtual void vf02C();
    virtual void vf030();
    virtual void vf034();
    virtual void vf038();
    virtual void vf03C();
    virtual void vf040();
    virtual void vf044();
    virtual void vf048();
    virtual void vf04C();
    virtual void vf050();
    void SetName(const char *);
    char _04[0x14];
    int m18;
};
extern char g_str_BakuraConversationProcess[];
class BakuraConversationProcess : public Base_Bakura {
public:
    BakuraConversationProcess(ElemSlot, ElemSlot, int, int);
    virtual ~BakuraConversationProcess();
    virtual void Run();
    void InitParticipants();
};
#endif
