#ifndef STP_H
#define STP_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void Save(int); void Load(int);
    ElemSlot() { v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_STP_a[];
extern "C" const char str_STP_b[];
struct Base_STP {
    Base_STP();
    virtual ~Base_STP();
    virtual void Run(); virtual int Save(int); virtual int Load(int);
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void SetCurrentMap();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class SpecialTreasureProcess : public Base_STP {
public:
    SpecialTreasureProcess();
    SpecialTreasureProcess(unsigned);
    virtual ~SpecialTreasureProcess();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m_d8;
    ElemSlot m_dc;
    int m_e0;
    char m_e4[12];
    int m_f0;
    int m_f4;
    int m_f8;
    int m_fc;
    int m_100;
    int m_104;
    int m_108;
};
#endif
