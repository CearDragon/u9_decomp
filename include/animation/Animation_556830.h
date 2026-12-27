// Area_556830: keyframe track container (Item = one track, Reg = set of tracks)
void FUN_007108e0(void *);
char *FUN_007108f0(unsigned);

struct Hv3_556830 {
    float x, y, z;
    Hv3_556830() {}
    Hv3_556830(float, float, float);
    Hv3_556830 &operator=(const Hv3_556830 &);
    Hv3_556830 operator-(const Hv3_556830 &);
    Hv3_556830 Times(float);
    Hv3_556830 Plus(const Hv3_556830 &);
};
struct Q_556830 {
    float w;
    Hv3_556830 v;
    Q_556830();
};
Q_556830 __fastcall Quaternion_Slerp(const Q_556830 *, const Q_556830 *, float);
struct Pose_556830 {
    Q_556830 q;
    Hv3_556830 pos;
};
// one key: 0x2c bytes
struct Elem_556830 {
    int key;
    Q_556830 q;
    Hv3_556830 pos;
    Hv3_556830 scale;
    Elem_556830() { key = 0; pos = Hv3_556830(0, 0, 0); scale = Hv3_556830(1, 1, 1); }
};
// one track: 0x30 bytes
struct Item_556830 {
    char *name;      // +0
    int id;          // +4
    int count;       // +8
    Elem_556830 *arr;// +0xc
    Elem_556830 *cur;// +0x10
    Pose_556830 pose; // +0x14
    Item_556830();
    ~Item_556830();
    void SetName(const char *);
    void FreeName();
    Item_556830 &operator=(const Item_556830 &);
    void InsertKeyframe(const Elem_556830 *);
};
// registry of tracks: 0x38 bytes
struct Reg_556CD0 {
    int *cur;      // +0
    int *ids;      // +4
    int m8;
    int count;     // +0xc
    Item_556830 *items; // +0x10
    int m14;
    int *m18;
    int m1c;
    int *m20;
    int m24, m28, m2c, m30, m34;
    Reg_556CD0();
    char hasId(int);
    char AddBoneTrack(Item_556830 *);
    char GetBoneRotation(int, int, Q_556830 *, int *);
    char GetBonePose(int, int, Pose_556830 *, int *);
    ~Reg_556CD0();
};
// holder of one Reg
struct RegHolder_557580 {
    Reg_556CD0 *p;
    void AnimationPtr_Release();
};
struct Con_5574D0 { int pad; Con_5574D0(); ~Con_5574D0(); };
extern Con_5574D0 g_5574d0;
// 0x74-byte struct, init at 0x557510
void __fastcall Reset_557510(int *);
struct Tw_557500 { int a[29]; Tw_557500(); };
