#include "usecode/AnimateChestOfFourProcess.h"
#include "io/MemoryMappedFile_5E5390.h"

// 5E5B30 AnimateChestOfFourProcess::AnimateChestOfFourProcess: Constructor for an object; sets the name and process type 0x3B.
AnimateChestOfFourProcess::AnimateChestOfFourProcess(int *s) : Base_AnimateChestOfFourProcess(s)
{
    SetName(str_acf);
    m18 = 0x3b;
    SetRunMask(0x3f);
}

// 5E5BA0 AnimateChestOfFourProcess::Save: Writes the base part and record version 1 with four spare numbers.
int AnimateChestOfFourProcess::Save(int *s)
{
    Base_AnimateChestOfFourProcess::Save(s);
    int v = 1;
    g_saver->Write(&v, 4, 1, 0);
    g_saver->Write(&m170, 4, 1, 0);
    g_saver->Write(&m174, 4, 1, 0);
    g_saver->Write(&m178, 4, 1, 0);
    g_saver->Write(&m17c, 4, 1, 0);
    g_saver->Write(&m180, 4, 1, 0);
    g_saver->Write(&m184, 12, 1, 0);
    g_saver->Write(&m190, 12, 1, 0);
    s = 0;
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    return 1;
}

// 5E5CE0 AnimateChestOfFourProcess::Load: Reads what Save wrote.
int AnimateChestOfFourProcess::Load(int *s)
{
    Base_AnimateChestOfFourProcess::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, 0);
    if (v != 1) return 0;
    g_saver->Read(&m170, 4, 1, 0);
    g_saver->Read(&m174, 4, 1, 0);
    g_saver->Read(&m178, 4, 1, 0);
    g_saver->Read(&m17c, 4, 1, 0);
    g_saver->Read(&m180, 4, 1, 0);
    g_saver->Read(&m184, 12, 1, 0);
    g_saver->Read(&m190, 12, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    return 1;
}

// 5E5E20 AnimateChestOfFourProcess::Init: Empty: this process has no start step.
void Stream_5E5390::e1() {}

// 5E5E30 AnimateChestOfFourProcess::Run: Empty: the process was never finished.
void Stream_5E5390::e2() {}
