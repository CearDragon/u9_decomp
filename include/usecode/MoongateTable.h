#pragma once
struct V3_65B840 { float x, y, z; V3_65B840(int a, int b, int c); V3_65B840(const V3_65B840 &o); };
struct M_65B840 {
    int a, b; char *name; int c; float x, y, z;
    M_65B840();
    ~M_65B840();
    void Set(int a, int b, char *s, int c, V3_65B840 v);
};
struct Tbl_65B840 {
    M_65B840 e[8];
    Tbl_65B840();
    ~Tbl_65B840();
};
extern char g_s0_65B840[], g_s1_65B840[], g_s2_65B840[], g_s3_65B840[], g_s4_65B840[], g_s5_65B840[], g_s6_65B840[], g_s7_65B840[];
