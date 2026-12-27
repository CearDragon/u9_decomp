#ifndef C745768_H
#define C745768_H
struct Sub_00745768 {
    int m0, m4, m8, mc, m10, m14, m18, m1c;
    int arr[1000];
    int mfc0;
    Sub_00745768();
    ~Sub_00745768();
};
#if U9_VER < 107
// 1.05: the table of 64 values (the format of the Glide library) is in the base class and can be given and taken as a whole.
struct FogTable_105 { unsigned char v[64]; };
class Fog_745768 {
public:
    Fog_745768(int, FogTable_105 *);
    int GetColor();
    ~Fog_745768();
    int m_4;
    FogTable_105 m_tab;       // +8
    int m_48;
    int m_4c;
    Sub_00745768 m_sub;       // +0x50
    char m_fd4;               // +0x1014
    virtual void SetColor(int);
    virtual void FillConstant(unsigned char);
    virtual void SetTable(FogTable_105 *);
    virtual void GetTable(FogTable_105 *);
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void v01c();
    virtual void SetColorAndTable(int, FogTable_105 *);
    virtual void v024();
    virtual void v028();
    virtual void vf020(int, int);
    virtual void v030();
    virtual void v034();
    virtual int GetAlphaAt(int);
    virtual void Suspend();
    virtual void Resume();
};
#else
class Fog_745768 {
public:
    Fog_745768(int);
    int GetColor();
    ~Fog_745768();
    int m_4;
    int m_8;
    int m_c;
    Sub_00745768 m_sub;       // +0x10
    char m_fd4;
    virtual void SetColor(int);
    virtual void v004();
    virtual void v008();
    virtual void v00C();
    virtual void v010();
    virtual void v014();
    virtual void v018();
    virtual void Disable();
    virtual void vf020(int, int);
    virtual void v024();
    virtual void v028();
    virtual int GetAlphaAt(int);
    virtual void Suspend();
    virtual void Resume();
};
#endif
#endif
