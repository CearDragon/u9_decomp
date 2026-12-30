#include "game/SaveGame_51CA30.h"
#include "game/SaveGame_51D250_2.h"
#ifdef U9_MODERN
void u9_leave_seat();      // actor/PlayerControl.cpp
#endif

// 51D1F0 SaveGame::SaveGame: Constructor: no slot asked for, no texts and no picture.
Strm_51D1F0::Strm_51D1F0() { mc = -1; m0 = 0; m8 = 0; m4 = 0; m14 = 0; m1c = 0; m54 = 0; m5c = 0; m58 = 0; }

// 51DD30 SaveGame::RequestLoad: Asks the main loop to load a slot in the next frame.
void Cfg_51DD30::RequestLoad(int v) { m8 = 1; mc = v; }

inline void Saver_51D250::setLast(int num) {
    File_51D250 *o = fopen_51D250(PATH_51D250(g_save_51D250, s_78F7E4_51D250), s_78F7E0_51D250);
    if (o) {
        fprintf_51D250(o, s_78F7F0_51D250);
        Write(&num, 4, 1, o);
        fclose_51D250(o);
    }
}
#if U9_VER >= 118
#define DELTEXT_51D250(t) delete t
#else    // 1.07 calls the deleting destructor (51D0B0, see SaveGame_107.cpp) here, it was not put inline
struct C51D0B0 { void *DeletingDtor(unsigned char); };
#define DELTEXT_51D250(t) if (t) ((C51D0B0 *)t)->DeletingDtor(1)
#endif
#define FAIL_51D250(text, file) \
    { \
        Misc_51D250 *t = MiscText_Get(0xf8, text); \
        MessageGump_Show_41F450_2(t->Get()); \
        DELTEXT_51D250(t); \
        remove_51D250(PATH_51D250(g_save_51D250, file)); \
    }
