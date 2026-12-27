struct V3_438DC0 { float x, y, z; void Set(float, float, float); };
struct Hm_438DC0 { float w[12]; Hm_438DC0(); };
struct Cls_438DC0 {
    V3_438DC0 a, b, c, d;
    char pad30[0x54];
    Hm_438DC0 m84;
    int f_b4, f_b8;
    Cls_438DC0();
};
struct S52_439010 { int v[13]; S52_439010 *ClipVertex_Assign(const S52_439010 &); };
struct Info_4394A0 { char p[0x38]; int codec; };
struct Dev_4394A0 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int get10(int, int);
    virtual int get14();
    char _pad[0x40];
    int *p44;
    Info_4394A0 *GetHeader();
};
struct Dec_4397A0 { char b[0xd44]; int f44, f48, f4c; };
void __fastcall MicroTalk_Init(unsigned char *, Dec_4397A0 *);
class Base_4397A0 {
public:
    Dev_4394A0 *m_04;
    void *m_08;
    void *m_0c;
    int m_10;
    int m_14;
    Base_4397A0(Dev_4394A0 *);
    virtual ~Base_4397A0();
    virtual int vf004(int, int, int);
    virtual int vf008(unsigned char *, unsigned, int *);
    virtual char vf00C();
    virtual void vf010(char, int *, char *);
};
class Mt_4397A0 : public Base_4397A0 {
public:
    int m_18;
    int m_1c;
    Dec_4397A0 m_20;
    int m_d70, m_d74, m_d78;
    Mt_4397A0(Dev_4394A0 *);
    virtual int vf004(int, int, int);
    virtual int vf008(unsigned char *, unsigned, int *);
    virtual char vf00C();
    virtual void vf010(char, int *, char *);
};
class Pcm_439660 : public Base_4397A0 {
public:
    Pcm_439660(Dev_4394A0 *);
    virtual int vf004(int, int, int);
};
class Xa_43B100 : public Base_4397A0 {
public:
    char pad[0x38];
    Xa_43B100(Dev_4394A0 *);
    virtual int vf004(int, int, int);
};
Base_4397A0 *__fastcall SpeechCodec_Create(Dev_4394A0 *);
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
struct BitRd_43A150 { unsigned char *p; unsigned bits; int n; };
struct Ent_43A150 { int next, sh, val; };
extern unsigned DAT_00784f04;
extern unsigned DAT_00784f18;
extern unsigned char Tab2_00785028[];
extern Ent_43A150 Tab3_00785228[];
void __fastcall Exc_43A150(BitRd_43A150 *, int, float *, int);
