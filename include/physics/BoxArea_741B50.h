struct V3_00741B50 { int x, y, z; };
struct Seg_00741B50 {            // 0x18 B
    int x0, y0; short z0; short p0;
    int x1, y1; short z1; short p1;
    int fn1(int *p);             // 0x412980
    double fn2(int *p);          // 0x412A60
};
class BoxArea {
public:
    virtual int IsValid();
    virtual int ContainsPoint(int *p);
    virtual V3_00741B50 GetCenter();
    virtual int GetMaxExtent();
    virtual double DistanceTo(int *p);
    virtual int vf014(int *p, int n);
    virtual int vf018();
    virtual int vf01C();
    virtual int vf020();
    virtual int vf024();
    int Write(int *p, int n);  // 0x4132B0
    int f4;
    char _p1[0x54];
    int f5c;
    int f60;
    int count;
    Seg_00741B50 seg[1];
};
