// class model: Torch : Base_Torch (Process-like base, 0xD8 B, ctor 0x585560, dtor 0x585600)
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ElemSlot(const ElemSlot &o, int) { v = o.v; AddReference(v); }
    void Release(int);      // 0x4C3B90
    void AddReference(int);        // 0x4C60A0
    void touch();           // 0x4C4E30
    void Save(int);         // 0x4C5510
    void Load(int);         // 0x4C5530
    ~ElemSlot() { Release(v); v = 0; }
};
struct ElemSlotI {
    int v;
    ElemSlotI(const ElemSlot &o) { v = o.v; ((ElemSlot *)this)->AddReference(v); }
};
struct Obj_Torch { char _0[0xa]; short w0a; char _c[8]; unsigned fl14; };
struct TS_Torch { unsigned short w0; char _2[0x12]; int i14, i18, i1c, i20; char _24[0xc]; };
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
extern int g_13206d8;
extern "C" const char str_Torch[];
void __fastcall Light_GetTypeInfo(Obj_Torch *, TS_Torch *);
void __stdcall Light_AttachFlameMeshes(ElemSlot);
int __stdcall Light_GetFuel(ElemSlot);
void __stdcall Light_TurnOn(ElemSlot);
void __stdcall Light_TurnOff(ElemSlot);
void __fastcall f6253E0(int, ElemSlot);
void __fastcall Light_RemoveFromItem(int, ElemSlot);
void __fastcall Light_CreateForItem(int, ElemSlot, float);

class Base_Torch {
public:
    Base_Torch();
    virtual ~Base_Torch();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual void PostLoad();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C(); virtual void vf030();
    virtual void vf034(); virtual void vf038(); virtual void AddObject(Obj_Torch *); virtual void vf040();
    virtual void vf044(); virtual void vf048(); virtual void vf04C(); virtual void SetCurrentMap();
    void SetName(const char *);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
class Torch : public Base_Torch {
public:
    Torch(ElemSlot);
    virtual ~Torch();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual void PostLoad();
    void SetFlameHeight(float);
    ElemSlot m_d8;
    unsigned short m_dc;
    float m_e0;
    unsigned m_e4, m_e8, m_ec;
    union { unsigned m_f0; unsigned char m_f0b; };
};
