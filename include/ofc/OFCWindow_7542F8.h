// Class model of OFCWindow (vftable 0x7542F8, 6 virtuals, no virtual dtor).
struct B_007542F8 {                 // non-polymorphic base placed at +4 (after the vptr)
    B_007542F8();                   // 0x5D64B0
    ~B_007542F8();                  // 0x5D6510
    void ClearHandles();                   // 0x5D6570
    int hwnd;
    int m4, m8; int *mc; int m10, m14, m18, m1c, m20, m24; char _28[4]; int m2c; char _30[4]; int m34;
};
struct C_007542F8 {                 // 0x30 byte heap object at +0x4C
    C_007542F8();                   // 0x5DBF10
    ~C_007542F8();                  // 0x5DBF90
    void pop();                     // 0x5DBF70
    char b[0x28]; int m28; int m2c;
};
struct D_007542F8 { void Destroy(); };  // 0x5DC030
extern "C" {
extern int (__stdcall *g_Imp7401f8)(int, void *, int, int *, int);   // WriteFile
extern int (__stdcall *g_Imp7401fc)(int, void *, int, int *, int);   // ReadFile
extern int (__stdcall *g_Imp740340)(int, void *);                    // GetWindowPlacement
extern int (__stdcall *g_Imp740344)(int, void *);                    // SetWindowPlacement
}
extern char g_Untitled_007542F8[];
void *operator new(unsigned int);
void operator delete(void *);

class OFCWindow : public B_007542F8 {
public:
    virtual unsigned int *vf000(unsigned int *);
    virtual void vf004(int, int);
    virtual void SavePlacement(int);
    virtual int OnMessage(int, int, int, int);
    virtual int OnCommand(int, int, int, int);
    virtual int vf014();
    OFCWindow();
    ~OFCWindow();
    void Destroy_5D5C60();                 // 0x5D5C60
    int m_3c, m_40, m_44, m_48;
    C_007542F8 *m_4c;
    int *m_50, *m_54, *m_58, *m_5c;
    D_007542F8 *m_60, *m_64;
    int m_68, m_6c, m_70, m_74;
    char *m_78;
    int m_7c, m_80, m_84, m_88, m_8c, m_90, m_94, m_98, m_9c, m_a0, m_a4, m_a8;
};
