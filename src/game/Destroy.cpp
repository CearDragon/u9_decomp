#include "game/DestroyGlobal.h"

#define S_STAT
#include "io/CachePool.h"
// 4E3830 DestroyGlobal_NoMeshHandle: Clean-up of the empty mesh handle at the end of the program.
void __cdecl DestroyGlobal_NoMeshHandle(void) { g_cur_4E3800->cnt--; }

/* D3c: empty functions between the methods of Rasterizer_74F840 (removed debug hooks) */
// 586A80 DestroyGlobal_WorldLineStart: Empty exit code for the static start point in DrawWorldLine.
void DestroyGlobal_WorldLineStart() {}
// 586A90 DestroyGlobal_WorldLineEnd: Empty exit code for the static end point in DrawWorldLine.
void DestroyGlobal_WorldLineEnd() {}
// 586BF0 DestroyGlobal_CameraLineStart: Empty exit code for the static start point in DrawCameraLine.
void DestroyGlobal_CameraLineStart() {}
// 586C00 DestroyGlobal_CameraLineEnd: Empty exit code for the static end point in DrawCameraLine.
void DestroyGlobal_CameraLineEnd() {}
// 586F00 DestroyGlobal_ClippedWorldLineStart: Empty exit code for the static start point in DrawClippedWorldLine.
void DestroyGlobal_ClippedWorldLineStart() {}
// 586F10 DestroyGlobal_ClippedWorldLineEnd: Empty exit code for the static end point in DrawClippedWorldLine.
void DestroyGlobal_ClippedWorldLineEnd() {}
// 5878E0 DestroyGlobal_ClippedCameraLineStart: Empty exit code for the static start point in DrawClippedCameraLine.
void DestroyGlobal_ClippedCameraLineStart() {}
// 5878F0 DestroyGlobal_ClippedCameraLineEnd: Empty exit code for the static end point in DrawClippedCameraLine.
void DestroyGlobal_ClippedCameraLineEnd() {}
// 587E10 DestroyGlobal_ClippedScreenLineStart: Empty exit code for the static start point in DrawClippedScreenLine.
void DestroyGlobal_ClippedScreenLineStart() {}
// 587E20 DestroyGlobal_ClippedScreenLineEnd: Empty exit code for the static end point in DrawClippedScreenLine.
void DestroyGlobal_ClippedScreenLineEnd() {}
// 588090 DestroyGlobal_WorldTriangleVertex1: Empty exit code for a static corner in DrawWorldTriangle.
void DestroyGlobal_WorldTriangleVertex1() {}
// 5880A0 DestroyGlobal_WorldTriangleVertex2: Empty exit code for a static corner in DrawWorldTriangle.
void DestroyGlobal_WorldTriangleVertex2() {}
// 5880B0 DestroyGlobal_WorldTriangleVertex3: Empty exit code for a static corner in DrawWorldTriangle.
void DestroyGlobal_WorldTriangleVertex3() {}
// 588260 DestroyGlobal_CameraTriangleVertex1: Empty exit code for a static corner in DrawCameraTriangle.
void DestroyGlobal_CameraTriangleVertex1() {}
// 588270 DestroyGlobal_CameraTriangleVertex2: Empty exit code for a static corner in DrawCameraTriangle.
void DestroyGlobal_CameraTriangleVertex2() {}
// 588280 DestroyGlobal_CameraTriangleVertex3: Empty exit code for a static corner in DrawCameraTriangle.
void DestroyGlobal_CameraTriangleVertex3() {}
// 588720 DestroyGlobal_ClippedWorldTriangleVertex1: Empty exit code for a static corner in DrawClippedWorldTriangle.
void DestroyGlobal_ClippedWorldTriangleVertex1() {}
// 588730 DestroyGlobal_ClippedWorldTriangleVertex2: Empty exit code for a static corner in DrawClippedWorldTriangle.
void DestroyGlobal_ClippedWorldTriangleVertex2() {}
// 588740 DestroyGlobal_ClippedWorldTriangleVertex3: Empty exit code for a static corner in DrawClippedWorldTriangle.
void DestroyGlobal_ClippedWorldTriangleVertex3() {}
