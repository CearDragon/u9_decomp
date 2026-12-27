#ifndef MOVCON_H
#define MOVCON_H
struct ElemSlot { int v; void Release(int); ElemSlot() { v = 0; } ~ElemSlot() { Release(v); v = 0; } };
class Process {
public:
    Process();
    virtual ~Process();
    virtual void Run(); virtual void vf008(); virtual void Load(); virtual void PostLoad();
    virtual void vf014();
    void SetRunMask(int);
    void SetName(const char *);
    char _body0[0x14];
    int i18;
    char _body1[0xd4 - 0x18];
};
struct Obj_MovementCon { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void vf014(); };
class MovementCon : public Process {
public:
    MovementCon();
    virtual ~MovementCon();
    virtual void vf014();
    ElemSlot m_d8;
    char _pdc[0xc];
    Obj_MovementCon *p_e8;
};
extern char g_strMovementCon[];
#endif
