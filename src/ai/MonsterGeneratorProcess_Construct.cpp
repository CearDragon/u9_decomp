/* twin of 005E8AB0 (auto_twin.py) */
#include "ai/MonsterGeneratorProcess.h"
char g_strUseValveProcess_5E99C0[4];
// 5E99C0 MonsterGeneratorProcess::MonsterGeneratorProcess: Constructor: a process that acts once for a monster generator.
K5E99C0::K5E99C0(int *s) : Base_UseValveProcess(s)
{
    SetName(g_strUseValveProcess_5E99C0);
    m18 = 0x0;
    SetRunMask(0x3f);
}
