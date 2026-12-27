#ifndef CLASS_0074FE30_SCR_H
#define CLASS_0074FE30_SCR_H
#include "render/Rasterizer_74F840.h"
struct E8_0074FE30 { int off, x; };
struct Obj5E { int a, b, n; unsigned c; E8_0074FE30 t[1]; };
struct BMgr { Obj5E *LoadBitmap(int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
struct Sub_0074FE30 { unsigned first; int _4; int cnt; int _c; int _10; int data[1]; };
struct Q_0074FE30 { unsigned short w0; char _2[2]; unsigned char b4; char _5[8]; unsigned char bd; char _e[2]; unsigned char b10; };
struct P2_0074FE30 { char _0[0x14]; int w14; char _18[8]; int w20; char _24[0x43c - 0x24]; int w43c; };
struct P1_0074FE30 { char _0[0x114]; P2_0074FE30 *p114; };
void __fastcall SoftTile_SetComposite(int);                         // 0x518B10
class SoftwareRasterizer : public Rasterizer_74F840 {
public:
    SoftwareRasterizer();
    virtual void SetMaterial(int);
    virtual void FlushQueues(u8);
    void EmitTriangle(float *, float *, float *);          // 0x5A2680
    void BinTriangle(float *, float *, float *);          // 0x5A2760
    void RenderTiles(int);                                // 0x5A2FB0 thiscall, ret 4
    int m_49ce8, m_49cec;
    char _pad[0x49cf4 - 0x49cf0];
    int *m_49cf4;
    unsigned char m_49cf8, m_49cf9, m_49cfa, _49cfb;
    int m_49cfc, m_49d00, m_49d04, m_49d08, _49d0c, m_49d10, m_49d14, m_49d18;
};
#endif
