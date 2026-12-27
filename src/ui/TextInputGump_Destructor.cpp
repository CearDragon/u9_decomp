/* private names: the inlined base destructor (0041A8A0) is emitted in this file too and must not clash with the real one */
#define OverheadGump B41CC00
#define g_menus_742240 g_menus_41CC00
#include "ui/OverheadGump_742240.h"
class D41CC00 : public OverheadGump { public: virtual ~D41CC00(); };
inline OverheadGump::~OverheadGump()
{
    if (m_b0 != -1) {
        g_nMenus_742240--;
        g_menus_742240[m_b0] = g_menus_742240[g_nMenus_742240];
        g_menus_742240[m_b0]->m_b0 = m_b0;
        m_b0 = -1;
    }
}
// 41CC00 TextInputGump::~TextInputGump: Destructor.
D41CC00::~D41CC00() {}
B41CC00 *g_menus_41CC00[30];
