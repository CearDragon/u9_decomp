#include "addr.h"
#include "actor/AttachAdjust.h"
// 5B6B20 AttachAdjust_SetPosition: Unused. Changes the place in a row of the table.
void __fastcall AttachAdjust_SetPosition(short a, int b, float x, float y, float z)
{
    for (int i = 0; i < g_n_D3e; i++) {
        if ((short)g_rows_D3e[i].a == a && g_rows_D3e[i].b == b) {
            g_rows_D3e[i].x = x;
            g_rows_D3e[i].y = y;
            g_rows_D3e[i].z = z;
            return;
        }
    }
}
// 5B6B80 AttachAdjust_SetScale: Unused. Changes the scale in a row of the table.
void __fastcall AttachAdjust_SetScale(short a, int b, float x, float y, float z)
{
    for (int i = 0; i < g_n_D3e; i++) {
        if ((short)g_rows_D3e[i].a == a && g_rows_D3e[i].b == b) {
            g_rows_D3e[i].sx = x;
            g_rows_D3e[i].sy = y;
            g_rows_D3e[i].sz = z;
            return;
        }
    }
}
// 5B6BE0 AttachAdjust_SetAngles: Unused. Changes the angles in a row of the table.
void __fastcall AttachAdjust_SetAngles(short a, int b, float x, float y, float z)
{
    for (int i = 0; i < g_n_D3e; i++) {
        if ((short)g_rows_D3e[i].a == a && g_rows_D3e[i].b == b) {
            g_rows_D3e[i].rx = x;
            g_rows_D3e[i].ry = y;
            g_rows_D3e[i].rz = z;
            return;
        }
    }
}
// 5B6C40 AttachAdjust_WriteTextFile: Unused. Writes all rows of the table to a readable text file.
void __fastcall AttachAdjust_WriteTextFile(const char *name)
{
    void *f = fopen_D3e(name, s_wt_D3e);
    for (int i = 0; i < g_n_D3e; i++)
        fprintf_D3e(f, s_line_D3e, g_rows_D3e[i].a, g_rows_D3e[i].b, g_rows_D3e[i].x, g_rows_D3e[i].y, g_rows_D3e[i].z,
            g_rows_D3e[i].sx, g_rows_D3e[i].sy, g_rows_D3e[i].sz, g_rows_D3e[i].rx, g_rows_D3e[i].ry, g_rows_D3e[i].rz);
    fclose_D3e(f);
}
// 5B6EA0 WeaponTable_ReadIni: Unused. Reads the table of weapons from an ini file.
void __fastcall WeaponTable_ReadIni(const char *file)
{
    char key[0x40];
    char val[0x2000];
    for (int i = 0; i < g_n_D3e; i++) {
        sprintf(key, s_dd_D3e, g_rows_D3e[i].a, g_rows_D3e[i].b);
        GetPrivateProfileStringA(s_att_D3e, key, s_def9_D3e, val, 0x2000, file);
        sscanf(val, s_f9_D3e, &g_rows_D3e[i].x, &g_rows_D3e[i].y, &g_rows_D3e[i].z,
            &g_rows_D3e[i].sx, &g_rows_D3e[i].sy, &g_rows_D3e[i].sz, &g_rows_D3e[i].rx, &g_rows_D3e[i].ry, &g_rows_D3e[i].rz);
    }
    float *q = &g_t1_D3e[0].f;
    do {
        sprintf(key, s_d1_D3e, *(unsigned short *)((char *)q - 0x14));
        GetPrivateProfileStringA(s_prop1_D3e, key, s_def1_D3e, val, 0x2000, file);
        sscanf(val, s_f1_D3e, q - 3, q - 2, q - 1, q);
        q = (float *)((char *)q + 0x1c);
    } while ((int)q < (int)&a_79F82C);
    q = &g_t2_D3e[0].f;
    do {
        sprintf(key, s_d2_D3e, *(unsigned short *)((char *)q - 0x14));
        GetPrivateProfileStringA(s_prop2_D3e, key, s_def2_D3e, val, 0x2000, file);
        sscanf(val, s_f2_D3e, q - 3, q - 2, q - 1, q);
        q = (float *)((char *)q + 0x1c);
    } while ((int)q < (int)&a_79F998);
}
