#ifndef AREA_5864D0_H
#define AREA_5864D0_H
struct V3_5864D0 {
    float x, y, z;
    V3_5864D0 &operator=(const V3_5864D0 &);
    V3_5864D0 operator-(const V3_5864D0 &);
};
struct Plane_5864D0 { float f[24]; };
struct View_5864D0 { char _0[8]; float f8, fc; char _10[0x94]; float fa4, fa8; };
extern "C" int __cdecl atexit(void (__cdecl *)(void));
extern V3_5864D0 g_aea3c8, g_aea3d4, g_aea4b0;
extern V3_5864D0 g_aea450, g_aea45c, g_aea250;
extern unsigned char g_aea2a4, g_aea380;
class C_5864D0 {
public:
    virtual ~C_5864D0();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C(); virtual void vf030();
    virtual void vf034(); virtual void vf038(); virtual void vf03C(); virtual void vf040();
    virtual void vf044();
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual void vf048();
#endif
    virtual void vf04C(); virtual void vf050();
    virtual void vf054(); virtual void vf058(); virtual void vf05C(); virtual void vf060();
    virtual void vf064();
    virtual int vf068(V3_5864D0 *, V3_5864D0 *, int);
    virtual void vf06C(); virtual void vf070();
    virtual void DrawClippedCameraLine(V3_5864D0 *, V3_5864D0 *, int, int);
    virtual void DrawClippedScreenLine(V3_5864D0 *, V3_5864D0 *, int, int);
    virtual void vf07C(V3_5864D0 *, V3_5864D0 *, int);
    virtual void vf080(); virtual void vf084(); virtual void vf088(); virtual void vf08C();
    virtual void vf090(); virtual void vf094(); virtual void vf098(); virtual void vf09C();
    virtual void vf0A0(); virtual void vf0A4(); virtual void vf0A8(); virtual void vf0AC();
    virtual void vf0B0(); virtual void vf0B4(); virtual void vf0B8(); virtual void vf0BC();
    virtual void vf0C0();
    virtual int DecodeTexture(int, int);
    virtual void vf0C8();
    virtual int CaptureScreen(int);
    int m_04, m_08, m_0c;
    View_5864D0 *m_10;
    Plane_5864D0 *m_14;
    char _18[0x44 - 0x18];
    int m_44, m_48;
};
void __stdcall DrawTriangleFan(int, int);
void __stdcall FlushLines();
void __stdcall ApplyMaterialState(int);
void __stdcall SaveScreenshot(int);
void __stdcall Sleep_586530();
void __stdcall Wake_586540();
#endif
