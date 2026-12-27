#pragma once
/* 0x422580: constructor of BookGump (the open book), 0x1CC bytes */
extern "C" __declspec(dllimport) unsigned int __stdcall GetPrivateProfileIntA(const char *, const char *, int, const char *);
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
void *operator new(unsigned);
void operator delete(void *);
struct Id_422580 { int a, b; char c; Id_422580(unsigned x, char c_) { a = x; b = ~x; c = c_; } };
struct Par_422580 { char _p[0x2c]; int m2c, m30, m34, m38; };
struct V3_422580 { float x, y, z; V3_422580(float, float, float); };
struct Ax_422580 { float x, y, z; Ax_422580(int, int, int); };
struct Q_422580 { float a, b, c, d; Q_422580(const Ax_422580 &, float); };
struct Thing_422580 { void f5a9ce0(char); void SetAlpha(int); void SetPosition(const V3_422580 &); void SetRotation(const Q_422580 &); };
struct Fac_422580 { Thing_422580 *Appearance_Load(short, int); };
struct Rec16_422580 { char _p[6]; short w6; char _q[8]; };
struct Npc_422580 {
#define V4_(n) virtual void a##n(); virtual void b##n(); virtual void c##n(); virtual void d##n();
#define V16_(n) V4_(n##0) V4_(n##1) V4_(n##2) V4_(n##3)
    V16_(0) V16_(1) V16_(2) V16_(3) V16_(4) V16_(5) V16_(6)
    V4_(70) V4_(71)
#if U9_VER < 107
    virtual void v1dx();        // the AI class had one more virtual function before this one in 1.05
#endif
    virtual void v1e0(); virtual void v1e4(); virtual void v1e8(); virtual void v1ec();
    virtual void v1f0(); virtual void v1f4(); virtual char v1f8();
};
struct NpcMgr_422580 { Npc_422580 *GetAI(int); };
struct Death_422580 { V4_(0) V4_(1) virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); };
struct Pc_422580 { char _p[0x78]; int m78; void AvatarView_EndTargeting(); };
struct C8_422580 { int GetMode(); void SetMode(int); };
struct Cam_422580 { char _p[0x15c]; float m15c; char _q[0x170 - 0x160]; float m170; float fov() { return m15c; } void SetFieldOfView(float); void BeginMenuScene(); void AddMenuModel(Thing_422580 *); };
struct Av_422580 { char _p[0xbc]; Cam_422580 *mbc; Pc_422580 *mc0; char _q[4]; C8_422580 *mc8; char _r[8]; int *md4; };
struct Snd_422580 { void Update_5351B0(); void GetMasterVolume(unsigned char *); void GetMusicVolume(unsigned char *); void GetSpeechVolume(unsigned char *); };
struct Anim_422580 { Anim_422580(); void EnablePosing(); void Attach(Thing_422580 *, char, int, int); void SetIdleAnimation(int); void SetRunMask_5DDCE0(int); char _p[0x3a8]; };
struct Item_422580 { int id; char _p[0x34]; };
struct Lk1_422580 { int FindByName(const char *, Item_422580 *); };
struct Snx_422580 { unsigned char b; char _p[0x27]; };
struct Lk0_422580 { int FindByName(const char *, Snx_422580 *); };
struct St_422580 { int m0[4]; float m10; int m14[5]; int m28, m2c, m30, m34, m38, m3c, m40[6]; };
class Base_422580 {
public:
    Base_422580(Id_422580, Par_422580 *, int);
    virtual ~Base_422580();
    void MoveBy(int, int);
    void TakeFullScreen();
    char _p0[0x28];
    int m2c, m30, m34, m38;
    char _p3c[0x10];
    char m4c;
    char _p4d[0x6c - 0x4d];
};
struct Strm_422580 { Strm_422580(); ~Strm_422580(); char _p[0x50]; };
struct List_422580 { virtual ~List_422580(); int a, b; List_422580() { a = 0; b = 0; } };
class K_422580 : public Base_422580 {
public:
    int m6c, m70, m74, m78, m7c;
    char m80;
    char _p81[3];
    Thing_422580 *m84;
    int m88[5], m9c[5];
    char _pb0[0xc4 - 0xb0];
    int *mc4;
    int mc8;
    char _pcc[0xd4 - 0xcc];
    Strm_422580 md4;
    int m124, m128, m12c, m130, m134, m138, m13c, m140, m144;
    float m148, m14c;
    int m150, m154, m158;
    float m15c, m160, m164;
    List_422580 m168;
    int m174, m178, m17c, m180;
    Anim_422580 *m184;
    char m188, m189;
    char _p18a[2];
    int m18c, m190, m194, m198, m19c, m1a0, m1a4, m1a8, m1ac, m1b0, m1b4, m1b8;
    float m1bc, m1c0;
    int m1c4;
    unsigned char m1c8, m1c9, m1ca;
    K_422580(Par_422580 *, int, int);
    virtual ~K_422580();
    int *GetModelTextures(Thing_422580 *);
    void ReplaceTexture(Thing_422580 *, int *, int, int);
    void GoToPage(int, int);
};
void __cdecl AddWantedKeys(K_422580 *, int);
extern Death_422580 *g_death_422580;
extern NpcMgr_422580 *g_npcs_422580;
extern Av_422580 *g_av_422580;
extern Snd_422580 *g_snd_422580;
extern int g_787310_422580, g_sndon_422580;
extern int g_book1_422580, g_book4_422580, g_book2_422580, g_book0_422580;
extern Rec16_422580 *g_recs_422580;
extern Fac_422580 *g_fac_422580;
extern St_422580 g_st_422580;
extern int g_838fa8_422580[], g_839260_422580[];
extern Lk1_422580 *g_lk1_422580;
extern Lk0_422580 *g_lk0_422580;
extern char g_ini_422580[];
