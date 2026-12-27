#pragma once
struct BMgr { int LoadFrame(int, int); };
struct ObjG { void DrawSprite(int, int, int); };
struct Snd_00742DF0 { void SetMasterVolume(int, int); void SetMusicVolume(int, int); void SetSpeechVolume(int, int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern Snd_00742DF0 *g_Snd_00742DF0;
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, int, int);
void operator delete(void *);
struct Rc_00742BC8 { int l, t, r, b; };
struct Own_00742BC8 { char pad[0x2c]; Rc_00742BC8 rc; };
struct Ev_00742DF0 { int type; };
class BookElement {
public:
    BookElement(Own_00742BC8 *o, int id) : f4(0), f8(0), f0c(o) { rc = o->rc; f20 = id; }
    virtual ~BookElement();
    virtual int vf004(Ev_00742DF0 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int GetType();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_00742BC8 *f0c;
    Rc_00742BC8 rc;
    int f20;
};
class BookSlider;
struct Par_00742DF0 { char _p[0x174]; BookSlider *f174; };
class BookSlider : public BookElement {
public:
    BookSlider(Own_00742BC8 *o, int id, int y, float *p, int mode);
    virtual ~BookSlider();
    virtual int vf004(Ev_00742DF0 *, int, int);
    virtual void vf010();
    virtual int GetType();
    float *f24;
    float f28;
    int f2c;
};
