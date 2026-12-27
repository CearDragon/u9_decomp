#ifndef C007488B0_H
#define C007488B0_H
struct Obj24_007488B0 { virtual void s0() = 0; virtual void s1() = 0; virtual void vf008(int *) = 0; };
struct Proc_007488B0 { virtual void s0()=0; virtual void s1()=0; virtual void s2()=0; virtual void s3()=0; virtual void s4()=0; virtual void s5()=0; virtual void s6()=0; virtual void s7()=0; virtual void s8()=0; virtual void s9()=0; virtual void s10()=0; virtual void vf02C()=0; char _04[0x18]; unsigned char f1c; char _1d[0x163-0x1d]; char f163; };
class Gump {
public:
    virtual void vf000_p() = 0;
    virtual void vf004_p() = 0;
    virtual int vf008(int *) = 0;
    virtual void vf00C_p() = 0;
    virtual void vf010_p() = 0;
    virtual void vf014_p() = 0;
    virtual void vf018_p() = 0;
    virtual void vf01C_p() = 0;
    virtual void vf020_p() = 0;
    virtual void vf024_p() = 0;
    virtual void vf028_p() = 0;
    virtual void vf02C_p() = 0;
    virtual void Draw(int, int, int) = 0;
    virtual void vf034(int, int, int) = 0;
    virtual void vf038(void *) = 0;
    virtual void vf03C_p() = 0;
    virtual void vf040_p() = 0;
    virtual void vf044_p() = 0;
    virtual void vf048_p() = 0;
    virtual void vf04C_p() = 0;
    virtual void vf050_p() = 0;
    virtual void vf054_p() = 0;
    virtual void vf058_p() = 0;
    virtual void vf05C_p() = 0;
    virtual void SetShown(int) = 0;
    char _04[0x24 - 4];
    Obj24_007488B0 *m_24;
    int m_28; int m_2c;
    char _30[0x9c - 0x30];
    int m_9c;
    int m_a0;
    void PopVisibility();
    void PushVisibility(int);
    void Close_5C5080();
};
class ObjectGump : public Gump {
public:
    int vf008(int *);
    void Draw(int, int, int);
    void SetShown(int);
    void Close_4BDB40();
};
int __fastcall ProcessTable_Get(int);
#endif
