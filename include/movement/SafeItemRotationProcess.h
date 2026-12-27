struct Target_SIRP { char _p[0x14]; unsigned char flags; int has(unsigned char m) { return flags & m; } };
struct Rec12_SIRP { int a, b; Target_SIRP *id; };
extern Rec12_SIRP *g_Recs;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);
    void touch();
    void Save(int);
    void Load(int);
    void AddReference(int);
    Target_SIRP *obj() { touch(); return g_Recs[v].id; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct V3_SafeItemRotationProcess {
    float x, y, z;
    V3_SafeItemRotationProcess &operator=(const V3_SafeItemRotationProcess &);
};
struct Named_SIRP { void SetName(const char *); };
extern "C" int sprintf(char *, const char *, ...);
extern "C" const char str_SafeItemRotationProcess[];
extern "C" const char str_SIRP_b[];
struct Base_SafeItemRotationProcess {
    Base_SafeItemRotationProcess();
    virtual ~Base_SafeItemRotationProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual void vf02C();
    virtual int vf030(); virtual int vf034();
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0xa8 - 0x1c];
};
class SafeItemRotationProcess : public Base_SafeItemRotationProcess {
public:
    SafeItemRotationProcess();
    SafeItemRotationProcess(ElemSlot, ElemSlot, V3_SafeItemRotationProcess, const char *);
    virtual ~SafeItemRotationProcess();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    ElemSlot a8;
    ElemSlot ac;
    V3_SafeItemRotationProcess b0;
    char bc[0x40];
};
Named_SIRP *__fastcall ItemMover_StartRotate(V3_SafeItemRotationProcess *, int, ElemSlot, int, int);
Named_SIRP *__fastcall ItemMover_StartRotate_4B07D0(ElemSlot, V3_SafeItemRotationProcess *, int, int, int);
