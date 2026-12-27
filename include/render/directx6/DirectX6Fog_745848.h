#ifndef C745848_H
#define C745848_H
class TableFog {
public:
    int m_4;
#if U9_VER >= 107
    int m_8;
    char _pad0c[0xfd4 - 0xc];
    char m_fd4;
    char _padfd5[0x13d8 - 0xfd5];
#else       // 1.05: table of 64 values before m_8
    unsigned char m_tab[64];
    int m_8;
    char _pad4c[0x1014 - 0x4c];
    char m_fd4;
    char _pad1015[3];
#endif
    TableFog(int);
    ~TableFog();
    virtual void v000(int);
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
#if U9_VER < 107
    virtual void v018a(); virtual void v01ca(); virtual void v020a();
#endif
    virtual void v018(int);
    virtual void Disable();
    virtual void v020();
    virtual void v024();
    virtual void v028();
    virtual void v02C();
    virtual void v030();
    virtual void v034();
    virtual void v038();
    virtual void v03C();
};
struct Sink_00745848 { virtual void v00(){} };
class DirectX6Fog : public TableFog {
public:
    struct Obj { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
      virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21();
      virtual void __stdcall notify(int, int); };
    Obj *m_13d8;
    DirectX6Fog(int);
    virtual void v000(int);
    virtual void v004() = 0;
    virtual void v008() = 0;
    virtual void v00C() = 0;
    virtual void v010() = 0;
    virtual void v014() = 0;
    virtual void v018(int);
    virtual void Disable();
    virtual void v020() = 0;
    virtual void v024() = 0;
    virtual void v028() = 0;
    virtual void v02C() = 0;
    virtual void v030() = 0;
    virtual void v034();
    virtual void v038() = 0;
    virtual void v03C() = 0;
};
#endif
