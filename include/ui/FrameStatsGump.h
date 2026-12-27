#ifndef C00753830_H
#define C00753830_H
struct S12_00753830 { unsigned v; unsigned nv; char c; S12_00753830(unsigned); S12_00753830(const S12_00753830 &); };
struct Gfx_00753830 {
    virtual void g00(); virtual void g04(); virtual void g08(); virtual void g0c();
    virtual void g10(); virtual void g14(); virtual void g18(); virtual void g1c(int);
    char _p4[0x14 - 4];
    int w14; int h14; int i18; int mode;
    char _p24[0x43c - 0x24];
    unsigned short *fb;
};
extern Gfx_00753830 *g_Gfx_00753830;
extern char g_strFps_00753830[];
extern char g_strBogus_00753830[];
extern char g_strBadDepth_00753830[];
extern char g_strFmt_00753830[];
void Debug_Print(char *);
char *f714cd0(const char *);
extern "C" int sprintf(char *, const char *, ...);
class LabelGump {
public:
    LabelGump(S12_00753830, int, int, const char *);
    virtual ~LabelGump();
    virtual void Draw(int, int, int);
    void SetText_41ABC0(int, char *);
    char _b[0x78];
};
class FrameStatsGump : public LabelGump {
public:
    FrameStatsGump(int);
    virtual ~FrameStatsGump();
    int OnMouse(int);
    void Draw_5CEBA0(int, int, int);
    int f7c, f80, f84, f88, f8c;
    char *f90;
};
#endif
