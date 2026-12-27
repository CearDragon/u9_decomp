#pragma once
/* K5E99C0: fun_005e8ab0 (Z21v_sonnet) */
#ifndef UVP_H
#define UVP_H
struct Obj_UVP { void MaskFlags(int); };
struct Rec12 { int a, b; Obj_UVP *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void touch();
    ~ElemSlot() {}
};
struct Base_UseValveProcess {
    Base_UseValveProcess(int *);
    virtual ~Base_UseValveProcess();
    virtual void Run();
    virtual int vf008(int *); virtual int vf00C(int *);
    virtual void vf010(); virtual void vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int Finish();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    ElemSlot m_d8;
    char _dc[0x4];
};
extern char g_strUseValveProcess_5E99C0[];
class K5E99C0 : public Base_UseValveProcess {
public:
    K5E99C0(int *);
    virtual ~K5E99C0();
    virtual void Run();
};
#endif

#pragma auto_inline(off)

#pragma auto_inline()

