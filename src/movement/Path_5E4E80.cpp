// vc5flags: /Od /Ox /Gy
/* Pk_O10h: fun_005e4e80, fun_005e4ee0 (O10h_sonnet) */
/* Area_5E4620: fun_005e4e80 (A7f_sonnet), fun_005e4ee0 (O10h) */
#include "io/FileFinderLong.h"
#include "movement/Path_5E4EE0.h"
// 5E4E80 FileFinderLong::RestorePattern: Puts the search pattern back in place of the found name.
void C_5E4620::RestorePattern() { strcpy(fname, name); strcpy(fext, ext); }
// 005E4EE0: finds a file: as given, else in every directory of a list
// 5E4EE0 Path_FindInDirsLong: Looks for a file in a list of directories separated by semicolons, for long paths. Unused.
char *__fastcall Path_FindInDirsLong(const char *path, const char *dirs) {
    PathFind_5E4EE0 f(path, 0);
    char buf[0x104];
    strcpy(buf, dirs);
    if (File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16(path)) {
        f726a00_5E4EE0(f.dir, 0x100);
        return Path_BuildLong_5E4340_2(f.drive, f.dir, f.fname, f.fext);
    }
    char *p = f714830_5E4EE0(buf, ";");
    while (1) {
        strcpy(f.dir, p);
        if (File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15_5DEB20_16(Path_BuildLong_5E4340_2(f.drive, f.dir, f.fname, f.fext)))
            return Path_BuildLong_5E4340_2(f.drive, f.dir, f.fname, f.fext);
        p = f714830_5E4EE0(0, ";");
        if (!p) break;
    }
    return 0;
}
