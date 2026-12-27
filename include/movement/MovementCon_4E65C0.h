#pragma once
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    ElemSlot() { v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run(); virtual void vf008(); virtual void Load(); virtual void PostLoad();
    virtual void vf014(); virtual void Sleep(); virtual void Suspend(); virtual void Resume();
    virtual void WaitFor(); virtual void MakeWait(); virtual void Finish(); virtual void CanRun();
    virtual void CheckObjects(); virtual void SetMap();
    void SetRunMask(int);
    void SetName(const char *);
    char _body0[0x14];
    int i18;
    char _body1[0xd8 - 0x1c];
};
class MovementCon : public Process {
public:
    virtual ~MovementCon();
    MovementCon() { SetName("MovementCon"); i18 = 0; SetRunMask(0x3f); }
    virtual void AddObject(int);
    virtual void ClearMap(); virtual void RemoveObject(); virtual void IsOnMap(); virtual void HasObject();
    virtual void SetCurrentMap();
    ElemSlot m_d8;
    int m_dc, m_e0, m_e4, m_e8, m_ec;
};
struct Item_4E8FE0 {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
    virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
    virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21();
    virtual int *vf058();
    int get18();                                   // 0x5DDCC0
};
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct Rec16_4E8FE0 { int a; unsigned short w4; char _6[10]; };
extern Rec16_4E8FE0 *g_Recs16_4E8FE0;              // 0xAE7C7C
struct Obj_4E8FE0 { char _0[0xa]; unsigned short w0a; };
struct Reg_4E8FE0 { char _0[0xc]; int m0c; };
struct Hd_4E8FE0 {
    char _0[0xc];
    MovementCon *m0c;
    int GetAppearance(Obj_4E8FE0 *);
};
Item_4E8FE0 *__fastcall ProcessTable_First(int);
Item_4E8FE0 *ProcessTable_Next();
void Debug_Print_556480_10_556480_11_556480_12_556480_13(const char *, ...);                // 0x556480
extern char g_sFindFail_4E8FE0[];                  // 0x78B148
