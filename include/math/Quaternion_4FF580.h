/* D2d: unused quaternion functions (4FF580-5019F0) */
#pragma once
struct CfgItem_4FF580_D2d { virtual void vf000(); };
struct CfgEnt_4FF580_D2d { CfgItem_4FF580_D2d *item; char _4[0x44]; };
extern CfgEnt_4FF580_D2d g_cfg78b578_D2d[];
extern char g_cfgend78d228_D2d[];
void WriteAll();
struct Q_4FF580_D2d;
struct Mat_501260_D2d;
struct V3_4FF580_D2d {
    float x, y, z;
    V3_4FF580_D2d() {}
    V3_4FF580_D2d(const V3_4FF580_D2d &);                  /* 5B3560 */
    V3_4FF580_D2d &operator=(const V3_4FF580_D2d &);       /* 5B37D0 */
    void Normalize();                                      /* 5B3630 */
    float Dot(const V3_4FF580_D2d &) const;                /* 5B3B70 */
    void cross(V3_4FF580_D2d *, const V3_4FF580_D2d *) const;      /* 5B3B10 */
    float GetLength() const;                                     /* 5B3BA0 */
    void divi(float);                                      /* 5B39B0 */
    void Scale(float);                                     /* 5B3980 */
    void Subtract(const V3_4FF580_D2d &);                       /* 5B38D0 */
    V3_4FF580_D2d divk(float) const;                       /* 5B3940 */
    V3_4FF580_D2d diff(const V3_4FF580_D2d &) const;       /* 5B3870 */
    V3_4FF580_D2d Negated() const;                             /* 5B3820 */
    void RotatedBy(V3_4FF580_D2d *, const Q_4FF580_D2d *) const;         /* 5B4130 */
};
struct Q_4FF580_D2d {
    float w; V3_4FF580_D2d v;
    Q_4FF580_D2d() {}
    Q_4FF580_D2d(float a, const V3_4FF580_D2d &b) { w = a; v = b; }
    void set(float a, const V3_4FF580_D2d &b) { w = a; v = b; }
    void ToMatrix(Mat_501260_D2d *);
    void SetFromTwoVectors(const V3_4FF580_D2d &, const V3_4FF580_D2d &);
    void ToMatrix_Copy2(Mat_501260_D2d *);
    void Subtract(const Q_4FF580_D2d &);
    void Divide(float);
    int IsUnit();
    void MakeWPositive();
    Q_4FF580_D2d GetWithPositiveW();
    void RotateBy(const Q_4FF580_D2d &);
    Q_4FF580_D2d GetRotatedBy(const Q_4FF580_D2d &);
    void pos_D2d() { if (w < 0.0f) { w = -w; v = v.Negated(); } }
};
Q_4FF580_D2d *__fastcall Quaternion_Divide(Q_4FF580_D2d *, const Q_4FF580_D2d *, float);
Q_4FF580_D2d *__fastcall Quaternion_ShortestDifference(Q_4FF580_D2d *, const Q_4FF580_D2d &, const Q_4FF580_D2d &);
float __stdcall Angle_GetDifference(float, float);
