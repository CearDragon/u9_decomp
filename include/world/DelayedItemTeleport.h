#ifndef DIT_H
#define DIT_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Save(int); void Load(int);
    void teleport_dit(int *, int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
extern "C" const char str_dit_a[];
extern "C" const char str_dit_b[];
struct Base_DIT {
    Base_DIT();
    virtual ~Base_DIT();
    virtual int Run(); virtual int Save(int); virtual int Load(int);
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual int vf02C();
    virtual void vf030(); virtual void vf034();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xa8 - 0x1c];
};
struct V3_DelayedItemTeleport { int x, y, z; void set(int a, int b, int c) { x = a; y = b; z = c; } };
class DelayedItemTeleport : public Base_DIT {
public:
    DelayedItemTeleport();
    DelayedItemTeleport(ElemSlot, int, int, int, int);
    DelayedItemTeleport(ElemSlot, V3_DelayedItemTeleport, int);
    virtual ~DelayedItemTeleport();
    virtual int Run();
    virtual int Save(int);
    virtual int Load(int);
    ElemSlot m_a8;
    union { struct { int m_ac, m_b0, m_b4; }; V3_DelayedItemTeleport m_v; };
    int m_b8;
};
#endif
