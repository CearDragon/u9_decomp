// Developer window of 1.18 and older: how the table of object handles is used.
#if U9_VER < 119
#ifndef ITEMHANDLEWINDOW_4FBB80_H
#define ITEMHANDLEWINDOW_4FBB80_H
#include "actor/DebugWindow_4FAEF0.h"
struct HandleObject { char _0[0x14]; unsigned char m_flags; };   // 0x10: in the fast area
struct Rec12 { int m_refs; int m_map; HandleObject *m_object; };
extern Rec12 *g_Recs;
extern int g_8515C4;                    // first free handle
extern unsigned g_8515CC;               // number of handles
struct MapOfAvatar { char _0[0x20]; int m_map; };
struct AvatarForMap { char _0[0xcc]; MapOfAvatar *m_position; };
extern AvatarForMap *g_avatarForMap;
struct ItemHandleWindow : MonoConsole {
    int m_open;                         // +0xFC4
    unsigned long m_lastTick;           // +0xFC8
    int m_used;                         // +0xFCC
    int m_free;                         // +0xFD0
    int m_usage;                        // +0xFD4
    int m_invalid;                      // +0xFD8
    int m_outOfFastArea;                // +0xFDC
    int m_offMap;                       // +0xFE0
    ItemHandleWindow() { Reset(); }
    void Reset();
    void Show();
    void Hide();
    void Count();
    void Update();
};
extern ItemHandleWindow *g_itemHandleWindow;
void ItemHandleWindow_Open();
void ItemHandleWindow_Close();
void ItemHandleWindow_Update();
#endif
#endif
