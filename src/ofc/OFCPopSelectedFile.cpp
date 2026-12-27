// vc5flags: /Od /Ox /Gy
/* Pk_O7j: fun_005d7e10 (O7j_sonnet) */
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strlen, strcpy, strcat)
// 005D7E10: takes the last string off a double-null list and appends it to the first
// 5D7E10 OFC_PopSelectedFile: Gives the next file of a choice of several files.
int __fastcall OFC_PopSelectedFile(char *list, char *out) {
    if (list && out && *list) {
        char *e = list + strlen(list);
        char *p = e + 1;
        if (*p == 0) {
            strcpy(out, list);
            return 0;
        }
        while (*p || p[1]) p++;
        while (*--p) ;
        p++;
        strcpy(out, list);
        strcat(out, "\\");
        strcat(out, p);
        *p = 0;
        return 1;
    }
    return 0;
}
