// vc5flags: /Od /Ox /Gy
/* Pk_O1g: fun_004fb650, fun_004fb670 (O1g_sonnet) */
#include "io/Options.h"
// 4FB650 Options::Load: Builds the paths and reads all options.
void KeyIni_4FB650::Load_4FB650()
{
    BuildPaths(this);
    ReadAll(this);
}
// 4FB670 Options::BuildPaths: Takes the program folder from the command line and builds the path of options.ini.
void __fastcall OptIni_4FB670::BuildPaths()
{
    char drive[4];
    char cmd[0x104];
    char dir[256];
    char ext[256];
    char fname[256];
    strcpy(cmd, GetCommandLineA());
    if (cmd[0] == '"') {
        char *q = strchr(cmd + 1, '"');
        if (q) q[1] = 0;
    } else {
        char *q = strchr(cmd, ' ');
        if (q) *q = 0;
    }
    if (cmd[strlen(cmd) - 1] == '"')
        cmd[strlen(cmd) - 1] = 0;
    if (cmd[0] == '"')
        strcpy(path, cmd + 1);
    else
        strcpy(path, cmd);
    f713ad0_4FB670(path, drive, dir, fname, ext);
    if (strlen(dir) == 0) {
        GetCurrentDirectoryA(0x104, path);
        strcat(path, (const char*)"\\");
        f713ad0_4FB670(path, drive, dir, fname, ext);
    }
    f713ad0_4FB670(g_optname_4FB670, 0, 0, fname, ext);
    f713c50_4FB670(path, drive, dir, fname, ext);
    f713c50_4FB670(path2, drive, dir, 0, 0);
}
