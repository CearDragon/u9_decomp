#include "sound/Misc.h"
#include "sound/SpeechCodec.h"

// 439590 SpeechCodec::SpeechCodec: Stores the stream and clears the two buffers.
SpeechCodecg::SpeechCodecg(int a) : m_04(a) {
    m_08 = 0; m_0c = 0; m_10 = 0; m_14 = 0;
}

// 4395F0 SpeechCodec::~SpeechCodec: Frees the two buffers.
SpeechCodec::~SpeechCodec() { FUN_007108e0(m_08); FUN_007108e0(m_0c); }
