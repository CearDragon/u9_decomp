// Developer window of 1.18 and older: the NPCs that walk on the highway (the long distance paths).
#if U9_VER < 119
#ifndef NPCHIGHWAYWINDOW_4FB3B0_H
#define NPCHIGHWAYWINDOW_4FB3B0_H
#include "actor/DebugWindow_4FAEF0.h"
#include "actor/NpcDebugRecords_4FAEF0.h"
struct HighwayWalker {                  // 0x24 bytes
    unsigned char m_flags;              // +0x00; 1: finds its way with the path finder
    int m_npc;                          // +0x04, index in g_NpcTable
    int m_path;                         // +0x08
    int m_step;                         // +0x0C
    char _10[0x24 - 0x10];
};
#pragma pack(push, 2)
struct HighwayRoute { char _0[0xa]; unsigned short *m_nodes; };   // 14 bytes
#pragma pack(pop)
struct HighwayMgr {
    char _0[0xc];
    HighwayRoute *m_routes;             // +0x0C
    HighwayWalker m_walkers[64];        // +0x10
    int m_count;                        // +0x910
};
extern HighwayMgr *g_highwayMgr;
struct NpcHighwayWindow : MonoConsole {
    int m_open;                         // +0xFC4
    unsigned long m_lastTick;           // +0xFC8
    int m_lines;                        // +0xFCC
    NpcHighwayWindow() { Reset(); }
    void Reset();
    void Show();
    void Hide();
    void Update();
};
extern NpcHighwayWindow *g_npcHighwayWindow;
void NpcHighwayWindow_Open();
void NpcHighwayWindow_Close();
void NpcHighwayWindow_Update();
#endif
#endif
