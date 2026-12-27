#include "sound/PlaySoundProcess.h"

// 61B570 PlaySoundProcess::PlaySoundProcess: Constructor: a process that plays one of the two sounds of the Gypsy scene.
PlaySoundProcess::PlaySoundProcess(unsigned id, int p2)
{
    SetName(str_PlaySoundProcess);
    m18 = 0;
    SetRunMask(0x3f);
    m_d8.set(id);
    m_dc = p2;
}

// 61B710 PlaySoundProcess::Run: Plays the card sound (0 fade out, 1 fade in) and ends.
void PlaySoundProcess::Run()
{
    switch (m_dc) {
    case 1:
        Sound_PlayByName_61B610(s_res3_PSP, s_gypsy2_PSP, 0);
        break;
    case 0:
        Sound_PlayByName_61B610(s_res2_PSP, s_gypsy1_PSP, 0);
        break;
    }
    vf02C();
}
