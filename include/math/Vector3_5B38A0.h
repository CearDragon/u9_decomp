#ifndef O12E_5B38A0_H
#define O12E_5B38A0_H
struct V3_5B38A0 {
    float x, y, z;
    V3_5B38A0 &Add(const V3_5B38A0 &);      // 5B38A0
    V3_5B38A0 &Scale(float);                // 5B3980
    float Dot(const V3_5B38A0 &) const;     // 5B3B70
};
#endif
