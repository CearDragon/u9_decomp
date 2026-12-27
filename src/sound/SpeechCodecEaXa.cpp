#include "sound/SpeechCodecEaXa_43A410.h"
// 43B530 SpeechCodecEaXa::DecodeMono: Decodes mono blocks of 28 samples.
void Codec_43B100::DecodeMono(int n, unsigned char *src, short *dst) {
    short *d = dst;
    int h2 = m_40;
    int h1 = m_38;
    if (n > 0) {
        unsigned blocks = (unsigned)(n + 0x1b) / 0x1c;
        do {
            unsigned b = *src;
            int c1 = *(int *)((char *)this + (b >> 4) * 4 + 0x18);
            int c2 = *(int *)((char *)this + (b >> 4) * 4 + 0x28);
            int sh = (b & 0xf) + 8;
            src++;
            short *end = d + 0x1c;
            for (; d < end; d += 2, src++) {
                int v = (c2 * h2 + c1 * h1 + 0x80 + ((int)((unsigned)(*src >> 4) << 28) >> sh)) >> 8;
                if (v < -0x8000) v = -0x8000; else if (v > 0x7fff) v = 0x7fff;
                d[0] = (short)v;
                h2 = v;
                v = (c2 * h1 + h2 * c1 + 0x80 + (((int)(*src << 28)) >> sh)) >> 8;
                if (v < -0x8000) v = -0x8000; else if (v > 0x7fff) v = 0x7fff;
                d[1] = (short)v;
                h1 = v;
            }
        } while (--blocks);
    }
    m_38 = h1;
    m_40 = h2;
}
// 43B100 SpeechCodecEaXa::SpeechCodecEaXa: Sets the four predictor pairs and the block sizes (15 bytes for 28 samples per channel).
Codec_43B100::Codec_43B100(int a) : B_43B100(a) {
    m_18 = 0;
    m_1c = 0xf0;
    m_20 = 0x1cc;
    m_24 = 0x188;
    m_28 = 0;
    m_2c = 0;
    m_30 = -0xd0;
    m_34 = -0xdc;
    m_38 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
    Info_43B100 *i = m_04->GetHeader();
    m_48 = i->f34 * 15;
    m_4c = (i->f30 * i->f34 * 28) / 8;
    m_0c = op_new_43b100(m_4c);
    m_14 = 0;
}
// 43CC10 AI_Base::OnMoveObstructed: Notification that the movement controller cannot make its step; empty in the base.
void Sub_43CC10::OnMoveObstructed(int, int) {}
// 43CC20 AI_Base::OnSpellFinished: Notification that a cast spell is over; empty in the base.
void Sub_43CC10::OnSpellFinished(int, int) {}
// 43CC90 AI_Base::OnEffectEvent: Notification from an effect object (event number, effect); empty in the base.
void Sub_43CC10::OnEffectEvent(int, int) {}
// 43D210 AI_Base::ShouldKeepApproaching: Asked by a pathfinder that follows an NPC: 1 = go on, 0 = close enough. The base always goes on.
int Base_43D210::ShouldKeepApproaching(int) { return 1; }
// 43FA10 AI_Base::IsInvulnerable: Returns 1 if the creature takes no damage: permanent flag or the short time after a hit.
char Mob_43FA10::IsInvulnerable() { if (!(info->f48 & 1) && !(info->fc4 & 4)) return 0; return 1; }
// 43FA30 AI_Base::TickHitProtection: Counts down the invulnerability time after a hit and ends it at 0; called every frame.
void Mob_43FA10::TickHitProtection(unsigned n) {
    Info_43FA10 *i = info;
    if (i->fc4 & 4) {
        unsigned d = f30;
        if (d >= n) d = n;
        f30 -= d;
        if (!f30) i->fc4 &= ~4;
    }
}
// 43FB00 AI_Base::IsPathBlocked: Returns 1 after four failed paths in a row.
char Mob_43FA10::IsPathBlocked() { return f64 >= f68; }
V3_43B8A0 g_84e560_43b8a0(1.0f, 1.0f, 1.0f);
