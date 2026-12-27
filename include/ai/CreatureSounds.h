/* O12b: sound category indices, looked up by name at start-up (43FCB0) */
#ifndef O12B_43FCB0_H
#define O12B_43FCB0_H
struct Cat_43FCB0 { unsigned char idx; char name[0x27]; };
struct CatFile_43FCB0 { int FindByName(const char *name, Cat_43FCB0 *out); };
extern CatFile_43FCB0 *g_cats_43FCB0;            /* 0xAD1310 */
extern const char *g_names_43FCB0[12];           /* 0x785398 */
extern unsigned char g_idx_43FCB0[12];           /* 0x84E538 */
void __fastcall CreatureSounds_FindCategories();
#endif
