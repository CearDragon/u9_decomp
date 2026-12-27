/* private names: the inlined base destructor (0041A8A0) is emitted in this file too and must not clash with the real one */
#define OverheadGump B41C590
#define g_menus_742240 g_menus_41C590
#define C742428 K41C590
#include "ui/OverheadGump_742240.h"
class C742428 : public OverheadGump {
public:
    virtual ~C742428();
    char _b4[0xec - 0xb4];
    void *m_ec;
};
void __cdecl FUN_007108e0(void *);
class D41C590 : public C742428 { public: virtual ~D41C590(); };
inline OverheadGump::~OverheadGump()
{
    if (m_b0 != -1) {
        g_nMenus_742240--;
        g_menus_742240[m_b0] = g_menus_742240[g_nMenus_742240];
        g_menus_742240[m_b0]->m_b0 = m_b0;
        m_b0 = -1;
    }
}
inline C742428::~C742428()
{
    if (m_ec) {
        FUN_007108e0(m_ec);
        m_ec = 0;
    }
}
// 41C590 ReplyMenuGump::~ReplyMenuGump: Destructor.
D41C590::~D41C590() {}
B41C590 *g_menus_41C590[30];
