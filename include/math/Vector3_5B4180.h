struct V_5B4180;
struct M_5B4180;
struct Q_5B4180 { char b[16]; Q_5B4180(); void SetFromEuler(int, int, float); void ToMatrixTransposed(M_5B4180 *); };
struct M_5B4180 { char b[48]; M_5B4180(); void TransformPointTo(float *, V_5B4180 *); };
struct V_5B4180 { float x, y, z; void rot2(V_5B4180 *out, float a); };
