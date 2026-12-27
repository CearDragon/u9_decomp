#pragma once
// debug keys "michael_test1" .. "michael_test8"
extern "C" int memcmp(const void *, const void *, unsigned);
#pragma intrinsic(memcmp)
void *operator new(unsigned);
void operator delete(void *);
struct Ev_D2ct { int k, a, b, c, d; unsigned flags; int g, h; };
struct Test_D2c { Test_D2c(int); };         // 0x4E5210
extern char g_t1_D2c[], g_t2_D2c[], g_t3_D2c[], g_t4_D2c[], g_t5_D2c[], g_t6_D2c[], g_t7_D2c[], g_t8_D2c[];    // 0x78B08C + 16 n: "michael_test1" ..
