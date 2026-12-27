#ifndef C74F840_H
#define C74F840_H
#include "u9.h"
struct V4 { float v[4]; };
extern V4 g_aea298, g_aea2a8;
extern unsigned char g_aea37c;
struct V3 { float x, y, z; };
extern V3 g_af4138, g_aea4a0, g_aea2f0, g_aea370;
extern unsigned char g_aea25c;
extern unsigned char g_af4144;
struct S13 { float x, y, z, r[10]; };
extern S13 g_aea2b8, g_aea468, g_aea300, g_aea3e0, g_aea418, g_aea338, g_aea260, g_af4100, g_aea388;
extern int g_98c768;
extern unsigned char g_aea49c, g_aea3c0, g_aea3bc;
struct Sub44 { void TransformPointTo(float *, V4 *);
    void TransformPointTo(float *, V3 *);
    void TransformPointTo(float *, S13 *); };
#if U9_VER >= 107
struct LNode { int _0; LNode *next; int a, b; };
#else
struct LNode { LNode *next; int a, b; };
#endif
struct Ent { char _0[8]; short w8; char _a[0x12]; LNode *head; char _20[0xc];
#if U9_VER < 105
    int _2c;                            // 1.03: 48 bytes
#endif
};
extern int g_98c760;
extern char g_7954a4;
extern float g_74f974;
struct Tree { Tree *r, *l; int _8; Ent *c; int a, b; };
extern Tree *g_stk[64];
struct Obj10 { char _0[8]; float f8, fc; char _10[0x94]; float fa4, fa8; char _ac[0x16c-0xac]; float f16c; };
struct TNode { TNode *l, *r; float key; };
void __cdecl FUN_007108e0(void *);
class Rasterizer_74F840 {
public:
    Rasterizer_74F840();
    virtual ~Rasterizer_74F840() {}
    virtual void Initialize() = 0;
    virtual void SetFadeDistance(float) = 0;
    virtual void SetFadeWidth(float) = 0;
    virtual void SetFarClipDistance(float) = 0;
    virtual void vf014() = 0;
    virtual void vf018() = 0;
    virtual void SetDisplayMode(int,int,int) = 0;
    virtual void vf020() = 0;
    virtual void SetGamma(float,int,int) = 0;
    virtual void GetGamma(float*,float*,float*) = 0;
    virtual void SetMaterial(int);
    virtual void Set2DMaterial(int);
    virtual int SetFillMode(int, int *);
    virtual void SetChromakeyFiltering(int) = 0;
    virtual void ClearBuffers(int, unsigned short) = 0;
    virtual void BeginScene() = 0;
    virtual void EndScene() = 0;
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual void vf048() = 0;
#endif
    virtual void DrawWorldTriangle(float *, float *, float *, int) = 0;
    virtual void DrawCameraTriangle(S13 *, S13 *, S13 *, int) = 0;
    virtual void vf054(S13 *, S13 *, S13 *, int) = 0;
    virtual void DrawClippedWorldTriangle(float *, float *, float *, int) = 0;
    virtual void vf05C(S13 *, S13 *, S13 *, int) = 0;
    virtual void vf060() = 0;
    virtual void DrawWorldLine(float *, float *, int) = 0;
    virtual void DrawCameraLine(V3 *, V3 *, int) = 0;
    virtual int DrawScreenLine(V3 *, V3 *, int) = 0;
    void acc06C(V3 *, int &, int &, int &, int &, int &, int &);
    int DrawTriangle(struct Vtx_588290 *, struct Vtx_588290 *, struct Vtx_588290 *, unsigned);
    virtual void DrawClippedWorldLine(float *, float *, int, int) = 0;
    virtual void vf074(V4 *, V4 *, int, int) = 0;
    virtual void vf078() = 0;
    virtual void DrawLine(V3 *, V3 *, int) = 0;
    virtual void vf080() = 0;
    virtual void vf084() = 0;
    virtual void vf088(int, int) = 0;
    virtual void FlushQueues(u8) = 0;
    virtual void FlushSolid() = 0;
    virtual void FlushOverbright() = 0;
    virtual void FlushTranslucent() = 0;
    virtual void Flush2D() = 0;
    virtual void FlushLines() = 0;
    virtual void InsertSorted(struct TNode **, struct TNode *) = 0;
    virtual void SwapBuffers() = 0;
    virtual void SetDepthBufferMode(int) = 0;
    virtual void DisableDepthBuffer() = 0;
    virtual void SetDepthWrite(int) = 0;
    virtual void SetDepthFunction(unsigned int) = 0;
    virtual void SetMipMapLevel(int) = 0;
    virtual void ApplyMaterialState(int) = 0;
    virtual void DecodeTexture() = 0;
    virtual void SaveScreenshot() = 0;
    virtual void CaptureScreen() = 0;
    virtual void Sleep() = 0;
    virtual void Wake() = 0;
    int m_04, m_08, m_0c; Obj10 *m_10; int m_14, m_18, m_1c, m_20, m_24;
    char m_28, m_29;
    float m_2c, m_30, m_34;
    short m_38;
    int m_3c, m_40;
    int m_44, m_48, m_4c;
    float m_50;
    char _54[4];
    float m_58;
    char _5c[0x68 - 0x5c];
    char m_68;
    char _69[3];
#if U9_VER >= 105
    int a_6c[0x2c00];
    int a_b06c[0xb00];
    int a_dc6c[0x44c];
#else       // 1.03: 1024, 256 and 100 materials of 48 bytes
    int a_6c[0x3000];
    int a_b06c[0xc00];
    int a_dc6c[0x4b0];
#endif
#if U9_VER < 107        // 1.05: the queue of overbright polygons is here (12 bytes each)
    int a_overbright[60000];
#endif
    int a_ed9c[60000];
    Tree *a_4971c[0x20];
#if U9_VER < 107
    LNode *m_overbright;
#if U9_VER >= 105
    int m_nOverbright;
#endif
#endif
    char _4979c[0x49cac - 0x4979c];
    int m_49cac, m_49cb0, m_49cb4, m_49cb8, m_49cbc, m_49cc0, m_49cc4;
    int _49cc8;
    float m_49ccc;
    char _49cd0[4];
    Ent *m_49cd4;
    char _49cd8[0x49ce0 - 0x49cd8];
    int m_49ce0;

    char m_49ce4;
};
#endif
