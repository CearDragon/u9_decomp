/* mods.h: shared by the parts of the mod library (port/mods). See DESIGN.md. Builds with clang -m32 (Linux loader) and i686-w64-mingw32-gcc (glide2x.dll). */
#ifndef U9_MODS_H
#define U9_MODS_H
#include <stdint.h>
#include <stdio.h>
/* mods.c: calls the others */
void mods_start(uint8_t *image);                                              /* image = 0x400000, all sections loaded, nothing of the game has run yet (on Windows: its first code has) */
void mods_log(const char *fmt,...);                                           /* one line into mods/log.txt */
int  mods_each(const char *kind,void (*f)(const char *path,const char *mod)); /* every *.txt in mods/<mod>/<kind>/, in loading order; returns how many */
char *mods_read(const char *path);                                            /* whole file, 0-terminated, malloc; 0 if not there; line ends and a UTF-8 mark are cleaned up */
void mods_write(void *at,const void *from,int n);                             /* writes into the program, also into protected memory */
void *mods_hook(uint32_t address,void *to,int copied);                        /* leads the function at `address` to `to` (jmp); copied > 0: number of whole instruction bytes (>= 5, no relative jumps in them) kept in a trampoline, which is returned */
extern int mods_fresh;                                                         /* nothing has been saved yet in the folder of saved games of these mods: the game begins anew */
/* the parts */
void tables_start(void); void texts_start(void); void dialogue_start(void); void football_start(void); void flintlock_start(void);
/* extracting (mods/extracted/...) */
int tables_extract(const char *folder); int texts_extract(const char *folder,const uint8_t *exe,long size); int dialogue_extract(const char *folder);
#endif
