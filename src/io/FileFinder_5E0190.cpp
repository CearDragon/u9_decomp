#include "io/FileFinder_5DDE40.h"

// 5E0190 FileFinder::FindFirst: Finds the first file for a pattern; a pattern that starts with @ names a text file with one pattern per line.
void C_5E0190::Open(const char *path, int v) {
    h128 = v;
    if (obj) { delete obj; obj = 0; }
    if (path) {
        if (path[0] == 0x40) {
            obj = new Class_5DE260;
            if (!obj) brk_5E0190();
            path++;
        }
        f713ad0_5E0190(path, drive, dir, fname, fext);
        strcpy(name, fname);
        strcpy(ext, fext);
        if (obj) {
            if (!Exists()) { ClearPath(); return; }
            char *p = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20(drive, dir, fname, fext);
            Class_5DE260 *o = obj;
            o->Open(p, 0xc0000000, 0, 4, 0x80);
            o->vf030(g_buf_5E0190, 0x50, -1);
            path = g_buf_5E0190;
        }
    } else {
        memset(this, 0, sizeof(C_5E0190));
    }
    h12c = fnd_first_5E0190(path, &fd);
    f188 = (h12c == -1);
    if (f188 == 0) {
        SetFoundName(fd);
        if (obj) FindNext();
    }
}

// 5E03C0 FileFinder::FileFinder: Constructor that finds the first file of a pattern.
C_5E0190::C_5E0190(char *a, char *b, char *c, char *d) {
    f188 = 1; h128 = 0; obj = 0; h12c = 0;
    if (a) strcpy(drive, a); else drive[0] = 0;
    if (b) strcpy(dir, b); else dir[0] = 0;
    if (c) { strcpy(fname, c); strcpy(name, c); } else { fname[0] = 0; name[0] = 0; }
    if (d) { strcpy(fext, d); strcpy(ext, d); } else { fext[0] = 0; ext[0] = 0; }
}

// 5E0510 FileFinder::~FileFinder: Destructor: closes the search and the list file.
C_5E0190::~C_5E0190() {
    if (obj) { delete obj; obj = 0; }
    if (h12c != 0 && h12c != -1) h12c = fnd_close_5E0190(h12c);
}

// 5E0560 FileFinder::DeleteMatches: Deletes every file that fits the pattern.
void C_5E0190::DeleteMatches() {
    Restart(); Restart();
    do { f7118c0_5E0190(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20(drive, dir, fname, fext)); } while (FindNext());
}

// 5E05B0 FileFinder::Exists: Returns 1 if a file was found.
int C_5E0190::Exists() { return File_Exists_5DEB20_10_5DEB20_11_5DEB20_12_5DEB20_13(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20(drive, dir, fname, fext)); }

static __inline int walk_5E0190(C_5E0190 *c) {
    char found = 0;
    do {
        c->f188 = fnd_next_5E0190(c->h12c, &c->fd);
        if (c->f188) {
          Class_5DE260 *o = c->obj;
          if (o) {
            while (!o->vf054() && c->f188) {
                o->vf030(g_buf_5E0190, 0x50, -1);
                c->h12c = fnd_first_5E0190(g_buf_5E0190, &c->fd);
                c->f188 = c->h12c;
                if (!c->f188) c->SetFoundName(c->fd);
                o = c->obj;
            }
          }
        }
        if (!c->f188) {
            if (!c->h128 || c->fd.attrib == c->h128) found = 1;
        }
    } while (!found && !c->f188);
    if (!found) { c->RestorePattern(); return c->f188 == 0; }
    c->SetFoundName(c->fd);
    return c->f188 == 0;
}
// 5E05E0 FileFinder::FindNext: Finds the next file, going on to the next pattern of a list file.
int C_5E0190::FindNext() {
    if (f188) return 0;
    return walk_5E0190(this);
}

// 5E0710 FileFinder::SetFoundName: Splits the name of the found file into its parts.
void C_5E0190::SetFoundName(FD_5E0190 f) {
    char *p;
    if (f.name[0] != 0x2e && (p = f711510_5E0190(f.name, s_dot_5E0190)) != 0) { strcpy(fext, p); *p = 0; }
    else fext[0] = 0;
    strcpy(fname, f.name);
}

// 5E0940 FileFinder::Restart: Starts the search again from the first pattern.
void C_5E0190::Restart() { RestorePattern(); char *p = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18_5DFEC0_19_5DFEC0_20(drive, dir, fname, fext); Open(p, h128); }

// 5E0980 FileFinder::ClearPath: Empties the parts of the path.
void C_5E0190::ClearPath()
{
    memset(drive, 0, sizeof(drive));
    memset(dir, 0, sizeof(dir));
    memset(fname, 0, sizeof(fname));
    memset(fext, 0, 5);
    f188 = 1;
}
