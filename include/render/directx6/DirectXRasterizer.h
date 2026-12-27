#ifndef C74F978_H
#define C74F978_H
#include "ver.h"
#include "render/Rasterizer_74F840.h"
struct EntF_F978 { char _0[0x10]; unsigned f10; };
class DirectXRasterizer : public Rasterizer_74F840 {
public:
    DirectXRasterizer();
    virtual ~DirectXRasterizer();
    virtual void SetMaterial(int);
    virtual void Set2DMaterial(int);
    void ReportError(int hr);   // in the vtable at 0xD8: shows a DirectX error text
#if U9_VER >= 119
    char _49ce8[0x49d30 - 0x49ce8];
#endif
#if U9_VER >= 118
    char m_49d30;
#endif
};
#endif
