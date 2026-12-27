#include "conversation/SpeechGump_742490_2.h"
#include "conversation/SpeechGump_742490.h"

// 41C190 SpeechGump::~SpeechGump: Destructor: stops the speech of the object and frees the text.
D_5f::~D_5f() {
    if (slot.live())
        g_snd_5f->StopSpeech(Slot_5376E0(slot));
}

// 41C2B0 SpeechGump::Draw: Draws the text only if subtitles are wanted.
void SpeechGump::Draw(int a, int b, int c)
{
    if (fF0)
        ObjectGump::Draw(a, b, c);
}
