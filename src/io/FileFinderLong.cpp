#include "io/FileFinderLong.h"

// 5E4620 FileFinderLong::FindFirst: Finds the first file for a pattern or a list file named after @; version with long path buffers.
void C_5E4620::Open(const char *path, int v) {
    h318 = v;
    if (obj) { delete obj; obj = 0; }
    if (path) {
        if (path[0] == 0x40) {
            obj = new VB_5E4620;
            if (!obj) brk_5E4620();
            path++;
        }
        f713ad0_5E4620(path, drive, dir, fname, fext);
        strcpy(name, fname);
        strcpy(ext, fext);
        if (obj) {
            if (!Exists()) { ClearPath(); return; }
            char *p = Path_BuildLong_5E4340(drive, dir, fname, fext);
            VB_5E4620 *o = obj;
            o->vf000(p, 0xc0000000, 0, 4, 0x80);
            o->vf030(g_buf_5E4620, 0x105, -1);
            path = g_buf_5E4620;
        }
    } else {
        memset(this, 0, sizeof(C_5E4620));
    }
    h31c = fnd_first_5E4620(path, &fd);
    f628 = (h31c == -1);
    if (f628 == 0) {
        SetFoundName(fd);
        if (obj) FindNext();
    }
}

// 5E4830 FileFinderLong::FileFinderLong: Constructor without a pattern.
C_5E4620::C_5E4620() { memset(this, 0, sizeof(C_5E4620)); h318 = 0; obj = 0; h31c = 0; f628 = 1; }

// 5E4860 FileFinderLong::FileFinderLong: Constructor that finds the first file of a pattern.
C_5E4620::C_5E4620(char *a, char *b, char *c, char *d) {
    f628 = 1; h318 = 0; obj = 0; h31c = 0;
    if (a) strcpy(drive, a); else drive[0] = 0;
    if (b) strcpy(dir, b); else dir[0] = 0;
    if (c) { strcpy(fname, c); strcpy(name, c); } else { fname[0] = 0; name[0] = 0; }
    if (d) { strcpy(fext, d); strcpy(ext, d); } else { fext[0] = 0; ext[0] = 0; }
}

// 5E49C0 FileFinderLong::~FileFinderLong: Destructor: closes the search and the list file.
C_5E4620::~C_5E4620() {
    if (obj) { delete obj; obj = 0; }
    if (h31c != 0 && h31c != -1) h31c = fnd_close_5E4620(h31c);
}

// 5E4A10 FileFinderLong::DeleteMatches: Deletes every file that fits the pattern.
void C_5E4620::DeleteMatches() {
    Restart(); Restart();
    do { f7118c0_5E4620(Path_BuildLong_5E4340(drive, dir, fname, fext)); } while (FindNext());
}

// 5E4A60 FileFinderLong::Exists: Returns 1 if a file was found.
int C_5E4620::Exists() { return File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13_5DEB20_14_5DEB20_15(Path_BuildLong_5E4340(drive, dir, fname, fext)); }

// 5E4A90 FileFinderLong::FindNext: Finds the next file, going on to the next pattern of a list file.
int C_5E4620::FindNext() {
    if (f628) return 0;
    char found = 0;
    FD_5E4620 *q = &fd;
    VB_5E4620 *o;
    do {
        f628 = fnd_next_5E4620(h31c, q);
        if (f628 && (o = obj) != 0 && !o->vf054()) {
            do { if (f628) { o->vf030(g_buf_5E4620, 0x105, -1); h31c = fnd_first_5E4620(g_buf_5E4620, q); f628 = h31c; if (f628 == 0) SetFoundName(*q); } else break; o = obj; } while (!o->vf054());
        }
        if (f628 == 0) {
            if (h318 == 0 || q->attrib == h318) found = 1;
        }
        if (found) break;
    } while (f628 == 0);
    if (!found) RestorePattern(); else SetFoundName(*q);
    return f628 == 0;
}

// 5E4BC0 FileFinderLong::SetFoundName: Splits the name of the found file into its parts.
void C_5E4620::SetFoundName(FD_5E4620 f) {
    char *p;
    if (f.name[0] != 0x2e && (p = f711510_5E4620(f.name, s_dot_5E4620)) != 0) { strcpy(fext, p); *p = 0; }
    else fext[0] = 0;
    strcpy(fname, f.name);
}

// 5E4DF0 FileFinderLong::Restart: Starts the search again from the first pattern.
void C_5E4620::Restart() { RestorePattern(); char *p = Path_BuildLong_5E4340(drive, dir, fname, fext); Open(p, h318); }

// 5E4E30 FileFinderLong::ClearPath: Empties the parts of the path.
void C_5E4620::ClearPath() { memset(drive, 0, 3); memset(dir, 0, 0x100); memset(fname, 0, 0x100); memset(fext, 0, 0x100); f628 = 1; }
