// vc5flags: /Od /Ox /Gy /Oa
#include "process/ProcessTable_5D9F90.h"

/* Pk_O7j: fun_005dfec0 (O7j_sonnet) */
#define BUF g_buf_5DFEC0[g_idx_5DFEC0]
// 5DFEC0 Path_Build: Joins drive, directory, name and extension to a path in one of ten rotating buffers.
char *__fastcall Path_Build(char *drive, char *dir, char *fname, char *ext) {
    if (++g_idx_5DFEC0 == 10) g_idx_5DFEC0 = 0;
    g_buf_5DFEC0[g_idx_5DFEC0][0] = 0;
    C_5DFEB0 st;
    st.v = 0;
    for (;;) {

        switch (st.v) {
        case 0:
            if (drive && *drive) strcat(BUF, drive);
            st.PathBuildStep_Advance();
            break;
        case 1:
            if (dir && *dir) {
                if (strlen(BUF) != 0) {
                    if (BUF[strlen(BUF) - 1] == '\\' && *dir == '\\') dir++;
                    else if (BUF[strlen(BUF) - 1] != '\\' && drive && strlen(drive) > 2 && *dir != '\\') strcat(BUF, "\\");
                }
                strcat(BUF, dir);
                if (BUF[strlen(BUF) - 1] != '\\') strcat(BUF, "\\");
            }
            st.PathBuildStep_Advance();
            break;
        case 2:
            if (fname && *fname) {
                if (*fname == '\\') fname++;
                char *last = 0;
                char *q;
                while (q = f711510_5DFEC0(fname, "\\")) last = q;
                if (last) {
                    *last = 0;
                    strcat(dir, fname);
                    strcat(dir, "\\");
                    fname = last + 1;
                }
                strcat(BUF, fname);
            }
            st.PathBuildStep_Advance();
            break;
        case 3:
            if (ext && *ext) {
                if (*ext != '.') strcat(BUF, ".");
                strcat(BUF, ext);
            }
            st.PathBuildStep_Advance();
            break;
        }
        if (st.v == 4) return BUF;
    }
}

/* Pk_O7j: fun_005e4340 (O7j_sonnet) */
#define BUF g_buf_5E4340[g_idx_5E4340]
// 5E4340 Path_BuildLong: Joins drive, directory, name and extension to a path in one of five rotating buffers of 261 bytes.
char *__fastcall Path_BuildLong(char *drive, char *dir, char *fname, char *ext) {
    if (++g_idx_5E4340 == 5) g_idx_5E4340 = 0;
    g_buf_5E4340[g_idx_5E4340][0] = 0;
    C_005E4330 st;
    st.v = 0;
    for (;;) {

        switch (st.v) {
        case 0:
            if (drive && *drive) strcat(BUF, drive);
            st.PathBuildStep_Advance_Copy2();
            break;
        case 1:
            if (dir && *dir) {
                if (strlen(BUF) != 0) {
                    if (BUF[strlen(BUF) - 1] == '\\' && *dir == '\\') dir++;
                    else if (BUF[strlen(BUF) - 1] != '\\' && drive && strlen(drive) > 2 && *dir != '\\') strcat(BUF, "\\");
                }
                strcat(BUF, dir);
                if (BUF[strlen(BUF) - 1] != '\\') strcat(BUF, "\\");
            }
            st.PathBuildStep_Advance_Copy2();
            break;
        case 2:
            if (fname && *fname) {
                if (*fname == '\\') fname++;
                char *last = 0;
                char *q;
                while (q = f711510_5E4340(fname, "\\")) last = q;
                if (last) {
                    *last = 0;
                    strcat(dir, fname);
                    strcat(dir, "\\");
                    fname = last + 1;
                }
                strcat(BUF, fname);
            }
            st.PathBuildStep_Advance_Copy2();
            break;
        case 3:
            if (ext && *ext) {
                if (*ext != '.') strcat(BUF, ".");
                strcat(BUF, ext);
            }
            st.PathBuildStep_Advance_Copy2();
            break;
        }
        if (st.v == 4) return BUF;
    }
}
