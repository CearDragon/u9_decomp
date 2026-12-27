#pragma once
class CursorList {
public:
    CursorList();               // 0x5E4040 (stores its own vptr, 3 zero dwords)
    virtual ~CursorList();
    int _d[3];
};
class Elem_00748E08 : public CursorList {
public:
    virtual ~Elem_00748E08();       // 0x4D67B0 (stub: jmp 0x5E4060)
};
class Sub_00748E08 {
public:
    Sub_00748E08();                 // 0x4E5970
    char _b[0x10];
};
class LightManager {
public:
    LightManager();
    Elem_00748E08 a;
    Elem_00748E08 b;
    char _pad[0xc83c8 - 0x20];
    Sub_00748E08 s;
};
