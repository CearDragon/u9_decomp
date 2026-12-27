#ifndef GAMETICK_H
#define GAMETICK_H
typedef unsigned int u32;

struct StreamSaver {                     /* 0x522160 save, 0x5221B0 Read (shared, mapped in manifest) */
    void Write(void *, int, int, int);
    void Read(void *, int, int, int);
};
struct Bc_GameTick; struct Cc_GameTick;
struct Av_GameTick {                     /* object at 0x850228 */
    virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00C();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    char _04[0xbc - 4];
    Bc_GameTick *m_bc;                   /* +0xbc */
    char _c0[0xcc - 0xc0];
    Cc_GameTick *m_cc;                   /* +0xcc */
    char _d0[0xe8 - 0xd0];
    float m_e8;                          /* +0xe8 */
    void RunFrame(int);
    void SaveState(void *);
    void LoadState(void *);
};
class ProcessBase {
public:
    virtual void *DeletingDtor(u32);
    virtual void Run();
    virtual int vf008(void *);
    virtual int Load(void *);
    virtual void slot010();
    virtual void vf014();
    void xtor_005DD930();
};
class GameTick : public ProcessBase {
public:
    virtual void *DeletingDtor(u32);
    virtual void Run();
    virtual int vf008(void *);
    virtual int Load(void *);
    virtual void vf014();
    void xtor_0049CEC0();
    char _pad[0xa4];
    int ring[128];     /* +0xa8 frame-time ring */
    int idx;           /* +0x2a8 */
    int last;          /* +0x2ac last timeGetTime */
    int delta;         /* +0x2b0 */
};
extern StreamSaver *g_saver_GameTick;   /* 0xAD126C */
extern Av_GameTick *g_Av_GameTick;               /* 0x850228 */
extern int g_flag_GameTick;                      /* 0x850240 */
extern unsigned long g_lastTick_GameTick;        /* 0x850244 */
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);   /* 0x740110 */
extern "C" unsigned long (__stdcall *g_timeGetTime)(void);    /* 0x740400 */
void __cdecl FUN_007108e0(void *);
#endif
