#ifndef SPELLINVIS_H
#define SPELLINVIS_H
extern "C" const char str_ItemInvis[];
extern "C" const char str_SpellInvis[];
struct HNpc { char _0[0x3a]; short w3a; char _3c[0xc]; unsigned flags; };
struct HRec { char _0[10]; unsigned short w0a; HNpc *GetNpcRecord(); };
struct Rec12_SpellBigStone { int a, b; HRec *id; };
extern Rec12_SpellBigStone *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void Destroy(); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Obj_SES { char _0[0x6c]; int m6c; };
struct SpellInvis;
struct ElemSlotT_SES { int v; void AddReference(int); ElemSlotT_SES(const ElemSlot &o) { v = o.v; AddReference(v); } ~ElemSlotT_SES() {} };
struct Node_SES { virtual void v00(); virtual void v04(); virtual Node_SES *nxt(); virtual Node_SES *prv(); int _4, _8; int m0c; };
struct List_SES { virtual void l0(); Node_SES *first(); Node_SES *last(); Node_SES *next(); char _b[0xc]; };
struct Mgr_SES { char IsPrimarySpell(SpellInvis *); short SpendMana(char, ElemSlotT_SES); char _0[0xc0]; List_SES m_c0; };
struct Sp_SES { char _0[0x14]; float f14; };
int __fastcall Armor_GetLevel_413D60_3(int);
extern Mgr_SES *g_MgrX_SES;
Obj_SES * __fastcall Effect_SpawnSpellOnObject(void *, int, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class SpellX : public Process {
public:
    SpellX() {}
    SpellX(int, ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellX();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(); virtual void OnCastAnimEnd();
    virtual void vf05C(int); virtual void vf060(int);
    unsigned char m_d8; char _d9[3];
    void *m_dc;
    char _e0[4];
    int m_e4;
    int m_e8;
    unsigned m_ec;
    ElemSlot m_f0, m_f4, m_f8;
    char _fc[0x108 - 0xfc];
    void *m_108;
    int m_10c;
    void NotifyCaster_5F2710();
    char DrainMana();
    ElemSlot GetCaster();
    void StartCameraOrbit(struct ElemSlotQ_SES);
};
struct SpellInvis : public SpellX {
    SpellInvis();
    SpellInvis(ElemSlot, ElemSlot, int, int, int);
    virtual ~SpellInvis();
    virtual int Load(int *);
    virtual void vf014();
    virtual void vf060(int);
    char m_110;
};
#endif
