static inline float absf(float x) { if (x >= 0.0f) return x; return -x; }
// 4E8F40 Math_MinMagnitude: Returns the smaller size of two numbers; negative if one of them is negative.
float __stdcall Math_MinMagnitude(float a, float b)
{
    if (a >= 0.0f && b >= 0.0f) {
        if (a < b)
            return a;
        return b;
    }
    { float rs_t = absf(a); a = rs_t; }
    float t = absf(b);
    if (a < t)
        return -a;
    return -t;
}
