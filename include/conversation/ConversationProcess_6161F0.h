/* shared by SpeechNode / ReplyNode (S5e): base CursorListNode and the 0xa0-byte text object they own */
#ifndef TXTOBJ_S5E
#define TXTOBJ_S5E
struct ElemSlot_T { int v; void Release(int); ~ElemSlot_T() { Release(v); v = 0; } };
class CursorListNode {
public:
    CursorListNode();               // 0x5E5080
    virtual ~CursorListNode();      // 0x5E50A0
    int _d[2];
};
struct Set_T {                      // 0x28 bytes, out-of-line dtor 0x61E300
    int _p[8];
    ElemSlot_T s;
    int i;
    ~Set_T() {}
};
struct Txt_T {
    char *m0, *m4, *m8;
    int mc;
    ElemSlot_T m10;
    int a14[8];
    void *a34[8];
    int a54[8];
    int n74;
    Set_T m78;
    ~Txt_T() { if (m0) delete m0; if (m4) delete m4; if (m8) delete m8; }
};
#endif
