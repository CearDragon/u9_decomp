#pragma once
/* working names: an off-screen surface cache owned by a widget (same class as C_5CFE40) */
struct Surf_5CFBB0 {                          // 0x44C bytes, ctor 0x5E13C0
    Surf_5CFBB0();
    virtual ~Surf_5CFBB0();
    virtual void vf004();
    virtual void vf008(int, int, int, int, int);
    char _p4[0x10];
    int m14, m18;
    char _p1c[0x43c - 0x1c];
    void *m43c;
    char _p440[0x44c - 0x440];
};
struct Prov_5CFBB0 { int m0, m4, m8; };
struct Ctx_5CFBB0 {
    void RemoveKey(int);                      // 0x508E70
    void AddBitmap(int, float, float, char, char);   // 0x508D50
    void SetVisible(int, int);                   // 0x509310
    void MoveToTop(int, int);                   // 0x509390
    void SetShadow(int, int);                   // 0x509460
};
struct Rc_5CFBB0 { int x0, y0, x1, y1; };
struct Bmp_5CFBB0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void vf030(Rc_5CFBB0 *, int, int);
    char _p4[0x2c - 4];
    Rc_5CFBB0 r;                              // +0x2C
    char _p3c[0x4c - 0x3c];
    char m4c;
};
struct Anon_5CFBB0 {
    int m0;
    int m4;                                   // +0x04 key registered
    int m8;
    int mC;
    Surf_5CFBB0 *m10;                         // +0x10
    void Release_5CFBB0();
    void Create_5CFBF0(int, int);
    void Clear_5CFC80();
    void Render(Bmp_5CFBB0 *);
};
extern Ctx_5CFBB0 *g_Ctx_5CFBB0;
extern Prov_5CFBB0 *g_Prov_5CFBB0;
