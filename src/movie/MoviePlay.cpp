// vc5flags: /Od /Ox /Gy
/* Area_584720: fun_00585390 (S8c_sonnet) */
#include "movie/Movie.h"
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strlen, strcpy, strcat)
// 585390 Movie_Play: Plays movie 0 to 12 with a callback for its end; calls the callback at once if the file is missing; returns 1 if the movie was accepted.
int __fastcall Movie_Play(int idx, void (__fastcall *cb)(int))
{
    char path[256];
    strcpy(path, g_990e50_585390);
    if (path[strlen(path) - 1] != '\\')
        strcat(path, "\\");
    strcat(path, g_Names_585390[idx]);
    if (!File_Exists_5DEB20_10_5DEB20_11_5DEB20_12(path)) {
        if (cb) cb(0);
        return 0;
    }
    if (idx >= 0 && idx < 13) {
        Mov_584780 *m = g_Mov_585390;
        if (m) {
            m->m_a8 = cb;
            if (m->m_ac) {
                m->m_ac = 0;
                m->PlayFile(idx);
                m->m_b0 = 1;
            }
        } else {
            g_Mov_585390 = new Mov_584780(g_Mgr_585390->GetRoot(), idx, cb);
        }
        return 1;
    }
    if (cb) cb(0);
    return 0;
}
