/* O12b: version word written / read in front of the GameTick data (4A0090, 4A00D0) */
#ifndef O12B_4A0090_H
#define O12B_4A0090_H
struct Saver_4A0090 {
    void Write(void *, int, int, void *);
    void Read_5221B0(void *, int, int, void *);
};
extern Saver_4A0090 *g_saver_4A0090;             /* 0xAD126C */
struct Av_4A0090 {
    int SaveState(void *);
    int LoadState(void *);
};
#endif
