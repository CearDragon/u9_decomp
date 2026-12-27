#include "render/directx7/DirectX7Rasterizer_74FBB8.h"
// 595500 DirectX7Rasterizer::~DirectX7Rasterizer: Destructor: leaves exclusive mode, restores the display mode, deletes fog and texture cache, releases all interfaces and shows the cursor again.
DirectX7Rasterizer::~DirectX7Rasterizer() {
    if (m_3b4) {
        int hr = m_3b4->s50(m_3ac, 8);
        if (hr < 0) ReportError(hr);
        hr = m_3b4->s4c();
        if (hr < 0) ReportError(hr);
    }
    if (m_49d34) {
        delete m_49d34;
        m_49d34 = 0;
    }
    if (m_0c) {
        M0C->SetDevice_494DE0(0);
        delete (Dtor0c_0074FBB8 *)m_0c;
        m_0c = 0;
    }
    if (m_3a8) {
        delete m_3a8;
        m_3a8 = 0;
    }
    ReleaseInterfaces();
    g_ShowCursor(1);
}
float g_one_74FCD8 = 1.0f; float g_mone_74FCDC = -1.0f; float g_two_74FCE0 = 2.0f; float g_far_74FCE4 = 256000.0f; float g_mfar_74FCE8 = -256000.0f;
#include "render/directx7/DirectX7Rasterizer_5952A0.h"
Cls_5952A0 *g_dd_F978_5952A0;

extern "C" char s_getd_59E630[4] = {0}; extern "C" char s_lockm_59E630[4] = {0}; extern "C" char s_unlm_59E630[4] = {0};
extern "C" char s_att_59E630[4] = {0}; extern "C" char s_lock_59E630[4] = {0}; extern "C" char s_unl_59E630[4] = {0};
extern "C" char s_lost_597760[4] = {0}; extern "C" char s_setcur_597760[4] = {0}; extern "C" char s_stage1_597760[4] = {0};
struct Tex_597760; struct Sub3A8_597760 { Tex_597760 *GetTexture(void *); };
Tex_597760 *Sub3A8_597760::GetTexture(void *) { return 0; }
extern "C" char s_getsrc_59DE30[4] = {0}; extern "C" char s_lockmip_59DE30[4] = {0};
void Cls_5952A0::vF0() {}
void Cls_5952A0::vEC() {}
void Cls_5952A0::vE8() {}
void Cls_5952A0::vE4() {}
void Cls_5952A0::vE0() {}
void Cls_5952A0::vDC() {}
void Cls_5952A0::vD8(int) {}
void Base_5952A0::vd4() {}
void Base_5952A0::vd0() {}
void Base_5952A0::vcc() {}
void Base_5952A0::vc8() {}
void Base_5952A0::vc4() {}
void Base_5952A0::vc0() {}
void Base_5952A0::vbc() {}
void Base_5952A0::vb8() {}
void Base_5952A0::vb4() {}
void Base_5952A0::vb0() {}
void Base_5952A0::vac() {}
void Base_5952A0::va8() {}
void Base_5952A0::va4() {}
void Base_5952A0::va0() {}
void Base_5952A0::v9c() {}
void Base_5952A0::v98() {}
void Base_5952A0::v94() {}
void Base_5952A0::v90() {}
void Base_5952A0::v8c() {}
void Base_5952A0::v88() {}
void Base_5952A0::v84() {}
void Base_5952A0::v80() {}
void Base_5952A0::v7c() {}
void Base_5952A0::v78() {}
void Base_5952A0::v74() {}
void Base_5952A0::v70() {}
void Base_5952A0::v6c() {}
void Base_5952A0::v68() {}
void Base_5952A0::v64() {}
void Base_5952A0::v60() {}
void Base_5952A0::v5c() {}
void Base_5952A0::v58() {}
void Base_5952A0::v54() {}
void Base_5952A0::v50() {}
void Base_5952A0::v4c() {}
void Base_5952A0::v48() {}
void Base_5952A0::v44() {}
void Base_5952A0::v40() {}
void Base_5952A0::v3c() {}
void Base_5952A0::v38() {}
void Base_5952A0::v34() {}
void Base_5952A0::v30() {}
void Base_5952A0::v2c() {}
void Base_5952A0::v28() {}
void Base_5952A0::v24() {}
void Base_5952A0::v20() {}
void Base_5952A0::v1c() {}
void Base_5952A0::v18() {}
void Base_5952A0::v14() {}
void Base_5952A0::v10() {}
void Base_5952A0::v0c() {}
void Base_5952A0::v08() {}
void Base_5952A0::v04() {}
void Base_5952A0::v00() {}
Base_5952A0::~Base_5952A0() {}
void Cls_5952A0::InitTextureFormats() {}
Batch_5952A0::Batch_5952A0() {}
Batch_5952A0::~Batch_5952A0() {}
Base_5952A0::Base_5952A0() {}
