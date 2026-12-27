#ifndef WORLDCLOCK_H
#define WORLDCLOCK_H
struct StreamSaver_00745F38 { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver_00745F38 *g_saver;
extern int g_83d3a0;
extern int g_83d39c;
extern int g_83d3a8;
extern int g_83d3ac;
extern "C" const char str_WorldClock_a[];
struct Base_WorldClock {
    Base_WorldClock();
    virtual ~Base_WorldClock();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual void vf02C();
    virtual int vf030(); virtual int vf034();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xa8 - 0x1c];
};
class WorldClock : public Base_WorldClock {
public:
    WorldClock();
    virtual ~WorldClock();
    virtual void Run();
    virtual int Save(int *);
    virtual int Load(int *);
    struct T_WorldClock { unsigned a; int b; T_WorldClock() { a = 0; b = 0; } } m_t;
};
#endif
