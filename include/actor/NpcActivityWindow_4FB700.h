// Developer window of 1.18 and older: the activity of the NPCs of one map.
#if U9_VER < 119
#ifndef NPCACTIVITYWINDOW_4FB700_H
#define NPCACTIVITYWINDOW_4FB700_H
#include "actor/DebugWindow_4FAEF0.h"
#include "actor/NpcDebugRecords_4FAEF0.h"
struct Rec16 { int m_0; unsigned short m_parentMap; char _6[10]; };
extern Rec16 *g_Recs16;
extern int g_9913ac;                    // the map the window is opened for
extern const char *g_ActivityNames[];
struct NpcActivityWindow : MonoConsole {
    int m_open;                         // +0xFC4
    unsigned long m_lastTick;           // +0xFC8
    int m_lines;                        // +0xFCC
    int m_map;                          // +0xFD0
    NpcActivityWindow() { Reset(); }
    void Reset();
    void Show();
    void Hide();
    void Update();
    void SetMap(int map) { m_map = map; }
};
extern NpcActivityWindow *g_npcActivityWindow;
void NpcActivityWindow_Open();
void NpcActivityWindow_Close();
void NpcActivityWindow_Update();
#endif
#endif
