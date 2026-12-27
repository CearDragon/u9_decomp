/* O17a: 19 sound category indices, looked up by name at start-up (43FCF0), twin of 43FCB0 */
#ifndef O17A_43FCF0_H
#define O17A_43FCF0_H
struct Cat_43FCF0 { unsigned char idx; char name[0x27]; };
struct CatFile_43FCF0 { int FindByName(const char *name, Cat_43FCF0 *out); };
extern CatFile_43FCF0 *g_cats_43FCF0;            /* 0xAD1310 */
extern const char *g_names_43FCF0[19];           /* 0x7853C8 */
extern unsigned char g_idx_43FCF0[19];           /* 0x84E548 */
void __fastcall WeaponSounds_FindCategories();
#endif
