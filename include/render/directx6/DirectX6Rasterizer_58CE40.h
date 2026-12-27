#ifndef O12E_58CE40_H
#define O12E_58CE40_H
#include "ver.h"
struct Dev_58CE40 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual long __stdcall s58(int, int); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual long __stdcall s98(int, int); virtual void v39(); virtual long __stdcall sA0(int, int, int); };
void __fastcall DirectX6_ReportError_5917A0(long hr);
#if U9_VER >= 107
#define M670_58CE40 0x3fc670
#else       // the depth mode and the depth function are not remembered
#define M670_58CE40 0x3fc668
#endif
struct R_58CE40 { char _0[0x3fc404 - DX6_BASE]; Dev_58CE40 *dev; char _1[0x3fc661-0x3fc408]; char m661; char _2[M670_58CE40-0x3fc662]; int m670, m674, m678, m67c, m680, m684, m688, m68c, m690, m694, m698, m69c, m6a0; void SetAlphaReference(int); void SetStage1ColorOp(int); void SetStage1AlphaOp(int); void ApplySpecularState(); };
#endif
