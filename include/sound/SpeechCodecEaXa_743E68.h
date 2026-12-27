#ifndef C00743E68_H
#define C00743E68_H
void __cdecl FUN_007108e0(void *);
void *__cdecl FUN_007108f0(unsigned);
struct Info_00743E68 { char p0[0x28]; unsigned f28; int f2c; int f30; int f34; };
struct Dev_00743E68 {
    virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3();
    virtual int get10(int, void *);
    virtual int get14();
    Info_00743E68 *GetHeader();   // 0x53EEB0
};
extern unsigned DAT_0099000c;
extern "C" void *memcpy(void *, const void *, unsigned int);
#pragma intrinsic(memcpy)
class B_00743E68 {          // = SpeechCodec (dtor, vf004..vf010)
public:
    Dev_00743E68 *m_04;
    void *m_08;
    void *m_0c;
    int m_10;
    int m_14;
    virtual ~B_00743E68();
    virtual int vf004(int, int, int);
    virtual int vf008(unsigned char *, unsigned, unsigned *);
    virtual char Reset();
    virtual void vf010(char, int *, char *);
};
class SpeechCodecEaXa : public B_00743E68 {
public:
    char _18[0x38 - 0x18];
    int m_38, m_3c, m_40, m_44;
    unsigned m_48, m_4c;
    virtual int Encode(int, int, int);
    virtual int Decode(unsigned char *, unsigned, unsigned *);
    virtual char Reset_43B460();
    virtual void GetBufferSize(char, int *, char *);
    void DecodeMono(int, unsigned char *, short *);
    void DecodeStereo(int, unsigned char *, short *);
};
#endif
