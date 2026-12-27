// Developer window of 1.18 and older: what the NPCs that the NPC manager handles are doing.
#if U9_VER < 119
#ifndef NPCLISTWINDOW_4FAEF0_H
#define NPCLISTWINDOW_4FAEF0_H
#include "actor/DebugWindow_4FAEF0.h"
#include "actor/NpcDebugRecords_4FAEF0.h"
struct ActiveNpc {                      // entry of the list of the NPC manager
    int m_0;
    ActiveNpc *m_next;                  // +0x04
    ActorControl *m_control;            // +0x08
    NpcRecord *m_npc;                   // +0x0C
    char _10[0x20 - 0x10];
    int m_number;                       // +0x20
    int m_stunned;                      // +0x24
    char _28[0x40 - 0x28];
    int m_inCombat;                     // +0x40
    char _44[0x54 - 0x44];
    int m_nearAvatar;                   // +0x54
    char _58[0x104 - 0x58];
    int m_attack;                       // +0x104
};
struct NpcMgr { char _0[0x800]; ActiveNpc *m_first; };
extern NpcMgr *g_Npc;
struct NpcListWindow : MonoConsole {
    int m_open;                         // +0xFC4
    int m_redraw;                       // +0xFC8
    unsigned long m_lastTick;           // +0xFCC
    int m_lines;                        // +0xFD0
    NpcListWindow() { Reset(); }
    void Reset();
    void Show();
    void Hide();
    void Update();
};
extern NpcListWindow *g_npcListWindow;
void NpcListWindow_Open();
void NpcListWindow_Close();
void NpcListWindow_Update();
#endif
#endif
