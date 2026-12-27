struct Info_00743DF8 { char p0[0x28]; unsigned f28; int f2c; int f30; int f34; };
struct Dev_00743DF8 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int get10(int, int);
    virtual int get14();
    char _pad[0x40];
    int *p44;
    Info_00743DF8 *GetHeader();   // 0x53EEB0, returns this+8
};
struct Dec_00743DF8 { char b[0xd44]; int f44, f48, f4c; };
extern unsigned DAT_0099000c;
void __cdecl FUN_007108e0(void *);
void *__cdecl FUN_007108f0(unsigned);
void __fastcall MicroTalk_Init(unsigned char *, Dec_00743DF8 *);
int __fastcall MicroTalk_Output(Dec_00743DF8 *, int, short *);
class SpeechCodec {
public:
    Dev_00743DF8 *m_04;
    void *m_08;
    void *m_0c;
    int m_10;
    int m_14;
    virtual ~SpeechCodec();
    virtual int Encode(int, int, int);
    virtual int Decode(unsigned char *, unsigned, int *);
    virtual char Reset();
    virtual void GetBufferSize(char, int *, char *);
};
class SpeechCodecMicroTalk : public SpeechCodec {
public:
    int m_18;
    int m_1c;
    Dec_00743DF8 m_20;
    int m_d70;
    int m_d74;
    int m_d78;
    virtual int Encode(int, int, int);
    virtual int Decode(unsigned char *, unsigned, int *);
    virtual char Reset();
    virtual void GetBufferSize(char, int *, char *);
};
