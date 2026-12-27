#ifndef C7559C0_H
#define C7559C0_H
struct ElemSlot_7559C0 {
    int v;
    void Release(int); void AddReference(int); void Save(int); void Load(int);
    void AssertValid(); int acquire(int);
    void set(int id) { Release(v); v = acquire(id); }
    void clear() { Release(v); v = 0; }
    ElemSlot_7559C0() { v = 0; }
    ElemSlot_7559C0(const ElemSlot_7559C0 &);
    ElemSlot_7559C0 &operator=(const ElemSlot_7559C0 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot_7559C0() { Release(v); v = 0; }
    void assign(const ElemSlot_7559C0 &);          // 0x5F5460
    struct Obj_7559C0 *get();                      // 0x408BA0
};
struct Src_7559C0 { int a, b, c; };
struct V3_7559C0 {
    float x, y, z;
    V3_7559C0() {}
    V3_7559C0(const V3_7559C0 &);                  // 0x5B3560
    void set(const Src_7559C0 &);                  // 0x5B3580
    V3_7559C0 &operator=(const V3_7559C0 &);       // 0x5B37D0
    V3_7559C0 operator-(const V3_7559C0 &);        // 0x5B3870
    float len();                                   // 0x5B3BA0
    void AssignFromPoint(const Src_7559C0 &);                  // 0x5B37F0
};
struct Point3i_7559C0 {
    int x, y, z;
    Point3i_7559C0(const float *);                 // 0x4DCD80
};
struct Npc_7559C0 { void dmg(int, void *, int, int, int); };            // 0x4F3660
struct Inner_7559C0 { char _0[0xc8]; float c8; char _cc[0x20]; float fec; char _f0[8]; float ff8; };
struct Obj_7559C0 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned char b14;
    Npc_7559C0 *npc();                             // 0x4BF6A0
    Inner_7559C0 *GetAppearance();
    V3_7559C0 *GetScale();
    Src_7559C0 *GetPosition(Src_7559C0 *);
};
struct Rec12_7559C0 { int a, b; Obj_7559C0 *id; };
extern Rec12_7559C0 *g_Recs_7559C0;
struct NpcMgr_7559C0 { int GetEnemyObjects(int, int *, int); };
extern NpcMgr_7559C0 *g_NpcMgr_7559C0;
struct Node_7559C0;
struct Iter_7559C0 {
    char _[0x60];
    Node_7559C0 *FirstOfTypeNear(Point3i_7559C0 *, int, short, unsigned);
    Node_7559C0 *NextOfTypeNear();
};
extern char g_strFRW_7559C0[];
struct Rec16_7559C0 { void Usecode_SendEvent(int, Obj_7559C0 *, int, int, int); char _[0x10]; };
extern Rec16_7559C0 *g_Recs16_7559C0;
struct Mgr_7559C0 { int RollDamage(int, ElemSlot_7559C0); };
extern Mgr_7559C0 *g_mgr_7559C0;
int __fastcall f5f5730_7559C0(int, int, ElemSlot_7559C0, V3_7559C0, int, int, int, int);
struct StreamSaver_7559C0 { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_7559C0 *g_saver;
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep(); virtual void Suspend();
    virtual void Resume(); virtual void WaitFor(); virtual void MakeWait(); virtual void Finish();
    void SetName(const char *);                    // 0x5DDC40
    void SetRunMask_5DDCE0(int);                             // 0x5DDCE0
    char _b0[0x14]; int m_18; char _b1[0xd4 - 0x18];
};
class FireRingWatcher : public Process {
public:
    FireRingWatcher();
    FireRingWatcher(ElemSlot_7559C0, ElemSlot_7559C0, int);
    virtual ~FireRingWatcher();
    virtual void Run();
    virtual int vf008(int);
    virtual int Load(int);
    virtual void PostLoad();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap();
    void Init_63EF30();
    ElemSlot_7559C0 m_d8, m_dc;
    int m_e0;
    V3_7559C0 m_e4;
    float m_f0, m_f4, m_f8;
    ElemSlot_7559C0 m_fc[32];
    ElemSlot_7559C0 m_17c[64];
    int m_27c, m_280;
    char m_284;
};
#endif
