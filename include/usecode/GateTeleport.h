struct V3_Z56E70 { float x, y, z; V3_Z56E70() {} V3_Z56E70(int, int, int); V3_Z56E70 &operator=(const V3_Z56E70 &);
    V3_Z56E70 operator-(const V3_Z56E70 &); void AssignFromPoint(const V3_Z56E70 &); float GetLength(); };
struct TEnt_6E70 { char _0[4]; int f4; char _8[4]; int fc; V3_Z56E70 v; ~TEnt_6E70(); };
struct Tbl_6E70 { Tbl_6E70(); TEnt_6E70 e[8]; };
struct Q_Z56E70 {
    float w; V3_Z56E70 v;
    Q_Z56E70();
    Q_Z56E70 &operator=(const Q_Z56E70 &o) { w = o.w; v = o.v; return *this; }
};
struct QR_Z56E70 { char b[16]; Q_Z56E70 *SetAxisAngle(const V3_Z56E70 &, float); };
Q_Z56E70 *__fastcall Quaternion_Multiply(QR_Z56E70 *, Q_Z56E70 *, Q_Z56E70 *);
int __fastcall Map_GetManager_4DF250_10(int);
struct Av_Z56E70 { void ChangeMap(int, int, int, float *, Q_Z56E70 *, int); };
struct Obj6_Z56E70 { void Set_6159F0(int, char); };
extern Av_Z56E70 *g_Av_Z56E70;
extern Obj6_Z56E70 *g_Obj6_Z56E70;
struct RObj_Z56E70 { Q_Z56E70 *GetRotation(QR_Z56E70 *); V3_Z56E70 GetPosition(); };
struct Rec_Z56E70 { int a, b; RObj_Z56E70 *id; };
extern Rec_Z56E70 *g_Recs_Z56E70;
#ifndef ELEMSLOT_DEF
#define ELEMSLOT_DEF
struct ElemSlot {
    int v;
    void Release(int); void AddReference(int); void touch(); void snd(int, int); int getprop(int);
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);
    int live() { return v != 0 && g_Recs_Z56E70[v].id != 0; }
    ElemSlot &operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ElemSlot() { Release(v); v = 0; }
};
#endif
struct Obj_Z56E70 { char _p[0x6c]; ElemSlot s6c; };
void __fastcall Effect_StopByKey(int, char);
Obj_Z56E70 *__fastcall Effect_SpawnSpellOnObject(int, int, ElemSlot, int, int, int, int);
class Process {
public:
    Process();
    virtual ~Process();
    void SetName(const char *);
    char _body[0xd4];
};
class GateTeleport : public Process {
public:
    GateTeleport();
    GateTeleport(ElemSlot, ElemSlot);
    virtual ~GateTeleport();
    virtual void Run_65C7A0();
    virtual void vf008(); virtual void Load(); virtual void PostLoad(); virtual void vf014();
    virtual void Sleep(); virtual void Suspend(); virtual void Resume(); virtual void WaitFor();
    virtual void MakeWait(); virtual void Finish(); virtual void CanRun(); virtual void CheckObjects();
    virtual void SetMap(); virtual void AddObject(); virtual void ClearMap(); virtual void RemoveObject();
    virtual void IsOnMap(); virtual void HasObject(); virtual void SetCurrentMap();
    void Init_65C5B0();
    ElemSlot m_d8, m_dc, m_e0;
    float m_e4[5];
    int m_f8, m_fc;
    char m_100;
};
