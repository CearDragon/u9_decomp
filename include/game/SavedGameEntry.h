#pragma once
// 0x4269E0: destructor of the class with vtable 0x742D48 (named base object 0x5E0BC0, two buffers)
void __cdecl operator delete(void *);
class Base_4269E0 {
public:
    virtual ~Base_4269E0();                     // 0x5E0BC0
    int m4, m8, mc;
};
class C_4269E0 : public Base_4269E0 {
public:
    virtual ~C_4269E0();                        // 0x4269E0
    void *m10, *m14;
};
