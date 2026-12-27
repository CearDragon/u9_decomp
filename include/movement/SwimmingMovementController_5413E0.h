#pragma once
/* K5413E0: fun_004bd6b0 (Z21y_sonnet) */
#ifndef WAIT_H
#define WAIT_H
class Base_Wait {
public:
    virtual ~Base_Wait();
    virtual void Run();
    virtual void vf008(); virtual void vf00C(); virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050(); virtual void vf054(); virtual void vf058();
    char _04[0xd8 - 4];
};
class K5413E0 : public Base_Wait {
public:
    virtual void Run();
    virtual void vf058();
    int *m_d8;
    int m_dc, m_e0;
};
#endif


template<class T> inline T &At_(T &x, int d) { return *(T *)((char *)&x + d); }

