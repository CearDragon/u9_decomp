/* Family of 0x5E9200 (222 B): 4 members byte-matched from one template
 * (famgen.py; template 5E9200.cpp). Shared declarations first. */
#define FAMIMM(off, v, s, w) (v)

struct StreamSaver { void Write(void *, int, int, int); };
extern StreamSaver *g_saver;
struct SvBaseA { virtual int Save(int *s); };
int SvBaseA::Save(int *) { return 0; }

class C5E9200 : public SvBaseA {
public:
    virtual int Save(int *s);
};
// 5E9200 FloatingItemProcess::Save: Writes place and phases to the save game (version 1); returns 1.
int C5E9200::Save(int *s)
{
    int v;
    SvBaseA::Save(s);
    v = 0x1;
    g_saver->Write(&v, 4, 1, 0);
    g_saver->Write((char *)this + 0x178, 0xc, 1, 0);
    g_saver->Write((char *)this + 0x170, 0x4, 1, 0);
    g_saver->Write((char *)this + 0x174, 0x4, 1, 0);
    s = 0;
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    return 1;
}

class C5E5FD0 : public SvBaseA {
public:
    virtual int Save(int *s);
};
// 5E5FD0 AnimateWardrobeProcess::Save: Writes the base part and the door state (version 2).
int C5E5FD0::Save(int *s)
{
    int v;
    SvBaseA::Save(s);
    v = 0x2;
    g_saver->Write(&v, 4, 1, 0);
    g_saver->Write((char *)this + 0x170, 0x4, 1, 0);
    g_saver->Write((char *)this + 0x174, 0x4, 1, 0);
    g_saver->Write((char *)this + 0x178, 0x1, 1, 0);
    s = 0;
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    return 1;
}

class C6342B0 : public SvBaseA {
public:
    virtual int Save(int *s);
};
// 6342B0 AttracterRepellerProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C6342B0::Save(int *s)
{
    int v;
    SvBaseA::Save(s);
    v = 0x1;
    g_saver->Write(&v, 4, 1, 0);
    g_saver->Write((char *)this + 0x170, 0x4, 1, 0);
    g_saver->Write((char *)this + 0x174, 0x4, 1, 0);
    g_saver->Write((char *)this + 0x178, 0x4, 1, 0);
    s = 0;
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    return 1;
}

class C634F50 : public SvBaseA {
public:
    virtual int Save(int *s);
};
// 634F50 FireBallProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C634F50::Save(int *s)
{
    int v;
    SvBaseA::Save(s);
    v = 0x1;
    g_saver->Write(&v, 4, 1, 0);
    g_saver->Write((char *)this + 0x170, 0x4, 1, 0);
    g_saver->Write((char *)this + 0x174, 0x10, 1, 0);
    g_saver->Write((char *)this + 0x184, 0xc, 1, 0);
    s = 0;
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    g_saver->Write(&s, 4, 1, 0);
    return 1;
}
