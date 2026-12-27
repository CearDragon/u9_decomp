/* O12b: combat multiplier rows (0x84E598, 64 rows of 11 floats) and small region helpers 449FB0 449FF0 44FF30 4970D0 */
#ifndef O12B_449FB0_H
#define O12B_449FB0_H
struct MultRow_449FB0 {
    float mult[11];
    MultRow_449FB0 &CopyFrom(const MultRow_449FB0 *o);
};
extern MultRow_449FB0 g_DamageMult_449FF0[64];   /* 0x84E598 */
float __fastcall CombatMult_GetKindValue(int row, int col);
#endif
