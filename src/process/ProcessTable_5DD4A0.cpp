// vc5flags: /Oa
/* Area_5D9F90: fun_005dd4a0, fun_005e5100 (S8d_sonnet) */
#include "process/ProcessTable_5D9F90.h"
// 5E5100 MemoryMappedFile::Reset: Clears all fields.
void R_5E5100::Reset() { f8 = -1; f10 = 0; f14 = -1; f18 = 0; f1c = 0; }
// 5DD4A0 ProcessTable_Clear: Empties the 5000 process slots and allows all process kinds to run (mask -1).
void __stdcall ProcessTable_Clear() {
    for (int i = 0; i < 5000; i++) g_arr1_5DD4A0[i] = 0;
    for (int j = 0; j < 5000; j++) g_arr2_5DD4A0[j] = 0;
    g_a_5DD4A0 = 0; g_ci_5DD4A0 = 0; g_on_5DD4A0 = 1; g_ct_5DD4A0 = -1; g_cur_5DD4A0 = -1;
}
