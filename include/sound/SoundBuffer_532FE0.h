#pragma once
// ---- DirectSound stream buffer (0x532890 ...)
extern int (__stdcall *g_CloseHandle_532890)(void *);
extern int (__stdcall *g_SetEvent_532890)(void *);
extern unsigned (__stdcall *g_WaitMulti_532890)(unsigned, void *, int, unsigned);
struct IObj_532FE0 {
    virtual int __stdcall s00();
    virtual int __stdcall s04();
    virtual int __stdcall s08();
};
struct Del_532FE0 { virtual ~Del_532FE0(); };
struct IBuf_532FE0 {
    virtual int __stdcall s00(); virtual int __stdcall s04(); virtual int __stdcall s08();
    virtual int __stdcall s0c();
    virtual int __stdcall s10(unsigned *, unsigned *);
    virtual int __stdcall s14(); virtual int __stdcall s18(); virtual int __stdcall s1c();
    virtual int __stdcall s20(); virtual int __stdcall s24(); virtual int __stdcall s28();
    virtual int __stdcall s2c(unsigned, unsigned, void **, unsigned *, void **, unsigned *, unsigned);
    virtual int __stdcall s30();
    virtual int __stdcall s34(int);
    virtual int __stdcall s38(); virtual int __stdcall s3c(); virtual int __stdcall s40(); virtual int __stdcall s44();
    virtual int __stdcall s48();
    virtual int __stdcall s4c(void *, unsigned, void *, unsigned);
};
struct Pos_532FE0 { unsigned pos; unsigned x; };
struct IAny_532FE0 { virtual ~IAny_532FE0(); virtual void s04(); virtual void s08(); };
struct IRd_532FE0 {
    virtual ~IRd_532FE0();
    virtual int s04();
    virtual int read(void *, unsigned, unsigned *);
    virtual void s0c();
    IAny_532FE0 *get04();
};
struct Seg_532FE0 { void *ptr; unsigned len; };
struct Rg_532FE0 { unsigned start, len; };   // by value
class Strm_532FE0 {
public:
    unsigned m00;
    int m04, m08;
    IBuf_532FE0 *m0c;
    IObj_532FE0 *m10;
    IObj_532FE0 *m14;
    char _p18[0x28 - 0x18];
    Del_532FE0 *m28;
    IRd_532FE0 *m2c;
    unsigned m30;
    Pos_532FE0 *m34;
    void **m38;
    unsigned m3c;
    unsigned m40;
    unsigned m44;
    unsigned m48;
    int m4c;
    char m50, m51, m52, m53, m54, m55, m56;
    void Destroy_532890();
    void SignalMarks(unsigned);
    int GetStatus_533D10();
    int UpdateStream(); 
    int FillRange(char, Rg_532FE0, unsigned *, unsigned *);
    bool adv(unsigned cur) {
        if (m56) {
            unsigned o = m44;
            if (cur < o)
                m4c += o - m30 - cur;
            else
                m4c += o - cur;
            m44 = cur;
            return m4c <= 0;
        }
        return false;
    }
};

