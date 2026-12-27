#pragma once
// O11b: 3x4 matrix product 0x4E2460. Two-dimensional array: m[row][column]; a flat m[12] gives another product order.
struct Mat34_4E2460 { float m[3][4]; };      // 3 rows of (rx ry rz t); same object as Mat_4E1EC0
void __fastcall Matrix34_MultiplyReversed(const Mat34_4E2460 *a, const Mat34_4E2460 *b, Mat34_4E2460 *o);
