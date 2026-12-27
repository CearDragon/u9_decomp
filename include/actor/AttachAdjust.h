// D3e: unused tools of the attach table (5B6A60, 5B6CF0): set one row, dump the table as text, read the .ini back
struct Row_D3e { unsigned short a; int b; float x, y, z, sx, sy, sz, rx, ry, rz; };   // 0x2c
extern Row_D3e g_rows_D3e[];                                                    // 79EB38
extern int g_n_D3e;                                                             // 79EF2C
struct Rec_D3e { unsigned short t; int x; int a, b; float e, f; int g; };       // 0x1c
extern Rec_D3e g_t1_D3e[];                                                      // 79F268
extern Rec_D3e g_t2_D3e[];                                                      // 79F818
extern "C" int sprintf(char *, const char *, ...);
extern "C" int sscanf(const char *, const char *, ...);
extern "C" void *fopen_D3e(const char *, const char *);
extern "C" int fprintf_D3e(void *, const char *, ...);
extern "C" int fclose_D3e(void *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetPrivateProfileStringA(const char *, const char *, const char *, char *, unsigned long, const char *);
extern char s_wt_D3e[], s_line_D3e[], s_dd_D3e[], s_def9_D3e[], s_att_D3e[], s_f9_D3e[], s_d1_D3e[], s_def1_D3e[], s_prop1_D3e[], s_f1_D3e[], s_d2_D3e[], s_def2_D3e[], s_prop2_D3e[], s_f2_D3e[];
