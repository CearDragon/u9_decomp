#pragma once
class VB_4032F0 {
public:
    virtual void a_4032F0() = 0;
    virtual void b_4032F0() = 0;
    virtual void Close();                        // 0x5DE3C0
    ~VB_4032F0() { Close(); }
    char _body[0x10];
};
class Strm_4032F0 : public virtual VB_4032F0 {
public:
    ~Strm_4032F0();                              // 0x5DEEC0
    char _p[0x90];
};
#pragma pack(push, 1)
struct Node_4032F0 { char _p[0x171]; Node_4032F0 *next; };
#pragma pack(pop)
struct M_4032F0 {
    ~M_4032F0();
    Strm_4032F0 *m00;
    char *m04;
    char _p8[0xc];
    Node_4032F0 *m14[0x160];
};
extern M_4032F0 *g_4032F0;
