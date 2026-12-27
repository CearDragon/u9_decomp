// O10h_5E8110.h: packed light settings of an equipped item (5E8110, 5E8550)
#pragma once
extern "C" int __cdecl rand(void);                  // 712100
inline int RND_5E8110(int n) { int r = rand() * n / 32767; return r; }
struct LightA_5E8110 { unsigned on:1, a:6, b:6, c:6, pad:13; };
struct LightB_5E8550 { unsigned a:2, b:1, c:6, d:7, e:6, pad:10; };
