#pragma once
/* K494F40: fun_00494510 (Z16a_sonnet) */
#ifndef C745768_H
#define C745768_H
struct Sub_00745768 { char _b[0xfc4]; ~Sub_00745768(); };
class K494F40 {
public:
    K494F40(int);
    ~K494F40();
    int m_4;
    int m_8;
    int m_c;
    Sub_00745768 m_sub;       // +0x10
    char m_fd4;
    virtual void SetColor(int);
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01C();
#if U9_VER < 107        // three more slots in 1.05
    virtual void v020a(); virtual void v024a(); virtual void v028a();
#endif
    virtual void vf020(int, int);
    virtual void v024();
    virtual void v028();
    virtual int GetAlphaAt(int);
    virtual void Suspend();
    virtual void Resume();
};
#endif


