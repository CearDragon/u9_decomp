// class model: AvatarAnimCon : Base_AAC (animation controller, big object; 0x3a8.. = four handle ids + yaw float at 0x3b8)
#ifndef AAC_H
#define AAC_H
struct V3_AAC {
    float x, y, z;
    V3_AAC() {}
    V3_AAC(float, float, float);                // 0x5B35B0
    V3_AAC &operator=(const V3_AAC &);          // 0x5B37D0
    float dot(const V3_AAC &);                  // 0x5B3B70
    void sc(float);                             // 0x5B3980
};
struct Flg_AAC;
struct Vec_AAC { union { float w; int wi; }; V3_AAC v; Vec_AAC(); void SetAxisLetterAngle_Copy2(int, float); void axang(const V3_AAC &, float); };
struct Cat_AAC { void Light_MarkElementDirty(Flg_AAC *, int); };                          // 0x8515F0 object
extern Cat_AAC g_cat_AAC;
struct Flg_AAC {
    char _0[0xc4];
    unsigned flags;                 // +0xc4
    char _c8[0xf0 - 0xc8];
    int w;                          // +0xf0
    V3_AAC v;                       // +0xf4
    char _100[0x124 - 0x100];
    char b124;
    void SetRotation(Vec_AAC *);
};
struct Mgr_AAC { int FindId(const char *); };                            // *0xAD0F5C
extern Mgr_AAC *g_mgr_AAC;
extern char s_AAC_1[], s_AAC_2[], s_AAC_3[], s_AAC_4[], s_AAC_5[];       // 0x781470 + n*0x14
struct Obj1c { Flg_AAC *FindElement(int, int, int); };
class Base_AAC {
public:
    virtual ~Base_AAC();
    virtual void Run();
    Obj1c *GetModel();
    Base_AAC();                     // 0x557BD0
    void SetName(const char *);     // 0x5DDC40
    char _b0[0x14];
    int m18;                        // +0x18
    char _b1[0xe8];
    Obj1c *m104;                    // +0x104
    char _b2[0x3a4 - 0x100 - 4];
};
class AvatarAnimCon : public Base_AAC {
public:
    AvatarAnimCon();                // 0x416160
    virtual ~AvatarAnimCon();
    virtual void Run();
    int h3a8, h3ac, h3b0, h3b4;
    float f3b8;
};
#endif
