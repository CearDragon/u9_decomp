#pragma once
// Region_54A210: destructor of the cell-grid template object (ctor 0x549F70).
void operator delete(void *);
class VBase_54A210 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_54A210() { Close(); }
    VBase_54A210();
    char _body[0x11c];
};
struct Mem_54A210 { char p0[0x80]; };
#pragma vtordisp(on)
class Strm_54A210 : public virtual VBase_54A210 {
public:
    virtual int vf000(int n);
    virtual int s00C();
    Strm_54A210();
    ~Strm_54A210();                  // 0x5DEEC0
    Mem_54A210 m8;
    int f88, f8c, f90;
};
#pragma vtordisp()
struct Slot_54A210 {
    int v;
    void Release(int);
    ~Slot_54A210() { Release(v); v = 0; }
};
struct Item_54A210 {
    void *cells; int w[11]; Item_54A210 *next;
    ~Item_54A210() { operator delete(cells); cells = 0; }
};
extern Item_54A210 *g_Pool_54A210;
struct Trig_54A210 {
    void *cells; char p4[0x28]; Slot_54A210 m2c; char p30[0x10]; Strm_54A210 *m40;
    ~Trig_54A210();
};
