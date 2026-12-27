struct StreamSaver { void Write(void *, int, int, int); void Read(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Base_AnimateChestOfFourProcess {
    Base_AnimateChestOfFourProcess(int *);
    virtual ~Base_AnimateChestOfFourProcess();
    virtual int vf004();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual int vf010(); virtual int vf014(); virtual int vf018(); virtual int vf01C();
    virtual int vf020(); virtual int vf024(); virtual int vf028(); virtual int vf02C();
    virtual int vf030(); virtual int vf034(); virtual int vf038(); virtual int vf03C(unsigned);
    virtual int vf040(); virtual int vf044(); virtual int vf048(); virtual int vf04C();
    virtual int vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0x170 - 0x1c];
};
extern "C" const char str_acf[];
struct V3_AnimateChestOfFourProcess { int x, y, z; };
class AnimateChestOfFourProcess : public Base_AnimateChestOfFourProcess {
public:
    AnimateChestOfFourProcess(int *);
    virtual ~AnimateChestOfFourProcess();
    virtual int Save(int *);
    virtual int Load(int *);
    virtual void vf054();
    int m170, m174, m178, m17c, m180;
    V3_AnimateChestOfFourProcess m184, m190;
};
