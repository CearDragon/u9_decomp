#ifndef AREA_43A410_H
#define AREA_43A410_H
struct Info_43FA10 { char _p0[0x48]; int f48; char _p1[0xc4-0x4c]; int fc4; };
class Mob_43FA10 {
public:
    char _p0[0xc];
    Info_43FA10 *info;       // 0x0c
    char _p1[0x30-0x10];
    unsigned f30;
    char _p2[0x64-0x34];
    int f64;
    int f68;
    char IsInvulnerable();
    void TickHitProtection(unsigned n);
    char IsPathBlocked();
};
class Sub_43CC10 { public: void OnMoveObstructed(int,int); void OnSpellFinished(int,int); void OnEffectEvent(int,int); };
class Base_43D210 { public: virtual int ShouldKeepApproaching(int); };
struct V3_43B8A0 { V3_43B8A0(float,float,float); char _b[12]; };

inline void *operator new(unsigned, void *p) { return p; }
void __stdcall F_43b8a0();
struct Res_43FCB0 { int FindByName(const char *, unsigned char *); };
extern const char *g_tbl_43fcb0[12];
extern unsigned char g_arr_43fcb0[13];
void F_43fcb0();
extern Res_43FCB0 *g5cd_43fcb0;

void *__cdecl op_new_43b100(unsigned);
struct Info_43B100 { char p0[0x28]; unsigned f28; int f2c; int f30; int f34; };
struct Dev_43B100 {
    virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3();
    virtual int get10(int, void *);
    virtual int get14();
    Info_43B100 *GetHeader();
};
class B_43B100 {
public:
    Dev_43B100 *m_04;
    void *m_08;
    void *m_0c;
    int m_10;
    int m_14;
    B_43B100(int);
    virtual ~B_43B100();
    virtual int vf004(int, int, int);
    virtual int vf008(unsigned char *, unsigned, unsigned *);
    virtual char vf00C();
    virtual void vf010(char, int *, char *);
};
class Codec_43B100 : public B_43B100 {
public:
    int m_18, m_1c, m_20, m_24, m_28, m_2c, m_30, m_34;
    int m_38, m_3c, m_40, m_44;
    unsigned m_48, m_4c;
    Codec_43B100(int);
    virtual int Encode(int, int, int);
    virtual int dec(unsigned char *, unsigned, unsigned *);
    virtual char Reset_43B460();
    virtual void GetBufferSize(char, int *, char *);
    void DecodeMono(int, unsigned char *, short *);
    void DecodeStereo(int, unsigned char *, short *);
};
struct MT_43A410 {
    int w[0x351];
    unsigned total;   // 0xd44
    int avail;        // 0xd48
    unsigned pos;     // 0xd4c
};
void __fastcall MicroTalk_DecodeFrame_43A410(MT_43A410 *, int);
int __fastcall MicroTalk_Output_43AF50(MT_43A410 *, int, short *);
#endif
