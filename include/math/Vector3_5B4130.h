extern "C" double sqrt(double);
extern "C" double atan2(double, double);
#pragma intrinsic(sqrt, atan2)
// O11c: vector / quaternion / matrix types of 5B3B10, 5B4130, 5B42D0
struct V3_5B4130;
struct M_5B4130 { char b[48]; M_5B4130(); void TransformPointTo(const V3_5B4130 *, V3_5B4130 *); };
struct Q_5B4130 { float w, x, y, z; void ToMatrixTransposed(M_5B4130 *) const; };
struct V3_5B4130 {
    float x, y, z;
    V3_5B4130() {}
    V3_5B4130(const V3_5B4130 &o) { x = o.x; y = o.y; z = o.z; }
    V3_5B4130(float a, float b, float c) { x = a; y = b; z = c; }
    void norm() {
        float len = (float)sqrt(x * x + y * y + z * z);
        float a = len < 0.0f ? -len : len;
        if (a > 0.0f) { x /= len; y /= len; z /= len; }
    }
    V3_5B4130 cross(const V3_5B4130 &b) const;
    V3_5B4130 RotatedBy(const Q_5B4130 &q) const;
    float GetYaw() const;
};
