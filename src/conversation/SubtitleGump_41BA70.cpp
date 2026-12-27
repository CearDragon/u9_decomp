#include "conversation/SubtitleGump_41BA70.h"

// 41BA70 SubtitleGump::SubtitleGump: Constructor without a text. Unused.
C_41BA70::C_41BA70(int a, int b, int c)
    : Mid_41BA70(2, g_Mgr_41BA70->GetRoot(), R4_41BA70(0, 0, 0, 0), a, c, 0, 0, b)
{
    ec = 0;
}

/* private names: the inlined base destructor (0041A8A0) is emitted in this file too and must not clash with the real one */
#define OverheadGump B41BB00
#define g_menus_742240 g_menus_41BB00
#include "ui/OverheadGump_742240.h"
class C742428 : public OverheadGump {
public:
    virtual ~C742428();
    char _b4[0xec - 0xb4];
    void *m_ec;
};
void __cdecl FUN_007108e0(void *);
inline OverheadGump::~OverheadGump()
{
    if (m_b0 != -1) {
        g_nMenus_742240--;
        g_menus_742240[m_b0] = g_menus_742240[g_nMenus_742240];
        g_menus_742240[m_b0]->m_b0 = m_b0;
        m_b0 = -1;
    }
}
// 41BB00 SubtitleGump::~SubtitleGump: Destructor: frees the text copy, leaves the table of placed windows, base destructor.
C742428::~C742428()
{
    if (m_ec) {
        FUN_007108e0(m_ec);
        m_ec = 0;
    }
}
B41BB00 *g_menus_41BB00[30];
