#include "light/WorldClock.h"
#include "game/GameTime.h"

// 42F150 WorldClock::WorldClock: Constructor of the clock process, which runs in all game states.
WorldClock::WorldClock()
{
    SetName(str_WorldClock_a);
    m18 = 0;
    SetRunMask(0x7f);
}
// 42F200 WorldClock::Run: Adds the frame time to the time of day and counts the days.
void WorldClock::Run()
{
    m_t.a += g_83d3a0;
    while (m_t.a > 0xc5c100) {
        m_t.a -= 0xc5c100;
        m_t.b++;
    }
}
// 42F320 WorldClock::Save: Writes the time and the frame times; returns 1.
int WorldClock::Save(int *s)
{
    int ver;
    Base_WorldClock::Save(s);
    ver = 1;
    g_saver->Write(&ver, 4, 1, (int)s);
    g_saver->Write(&m_t.a, 8, 1, (int)s);
    g_saver->Write(&g_83d39c, 4, 1, (int)s);
    g_saver->Write(&g_83d3a0, 4, 1, (int)s);
    g_saver->Write(&g_83d3a8, 4, 1, (int)s);
    g_saver->Write(&g_83d3ac, 4, 1, (int)s);
    return 1;
}
// 42F3C0 WorldClock::Load: Reads them again; returns 0 if the version is not 1.
int WorldClock::Load(int *s)
{
    int ver;
    Base_WorldClock::Load(s);
    g_saver->Read(&ver, 4, 1, (int)s);
    if (ver != 1)
        return 0;
    g_saver->Read(&m_t.a, 8, 1, (int)s);
    g_saver->Read(&g_83d39c, 4, 1, (int)s);
    g_saver->Read(&g_83d3a0, 4, 1, (int)s);
    g_saver->Read(&g_83d3a8, 4, 1, (int)s);
    g_saver->Read(&g_83d3ac, 4, 1, (int)s);
    return 1;
}

extern int g_83d3b0_O12a;                       // 0x83D3B0
// 42F2E0 WorldClock::~WorldClock: Destructor: clears the pointer to the clock.
WorldClock::~WorldClock() { g_83d3b0_O12a = 0; }

// 42F470 WorldClock::Terminate: Clears the pointer to the clock and ends the process.
void WorldClock_42F470::Terminate() { g_83d3b0 = 0; BaseWC_42F470::Terminate(); }
