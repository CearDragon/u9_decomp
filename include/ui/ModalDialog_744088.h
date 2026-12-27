#ifndef CLASS_00744088_SCR_H
#define CLASS_00744088_SCR_H
struct B_007542F8 {                 // non-polymorphic base at +4 (after the vptr), 0x38 bytes
    B_007542F8();                   // 0x5D64B0
    ~B_007542F8();                  // 0x5D6510
    int hwnd;
    char b[0x34];
    void ClearHandles();                   // 0x5D6570
};
class ModalDialog : public B_007542F8 {
public:
    virtual int vf000(int, int, int, int);
    virtual int vf004(int, int, int, int);
    ModalDialog();
    ~ModalDialog();
    void CloseIfOpen();                 // 0x5D6430
    int m_3c, m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
};
class ModalDialog_B : public B_007542F8 {   // second class sharing the vftable layout (0x5928E0)
public:
    virtual int vf000(int, int, int, int);
    virtual int vf004(int, int, int, int);
    ~ModalDialog_B();
    void CloseIfOpen();
    int m_3c, m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
};
#endif
