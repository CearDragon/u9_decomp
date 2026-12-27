/* Family of 0x6361D0 (340 B): 3 members byte-matched from one template
 * (famgen.py; template 6361D0.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)
struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct SvBaseB { virtual int Load(int *s); };

class C6361D0 : public SvBaseB {
public:
    virtual int Load(int *s);
};
// 6361D0 AvatarProximityProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C6361D0::Load(int *s)
{
    int v;
    SvBaseB::Load(s);
    g_saver->Read(&v, 4, 1, 0);
    if (v != 0x1)
        return 0;
    g_saver->Read((char *)this + 0x170, 4, 1, 0);
    g_saver->Read((char *)this + 0x174, 4, 1, 0);
    g_saver->Read((char *)this + 0x178, 4, 1, 0);
    g_saver->Read((char *)this + 0x17c, 0xc, 1, 0);
    g_saver->Read((char *)this + 0x188, 4, 1, 0);
    g_saver->Read((char *)this + 0x18c, 4, 1, 0);
    g_saver->Read((char *)this + 0x190, 4, 1, 0);
    g_saver->Read((char *)this + 0x194, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    return 1;
}

class C631770 : public SvBaseB {
public:
    virtual int Load(int *s);
};
// 631770 AnimatePortcullisProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C631770::Load(int *s)
{
    int v;
    SvBaseB::Load(s);
    g_saver->Read(&v, 4, 1, 0);
    if (v != 0x2)
        return 0;
    g_saver->Read((char *)this + 0x170, 4, 1, 0);
    g_saver->Read((char *)this + 0x178, 4, 1, 0);
    g_saver->Read((char *)this + 0x180, 4, 1, 0);
    g_saver->Read((char *)this + 0x17c, 0x4, 1, 0);
    g_saver->Read((char *)this + 0x184, 4, 1, 0);
    g_saver->Read((char *)this + 0x188, 4, 1, 0);
    g_saver->Read((char *)this + 0x174, 4, 1, 0);
    g_saver->Read((char *)this + 0x18c, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    return 1;
}

class C653EB0 : public SvBaseB {
public:
    virtual int Load(int *s);
};
// 653EB0 PuzzleTimerProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int C653EB0::Load(int *s)
{
    int v;
    SvBaseB::Load(s);
    g_saver->Read(&v, 4, 1, 0);
    if (v != 0x1)
        return 0;
    g_saver->Read((char *)this + 0x170, 4, 1, 0);
    g_saver->Read((char *)this + 0x174, 4, 1, 0);
    g_saver->Read((char *)this + 0x178, 4, 1, 0);
    g_saver->Read((char *)this + 0x17c, 0x4, 1, 0);
    g_saver->Read((char *)this + 0x180, 4, 1, 0);
    g_saver->Read((char *)this + 0x184, 4, 1, 0);
    g_saver->Read((char *)this + 0x188, 4, 1, 0);
    g_saver->Read((char *)this + 0x18c, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    g_saver->Read(&s, 4, 1, 0);
    return 1;
}
