/* Family of 0x636070 (342 B): 3 members byte-matched from one template
 * (famgen.py; template 636070.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
struct StreamSaver { void Write(void *, int, int, int); };
extern StreamSaver *g_saver;
struct SvBaseA { virtual int Save(int *s); };

class C636070 : public SvBaseA {
public:
    virtual int Save(int *s);
};
// 636070 AvatarProximityProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C636070::Save(int *s)
{
    int v;
    SvBaseA::Save(s);
    v = 0x1;
    g_saver->Write(&v, 4, 1, 0);
    g_saver->Write((char *)this + 0x170, 4, 1, 0);
    g_saver->Write((char *)this + 0x174, 4, 1, 0);
    g_saver->Write((char *)this + 0x178, 4, 1, 0);
    g_saver->Write((char *)this + 0x17c, 0xc, 1, 0);
    g_saver->Write((char *)this + 0x188, 4, 1, 0);
    g_saver->Write((char *)this + 0x18c, 4, 1, 0);
    g_saver->Write((char *)this + 0x190, 4, 1, 0);
    g_saver->Write((char *)this + 0x194, 4, 1, 0);
    s = 0;
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    return 1;
}

class C631610 : public SvBaseA {
public:
    virtual int Save(int *s);
};
// 631610 AnimatePortcullisProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C631610::Save(int *s)
{
    int v;
    SvBaseA::Save(s);
    v = 0x2;
    g_saver->Write(&v, 4, 1, 0);
    g_saver->Write((char *)this + 0x170, 4, 1, 0);
    g_saver->Write((char *)this + 0x178, 4, 1, 0);
    g_saver->Write((char *)this + 0x180, 4, 1, 0);
    g_saver->Write((char *)this + 0x17c, 0x4, 1, 0);
    g_saver->Write((char *)this + 0x184, 4, 1, 0);
    g_saver->Write((char *)this + 0x188, 4, 1, 0);
    g_saver->Write((char *)this + 0x174, 4, 1, 0);
    g_saver->Write((char *)this + 0x18c, 4, 1, 0);
    s = 0;
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    return 1;
}

class C653D50 : public SvBaseA {
public:
    virtual int Save(int *s);
};
// 653D50 PuzzleTimerProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C653D50::Save(int *s)
{
    int v;
    SvBaseA::Save(s);
    v = 0x1;
    g_saver->Write(&v, 4, 1, 0);
    g_saver->Write((char *)this + 0x170, 4, 1, 0);
    g_saver->Write((char *)this + 0x174, 4, 1, 0);
    g_saver->Write((char *)this + 0x178, 4, 1, 0);
    g_saver->Write((char *)this + 0x17c, 0x4, 1, 0);
    g_saver->Write((char *)this + 0x180, 4, 1, 0);
    g_saver->Write((char *)this + 0x184, 4, 1, 0);
    g_saver->Write((char *)this + 0x188, 4, 1, 0);
    g_saver->Write((char *)this + 0x18c, 4, 1, 0);
    s = 0;
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    return 1;
}
