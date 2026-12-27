/* SpeechCodec: fun_004395b0, fun_00439620 (Z20u_sonnet) */
#include "sound/SpeechCodec.h"
inline SpeechCodec::~SpeechCodec() { FUN_007108e0(m_08); FUN_007108e0(m_0c); }
SpeechCodec::SpeechCodec() { m_08 = 0; }
// 439620 SpeechCodec::Reset: Frees the buffers and clears their sizes so that the stream can start again; returns 1.
char SpeechCodec::Reset() { FUN_007108e0(m_08); FUN_007108e0(m_0c); m_10 = 0; m_14 = 0; return 1; }
