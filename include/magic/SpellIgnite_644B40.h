#ifndef SPELLIGNITE_H
#define SPELLIGNITE_H
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch();
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_SpellIgnite { char _0[0xa]; unsigned short w0a; char _c[0x60]; int m6c; };
struct Rec16_SpellIgnite { char _0[16]; void Usecode_SendEvent(int, Obj_SpellIgnite *, int, int, int); };
extern Rec16_SpellIgnite *g_Recs16;
Obj_SpellIgnite * __fastcall Effect_SpawnSpellObjectToObject(void *, int, ElemSlot, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _p4[0x14];
    int m_18;
    char _body[0xbc];
};
class SpellX_SI : public Process {
public:
    SpellX_SI() {}
    virtual ~SpellX_SI();
    virtual void Run(); virtual int vf008(int *); virtual int Load(int *);
    virtual void PostLoad(); virtual void vf014(); virtual void Sleep();
    virtual void Suspend(); virtual void Resume(); virtual void WaitFor(); virtual void MakeWait();
    virtual void Finish();
    virtual void CanRun(); virtual void CheckObjects(); virtual void SetMap(); virtual void AddObject();
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap(); virtual void OnCastAnimEvent(int, int); virtual void OnCastAnimEnd(int);
    virtual void vf05C(int); virtual void vf060(int);
    char PlayCastAnimation_5F3250();
    void NotifyCaster_5F2710();
    char _d8[0xdc - 0xd8];
    void *m_dc;
    int m_e0;
    int m_e4;
    int m_e8;
    char _ec[4];
    ElemSlot m_f0, m_f4, m_f8;
};
class SpellIgnite : public SpellX_SI {
public:
    virtual void Run();
    virtual void OnCastAnimEvent(int, int);
    virtual void OnCastAnimEnd(int);
};
#endif
