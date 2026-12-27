struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct Base_animateWindmill {
    Base_animateWindmill();
    Base_animateWindmill(int *);
    virtual ~Base_animateWindmill();
    virtual int vf004();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int AddObject(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0x170 - 0x1c];
};
extern "C" const char str_aw_a[];
extern "C" const char str_aw_b[];
class animateWindmill : public Base_animateWindmill {
public:
    animateWindmill();
    animateWindmill(int *);
    virtual ~animateWindmill();
    virtual int vf004();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void Init();
    int m170;
    float m174;
    float m178;
};
