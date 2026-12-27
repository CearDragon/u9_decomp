#ifndef O11E_43B670_H
#define O11E_43B670_H
/* EA-XA codec (class 0x743E68): fields used by the stereo block decoder */
struct Dev_43B670;
class SpeechCodecEaXa {
public:
    Dev_43B670 *m_04;
    void *m_08;
    void *m_0c;
    int m_10;
    int m_14;
    int c1[4];                                        /* 0x18: predictor coefficients */
    int c2[4];                                        /* 0x28 */
    int m_38, m_3c;                                   /* last sample, left and right */
    int m_40, m_44;                                   /* the one before */
    unsigned m_48, m_4c;
    virtual ~SpeechCodecEaXa();
    void DecodeMono(int, unsigned char *, short *);
    void DecodeStereo(int, unsigned char *, short *);
};
#endif
