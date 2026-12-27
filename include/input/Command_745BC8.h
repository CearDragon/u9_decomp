/* vptr_00745BC8 is FrameRateTestProc (ctor 0x49BD90, vtable 0x745BC8): factory at 0x49BCB0 inlines the ctor */
#pragma once
extern "C" { extern unsigned long (__stdcall *g_GetTickCount)(void); }
extern "C" const char str_FRF[];
struct Base_FRF {
    Base_FRF();
    virtual ~Base_FRF();
    virtual void vf004();
    void SetName(const char *);
    char _04[0xa8 - 4];
};
class FRF : public Base_FRF {
public:
    FRF() {
        unsigned t = g_GetTickCount();
        SetName(str_FRF);
        m_a8 = t; m_b4 = t; m_ac = 0; m_b0 = 0; m_b8 = 5; m_bc = 0;
    }
    virtual ~FRF();
    virtual void vf004();
    unsigned m_a8, m_ac, m_b0, m_b4;
    int m_b8, m_bc;
};
