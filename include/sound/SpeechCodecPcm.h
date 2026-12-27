struct Info_00743DE0 { char p0[0x28]; unsigned f28; int f2c; int f30; int f34; };
struct Dev_00743DE0 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int get10(int, int);
    virtual int get14();
    Info_00743DE0 *GetHeader();   // 0x53EEB0, returns this+8
};
extern unsigned DAT_0099000c;
class SpeechCodecPcm {
public:
    Dev_00743DE0 *m_04;
    virtual int vf000();
    virtual int Encode(int, int, int);
    virtual int Decode(int, int, int *);
    virtual int vf00C();
    virtual void GetBufferSize(char, int *, char *);
};
