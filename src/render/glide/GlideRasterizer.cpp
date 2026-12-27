#include "render/glide/GlideRasterizer_74FD10.h"

/* GlideRasterizer ctor 0x59F320 (K5_sonnet body; lead: eh vector iterator helpers in vc5.CODE_SYMS, base dtor row) */
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
#include "render/glide/GlideRasterizer_74FD10.h"
// 59F320 GlideRasterizer::GlideRasterizer: Constructor: mip maps on, nothing left out, no texture cache, empty overbright list.
GlideRasterizer::GlideRasterizer() {
    m_450564 = 0;
    F64 = 1;
    F5C = 1;
    F60 = 0;
#if U9_VER >= 107
    m_450148 = 0;
    memset(m_401f48, 0, sizeof(m_401f48));
#endif
}

class Fog_745768 { public: ~Fog_745768(); };
struct Dev3D_59F410 { ~Dev3D_59F410(); };
extern int g_ae7ca4_59F410;
extern int g_afc388;
extern "C" { extern void (__stdcall *g_afc2d0)(void); }
// 59F410 GlideRasterizer::~GlideRasterizer: Destructor: deletes the texture cache, shuts Glide down and deletes the fog object.
GlideRasterizer::~GlideRasterizer()
{
    if (m_450560) {
        delete (Dev3D_59F410 *)m_450560;
        m_450560 = 0;
    }
    if (!g_ae7ca4_59F410)
        g_afc2d0();
    g_afc388 = 0;
    if (m_0c) {
        delete (Fog_745768 *)m_0c;
        m_0c = 0;
    }
}
