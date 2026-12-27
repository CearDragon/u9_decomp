// D3e: unused members of the vector class of 5B3440-5B42D0
struct M_D3e { char b[48]; M_D3e(); void TransformPointTo(const void *, void *); };      // 4E1D50, 4E1F60
struct Q_D3e { float w, x, y, z; Q_D3e(); void ToMatrixTransposed(M_D3e *); };             // 4FF5C0, 500FF0
struct V3_D3e {
    float x, y, z;
    V3_D3e() {}
    V3_D3e(float a, float b, float c) { x = a; y = b; z = c; }
    void Clear_5B3730();
    V3_D3e OffsetX(float);
    V3_D3e OffsetY(float);
    V3_D3e RotatedByX(float);
    V3_D3e RotatedByY(float);
};
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
