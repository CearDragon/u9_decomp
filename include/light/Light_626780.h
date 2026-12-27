// Region_6253E0: light of a burning object (0x626780, O8g)
#ifndef REGION_626780_H
#define REGION_626780_H
struct P3_626780;
struct V3_626780 {
    float x, y, z;
    V3_626780() {}
    V3_626780(int, int, int);                               // 0x5B35D0
    V3_626780(const V3_626780 &);                           // 0x5B3560
    V3_626780(const P3_626780 &);                           // 0x5B3580
    V3_626780 &operator=(const V3_626780 &);                // 0x5B37D0
    V3_626780 operator+(const V3_626780 &) const;           // 0x5B3840
};
struct P3_626780 {                                          // map position
    int x, y; short z;
    P3_626780(const V3_626780 &v) { set(&v); }
    P3_626780 *set(const V3_626780 *);                      // 0x4DCD80
    P3_626780 operator+(const P3_626780 &) const;           // 0x628ED0
};
struct Mat_626780 { float m[12]; Mat_626780(); void TransformPointTo(const V3_626780 *, V3_626780 *); };   // 0x4E1D50, 0x4E1F60
struct Quat_626780 { float w; V3_626780 v; Quat_626780(); void ToMatrixTransposed(Mat_626780 *); };          // 0x4FF5C0, 0x500FF0
struct Obj_626780 {
    char _0[0xa]; unsigned short type;                      // +0x0a
    P3_626780 GetPosition();                                        // 0x4BE730
    Quat_626780 GetRotation();                                      // 0x4BECE0
};
struct Rec_626780 { int a, b; Obj_626780 *id; };
extern Rec_626780 *g_Recs_626780;                           // 0x8515D0
struct Slot_626780 {
    int v;
    Slot_626780(const Slot_626780 &);                       // 0x408870
    ~Slot_626780() { Release(v); v = 0; }
    void Release(int);                                      // 0x4C3B90
    void AssertValid();                                           // 0x4C4E30
    Obj_626780 *Get();                                      // 0x408BA0
    Obj_626780 *obj() { AssertValid(); return g_Recs_626780[v].id; }
    int getprop(int);                                       // 0x4C5640
};
struct Light_626780 {                                       // 0x50 bytes
    unsigned flags; char _4[0x4c];
    Light_626780(unsigned char r, unsigned char g, unsigned char b, V3_626780 pos, float, float range, int); // 0x4D5F10
    void setOffset(V3_626780);                              // 0x4D6090
    void SetRadius(float);
    void SetFlickerRate(float);
    void SetFlickerDepth(float);
    void SetFlickerKind(int);
    void SetFlickerColorShift(float);
};
struct Lights_626780 {
    void AttachLight(Light_626780 *, Slot_626780, int);             // 0x4D6A00
    void RemoveLightOfObject(Slot_626780, int);                          // 0x4D6CB0
};
extern Lights_626780 g_Lights_626780;                       // 0x8515F0
void __fastcall Light_CreateForItem(int, Slot_626780, float);
#endif
