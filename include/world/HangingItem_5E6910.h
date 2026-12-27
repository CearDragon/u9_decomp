#ifndef HI_H
#define HI_H
struct StreamSaver_HI { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_HI *g_saver_HI;
struct V3_HI { int x, y, z; };
struct V3b_HI { float a, b, c; V3b_HI &operator=(const V3b_HI &); };
struct Vf_HI {
    float x, y, z;
    Vf_HI() {}
    Vf_HI(const V3_HI &);                 // 0x5B3580
    Vf_HI(float, float, float);           // 0x5B35B0
    void Normalize();                          // 0x5B3630
    Vf_HI &operator=(const Vf_HI &);      // 0x5B37D0
    Vf_HI &operator=(const V3_HI &);      // 0x5B37F0
    Vf_HI operator-(const Vf_HI &);       // 0x5B3870
    float Dot(const Vf_HI &);             // 0x5B3B70
};
struct Mat_HI { int i[12]; Mat_HI(); };
struct V4_HI { int x; V3b_HI r; V4_HI(); V4_HI(const Vf_HI &, float); void ToMatrixTransposed(Mat_HI *); };
struct T1_HI { int a, b, c, d; };
struct In_HI { char _0[0x170]; int f170; };
struct Obj_HI { char _p[0xa]; unsigned short w0a; char _c[8]; int f14; T1_HI GetRotation(); V3_HI GetPosition(); void AddFlags(int); void MaskFlags(int); In_HI *GetAppearance(); };
struct Rec12_HI { int a, b; Obj_HI *id; };
extern Rec12_HI *g_Recs_HI;
extern int g_132077c;
struct Slot_HI {
    int v;
    int getprop(int); void AssertValid(); int RotateTo(V4_HI *, int);
    int live() { return v != 0 && g_Recs_HI[v].id != 0; }
    Obj_HI *obj() { AssertValid(); return g_Recs_HI[v].id; }
};
struct Avb_HI { char _0[0xc4]; Vf_HI vc4; };
struct Av_HI { char _0[0xbc]; Avb_HI *mbc; };
extern Av_HI *g_av_HI;
extern unsigned g_tick_HI;
extern float g_1320780, g_1320784;
extern Vf_HI g_131f6e8, g_131f6d8;
V4_HI __fastcall Quaternion_Multiply(const V4_HI &, const V4_HI &);
void __fastcall PlayCreak(Slot_HI *, char, char);
int __fastcall HangingItem_DefaultSwing(unsigned);
int __fastcall HangingItem_DefaultTurn(unsigned);
extern "C" const char str_HI_a[];
extern "C" const char str_HI_b[];
struct Base_HI {
    Base_HI();
    Base_HI(int);
    virtual ~Base_HI();
    virtual void Run(); virtual int Save(int); virtual int Load(int); virtual int vf010();
    virtual void vf014(); virtual int vf018(); virtual int vf01C(); virtual int vf020();
    virtual int vf024(); virtual int vf028(); virtual void vf02C(); virtual int vf030();
    virtual int vf034(); virtual int vf038(); virtual void vf03C(int); virtual int vf040();
    virtual int vf044(Obj_HI *); virtual int vf048(); virtual int vf04C(); virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
    Slot_HI m;
    Slot_HI m_dc;
    char _e0[0x168 - 0xe0];
    int f168;
    char _16c[4];
};
class HangingItem : public Base_HI {
public:
    HangingItem();
    HangingItem(int);
    virtual ~HangingItem();
    virtual void Run();
    virtual int Save(int);
    virtual int Load(int);
    virtual void Init();
    int f170;
    int f174;
    int f178;
    float f17c;
    int f180;
    int f184;
    int f188;
    float f18c;
    int f190;
    V4_HI v194;
    V4_HI v1a4;
    V4_HI v1b4;
    V4_HI v1c4;
    V4_HI v1d4;
    float f1e4;
    float f1e8;
    V3_HI v1ec;
    int f1f8;
    float f1fc;
    int f200;
    int f204;
    float f208;
    int f20c;
    int f210;
    int f214;
    int f218;
    float f21c;
    int f220;
    int f224;
    float f228;
    int f22c;
    int f230;
    int f234;
    float f238;
    float f23c;
    int f240;
    unsigned f244;
    unsigned f248;
};
#endif
