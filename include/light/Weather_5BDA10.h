// Area_5BDA10 header
#pragma once
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_Strm_AD126C;
struct ElemSlot { int v; void Save(int); void Load(int); };
struct Col_4D5E60 { void GetColor(unsigned char *, unsigned char *, unsigned char *); };
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3 &);
    Vec3 &operator=(const Vec3 &);
    Vec3 operator-(const Vec3 &);
    float len();
};
struct Raw12_5BDA10 { int a, b, c; };
void *operator new(unsigned);
struct Node_5BE880 {
    virtual ~Node_5BE880();
    Node_5BE880 *n4, *n8;
    Vec3 p;
    int q18, q1c, q20;
    Node_5BE880() { n4 = 0; n8 = 0; }
};
struct List_5BE880 { char _b[0x14]; void PushFront(Node_5BE880 *); };
struct Node { char _p[0xc]; Col_4D5E60 *item; };
struct ListBase { Node *First(); Node *Next(); };
extern ListBase g_List_5BDF90;
struct ConB7 { char _b[0xfc8]; void GotoXY(int, int); };
int MonoConsole_Printf(ConB7 *, const char *, ...);
struct Inner { Vec3 *GetPosition(); };
struct Obj { Inner *Get(); };
struct NpcRecord : Obj { };
struct AvatarCls { NpcRecord *Avatar_GetObject(); };
extern AvatarCls *g_Av_5BE620;
extern char s5be620_0[], s5be620_1[], s5be620_2[], s5be620_3[], s5be620_4[], s5be620_5[], s5be620_6[], s5be620_7[], s5be620_8[], s5be620_9[], s5be620_10[];
struct Fx_4323A0 {
    void SetCornerColor(unsigned);
    void SetCenterColor(unsigned);
    void SetCornerAlpha(unsigned char);
    void SetCenterAlpha(unsigned char);
    void SetCenter(float, float);
    void SetUsesCenter(char);
    void SetVisible(char);
};
struct C_4327B0 { char get_11d(); };
struct Dev_5BDA10 { char _p[0x738]; Fx_4323A0 fx; };
struct Sub_5BDA10 { char _p[0x100]; Dev_5BDA10 *d; };
struct Mgr_5BDA10 { char _p[0xbc]; Sub_5BDA10 *s; };
extern Mgr_5BDA10 *g_Mgr_5BDA10;
extern unsigned g_tick2_546610;
class C_5BDA10 {
public:
    int m0, m4, m8, mc, m10;
    Col_4D5E60 *c14, *c18;
    int m1c;
    char _p1[4];
    int m24;
    char _p2[0x40 - 0x28];
    short s40, s42;
    int m44, m48, m4c;
    char _p3[4];
    Vec3 v54;
    Raw12_5BDA10 v60;
    int m6c;
    float m70;
    int m74;
    char _p4[0x88 - 0x78];
    List_5BE880 l88;
    int m9c;
    char _pa0[4];
    int ma4, ma8, mac, mb0, mb4, mb8, mbc, mc0;
    char _p5[0x40c8 - 0xc4];
    int m40c8, m40cc;
    Col_4D5E60 *c40d0;
    int m40d4, m40d8;
    char _p6[0x4150 - 0x40dc];
    short s4150, s4152;
    int m4154;
    ElemSlot slots[100];
    int n42e8;
    int m42ec, m42f0, m42f4, m42f8, m42fc, m4300, m4304, m4308;
    char _p8[0x4314 - 0x430c];
    ConB7 con4314;
    int m52dc, m52e0;
    int Save_5BDA10(int s);
    int Load_5BDF90(int s);
    void Release_5B8610();
    void Reset_5B7E00();
    void UpdateDebugScreen();
    Node_5BE880 *AddLightArea(Vec3 a, int x, int y, int z);
    void StartScreenFade(int a, int b, int c);
    void UpdateScreenFade();
    void SetScreenBlack();
    void ClearScreenFade();
};

struct Q_5BEC70 { int Load(); volatile int q; };
struct Elem0c_577630 { int a, b, c; };
struct Mesh_577630 { Elem0c_577630 *p58(); };
struct C_576260 { int get_field1c(); };
struct C_005762B0 { int GetMaterialStates(); };
struct Obj_5BEC70 {
    char _p0[8];
    int n8;
    char _p1[0x18 - 0xc];
    int n18;
    char _p2[0x30 - 0x1c];
    Q_5BEC70 *q30;
    int m34;
    int f(), g();
};
struct Ent_5BEC70 { char _p[4]; unsigned flags; char _p2[0x18 - 8]; };
struct Sub_5BEC70 { char _p[0xa8]; Obj_5BEC70 *a8; };
struct B_5BEC70 {
    char _p[0x170];
    unsigned flags170;
    Sub_5BEC70 *s174;
    void SetAlpha(unsigned);
};
void __fastcall SkyDome_SetAlpha(unsigned a, B_5BEC70 *b);
