#include "debug/DebugAxes.h"
// 4394A0 SpeechCodec_Create: Creates the decoder of a speech file: 0 PCM, 1 EA-XA, 2 MicroTalk; null for others.
Base_4397A0 *__fastcall SpeechCodec_Create(Dev_4394A0 *d) {
    Base_4397A0 *r = 0;
    switch (d->GetHeader()->codec) {
    case 0: r = new Pcm_439660(d); break;
    case 1: r = new Xa_43B100(d); break;
    case 2: r = new Mt_4397A0(d); break;
    }
    return r;
}