// 51D250 SaveGame::SaveToSlot: Writes the game to u9game<n>.tmp and renames it to .sav: header, camera, clock, picture, then processes.dat, diary.txt and all nonfixed files.
void Saver_51D250::SaveToSlot(int num, const char *s1, const char *s2) {
#if U9_VER >= 118
    if (m14 > 0) {
        FAIL_51D250(s_78F6D4_51D250, s_78F6F0_51D250);
        return;
    }
#endif
    err = 0;
#ifdef U9_MODERN
    u9_leave_seat();      // UR-173
#endif
    if (num > 0 || (num == 0 && g_new_51D250)) {
        char name[20];
        const char *dir = dirOf(num);
        sprintf_51D250(name, s_78F6FC_51D250, num);
        strcpy(g_buf_51D250, PATH_51D250(dir, name));
        File_51D250 *fp = fopen_51D250(g_buf_51D250, s_78F70C_51D250);
        if (!fp) {
            mkdir_51D250(PATH_51D250(g_save_51D250, s_AD1278_51D250));
            fp = fopen_51D250(g_buf_51D250, s_78F710_51D250);
        }
        if (fp) {
            unsigned n;
            int i;
            pos.AssignFromPoint(g_av2_51D250->Avatar_GetObject()->GetPosition());
            rot = g_av2_51D250->Avatar_GetObject()->GetRotation();
            m40 = g_av2_51D250->hero->g140();
            m44 = g_av2_51D250->hero->g144();
            m48 = g_av2_51D250->hero->g148();
            m3c = g_av2_51D250->map->f20;
            m4c.lo = g_clk_51D250->fa8.lo;
            m4c.hi = g_clk_51D250->fa8.hi;
            fprintf_51D250(fp, s_78F714_51D250);
            n = s1 ? strlen(s1) + 1 : 0;
            put(&n, 4, 1, fp);
            if (n) put(s1, 1, n, fp);
            n = s2 ? strlen(s2) + 1 : 0;
            put(&n, 4, 1, fp);
            if (n) put(s2, 1, n, fp);
            put(&pos, 0xc, 1, fp);
            put(&rot, 0x10, 1, fp);
            put(&m40, 4, 1, fp);
            put(&m44, 4, 1, fp);
            put(&m48, 4, 1, fp);
            put(&m3c, 4, 1, fp);
            put(&m4c.lo, 4, 1, fp);
            put(&m4c.hi, 4, 1, fp);
            if (g_av2_51D250->hero->mf4) {
                Blob_51D250 *b = SaveGame_MakeThumbnail(g_av2_51D250->hero->mf4, 0x100, 0x80);
                BlobEnt_51D250 *e = &b->e[b->e[0].off];
                int size = e->size + e->off;
                put(&size, 4, 1, fp);
                put(b, size, 1, fp);
                delete b;
            } else {
                int size = 0;
                put(&size, 4, 1, fp);
            }
            setLast(num);
            remove_51D250(PATH_51D250(g_save_51D250, s_78F71C_51D250));
            strcpy(g_buf_51D250, PATH_51D250(g_save_51D250, s_78F72C_51D250));
            SaveWorld(g_buf_51D250);
            unsigned k;
            {
                File_51D250 *o = fopen_51D250(PATH_51D250(g_save_51D250, s_78F740_51D250), s_78F73C_51D250);
                fseek_51D250(o, 0, 2);
                k = ftell_51D250(o);
                put(&k, 4, 1, fp);
                char *p = new char[k];
                fseek_51D250(o, 0, 0);
                get(p, 1, k, o);
                fclose_51D250(o);
                put(p, 1, k, fp);
                delete p;
            }
            {
                File_51D250 *o = fopen_51D250(PATH_51D250(g_save_51D250, s_78F754_51D250), s_78F750_51D250);
                if (o) {
                    unsigned k;
                    fseek_51D250(o, 0, 2);
                    k = ftell_51D250(o);
                    put(&k, 4, 1, fp);
                    char *p = new char[k];
                    fseek_51D250(o, 0, 0);
                    get(p, 1, k, o);
                    fclose_51D250(o);
                    put(p, 1, k, fp);
                    delete p;
                } else {
                    int k = 0;
                    put(&k, 4, 1, fp);
                }
            }
            for (i = 0; i < 256; i++) {
                sprintf_51D250(g_buf_51D250, s_78F760_51D250, i);
                File_51D250 *o = fopen_51D250(PATH_51D250(g_save_51D250, g_buf_51D250), s_78F76C_51D250);
                if (o) {
                    unsigned k;
                    put(&i, 4, 1, fp);
                    fseek_51D250(o, 0, 2);
                    k = ftell_51D250(o);
                    put(&k, 4, 1, fp);
                    char *p = new char[k];
                    fseek_51D250(o, 0, 0);
                    get(p, 1, k, o);
                    put(p, 1, k, fp);
                    delete p;
                    fclose_51D250(o);
                    if (g_snd_51D250) g_snd_51D250->Update_5351B0();
                }
            }
            i = -1;
            put(&i, 4, 1, fp);
#ifdef U9_MODERN
            if (fclose_51D250(fp) && FIXED(FIX_SAVE_ERROR)) err = 1;
        } else if (FIXED(FIX_SAVE_ERROR)) err = 1;      // UR-181: the file cannot be written: keep the older save and tell the player
#else
            fclose_51D250(fp);
        }
#endif
        sprintf_51D250(name, s_78F770_51D250, num);
        strcpy(g_buf_51D250, PATH_51D250(dir, name));
        if (err) {
            remove_51D250(g_buf_51D250);
            FAIL_51D250(s_78F780_51D250, s_78F79C_51D250);
        } else {
            sprintf_51D250(name, s_78F7A8_51D250, num);
            remove_51D250(PATH_51D250(dir, name));
            if (rename_51D250(g_buf_51D250, PATH_51D250(dir, name)))
                FAIL_51D250(s_78F7B8_51D250, s_78F7D4_51D250);
        }
    }
}
