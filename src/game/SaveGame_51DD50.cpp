#include "game/SaveGame_51DD50.h"
#include "game/SaveGame_51D250.h"

inline void Saver_51D250::setLast(int num) {
    File_51D250 *o = fopen_51D250(PATH_51D250(g_save_51D250, s_78F7E4_51D250), s_78F7E0_51D250);
    if (o) {
        fprintf_51D250(o, s_78F7F0_51D250);
        put(&num, 4, 1, o);
        fclose_51D250(o);
    }
}
// 51DD50 SaveGame::LoadFromSlot: Loads a slot: unpacks its parts into the save folder and loads the world; without a file it starts a new game.
void Saver_51D250::LoadFromSlot(int num) {
    mc = -1;
    m8 = 0;
    err = 0;
    ReadHeader(num);
    int go = 1;
    if (!err) {
        if (num >= 0) {
            char name[20];
            g_clk_51D250->fa8.set(m4c.lo, m4c.hi);
            Map_GetManager_4DF250_6(m3c);
            g_av_51D250->hero->SetYaw(m40);
            g_av_51D250->cam->m44 = m40;
            g_av_51D250->hero->SetPitch(m44);
            g_av_51D250->cam->m4c = m44;
            g_av_51D250->hero->SetRoll(m48);
            sprintf_51D250(name, s_78F7F8_51D250, num);
            char *path = PATH_51D250(dirOf(num), name);
            strcpy(g_buf_51D250, path);
            File_51D250 *fp = fopen_51D250(g_buf_51D250, s_78F808_51D250);
            if (fp) {
                char id[8];
                get(id, 6, 1, fp);
                if (!err && strncmp_51D250(id, s_78F80C_51D250, 6) == 0) {
                    fseek_51D250(fp, m60, 0);
                    remove_51D250(PATH_51D250(g_save_51D250, s_78F814_51D250));
                    unsigned n;
                    {
                        File_51D250 *o = fopen_51D250(PATH_51D250(g_save_51D250, s_78F828_51D250), s_78F824_51D250);
                        get(&n, 4, 1, fp);
                        char *p = new char[n];
                        get(p, 1, n, fp);
                        put(p, 1, n, o);
                        fclose_51D250(o);
                        delete p;
                    }
                    get(&n, 4, 1, fp);
                    remove_51D250(PATH_51D250(g_save_51D250, s_78F838_51D250));
                    if (!err && n) {
                        File_51D250 *o = fopen_51D250(PATH_51D250(g_save_51D250, s_78F848_51D250), s_78F844_51D250);
                        char *p = new char[n];
                        get(p, 1, n, fp);
                        put(p, 1, n, o);
                        fclose_51D250(o);
                        delete p;
                    }
                    int i;
                    for (i = 0; i < 256; i++) {
                        sprintf_51D250(g_buf_51D250, s_78F854_51D250, i);
                        remove_51D250(PATH_51D250(g_save_51D250, g_buf_51D250));
                    }
                    get(&i, 4, 1, fp);
                    while (!err && i > -1) {
                        sprintf_51D250(g_buf_51D250, s_78F860_51D250, i);
                        File_51D250 *o = fopen_51D250(PATH_51D250(g_save_51D250, g_buf_51D250), s_78F86C_51D250);
                        unsigned k;
                        get(&k, 4, 1, fp);
                        char *p = new char[k];
                        get(p, 1, k, fp);
                        put(p, 1, k, o);
                        fclose_51D250(o);
                        delete p;
                        get(&i, 4, 1, fp);
                    }
                    strcpy(g_buf_51D250, PATH_51D250(g_save_51D250, s_78F870_51D250));
                    LoadWorld(g_buf_51D250);
                    if (!err && num > 0)
                        setLast(num);
                    go = 0;
                    if (num == 0) {
                        remove_51D250(PATH_51D250(g_save_51D250, s_78F880_51D250));
                        g_1274_51D250 = 1;
                    }
                }
                fclose_51D250(fp);
            }
        }
        if (!err && go) {
#ifdef U9_MODERN
            if (num == 0 && FIXED(FIX_NEW_GAME)) {   // fault of the original: if the Avatar is on Earth the map is not loaded anew, and what was taken from the house stays away; the records of the people stay too
                extern void *g_ae7ca8_553960j;
                remove_51D250(PATH_51D250(g_save_51D250, s_78F88C_51D250));
                remove_51D250(PATH_51D250(g_save_51D250, s_78F898_51D250));
                remove_51D250(PATH_51D250(g_save_51D250, s_78F8A8_51D250));
                u9_restart(&g_ae7ca8_553960j);
            }
#endif
            Avatar_WearArmorSet(0);
            Slot_51D250 a, b;
            a.set(g_av_51D250->Avatar_GetObject());
            b.set(a.obj()->FirstChild());
            while (b.live()) {
                b.set(b.obj()->RemoveFromContainer(1, 1));
                b.Destroy();
                b.set(a.obj()->FirstChild());
            }
            g_om_51D250->GetRoot()->pnl->Reset_5AE270();
            g_txt6_51D250->Clear();
            g_clk_51D250->fa8.set(m4c.lo, m4c.hi);
            int map = Map_GetManager_4DF250_6(m3c);
            if (map) {
                g_av_51D250->ChangeMap(map, 0, 0, &pos, &rot, 0);
                g_av_51D250->hero->SetYaw(m40);
                g_av_51D250->cam->m44 = m40;
                g_av_51D250->hero->SetPitch(m44);
                g_av_51D250->cam->m4c = m44;
                g_av_51D250->hero->SetRoll(m48);
            }
            g_npc_51D250->LearnSpell(1);
            g_npc_51D250->LearnSpell(2);
            g_npc_51D250->LearnSpell(3);
            g_npc_51D250->LearnSpell(4);
            g_npc_51D250->b25 = 0;
            g_npc_51D250->LearnSpell(0x26);
            remove_51D250(PATH_51D250(g_save_51D250, s_78F88C_51D250));
            remove_51D250(PATH_51D250(g_save_51D250, s_78F898_51D250));
            remove_51D250(PATH_51D250(g_save_51D250, s_78F8A8_51D250));
            for (int i = 0; i < 256; i++) {
                sprintf_51D250(g_buf_51D250, s_78F8B4_51D250, i);
                remove_51D250(PATH_51D250(g_save_51D250, g_buf_51D250));
            }
        }
    }
    if (go && g_new_51D250) {
        Books_ResetLastPages_42ECC0();
        Ui_51D250 *ui = g_om_51D250->GetRoot();
        ui->pnl->SetState(0);
        SaveToSlot(0, 0, s_78F8C0_51D250);
        chmod_51D250(PATH_51D250(g_static_51D250, s_78F8CC_51D250), 0x100);
        g_new_51D250 = 0;
        g_ae7c94_51D250 = 1;
    }
    if (err) {
        Misc_51D250 *t = MiscText_Get(0xf9, s_78F8D8_51D250);
        MessageGump_Show_41F450_2(t->Get());
        delete t;
        remove_51D250(PATH_51D250(g_save_51D250, s_78F8F0_51D250));
    }
}

// 51E770 SaveGame::ReadHeader: Reads texts, position, camera, map, clock and picture of a slot (-1 = last slot of start.dat); without a file sets the start place; returns the slot number or 0.
int Saver_51D250::ReadHeader(int num) {
    err = 0;
    if (num >= -1) {
        char name[20];
        if (num == -1) {
            sprintf_51D250(name, s_78F8FC_51D250);
            strcpy(g_buf_51D250, PATH_51D250(dirOf(num), name));
            File_51D250 *fp = fopen_51D250(g_buf_51D250, s_78F908_51D250);
            if (fp) {
                char id[8];
                get(id, 6, 1, fp);
                if (!err && strncmp_51D250(id, s_78F90C_51D250, 6) == 0)
                    get(&num, 4, 1, fp);
                fclose_51D250(fp);
            }
        }
        if (num != -1)
            sprintf_51D250(name, s_78F914_51D250, num);
        strcpy(g_buf_51D250, PATH_51D250(dirOf(num), name));
        File_51D250 *fp = fopen_51D250(g_buf_51D250, s_78F924_51D250);
        if (fp) {
            char id[8];
            get(id, 6, 1, fp);
            if (err || strncmp_51D250(id, s_78F928_51D250, 6) != 0)
                return 0;
            if (m58) { delete m58; m58 = 0; }
            if (m5c) { delete m5c; m5c = 0; }
            unsigned n;
            get(&n, 4, 1, fp);
            if (!err && n) {
                m58 = new char[n];
                get(m58, 1, n, fp);
            }
            get(&n, 4, 1, fp);
            if (!err && n) {
                m5c = new char[n];
                get(m5c, 1, n, fp);
            }
            get(&pos, 0xc, 1, fp);
            get(&rot, 0x10, 1, fp);
            get(&m40, 4, 1, fp);
            get(&m44, 4, 1, fp);
            get(&m48, 4, 1, fp);
            get(&m3c, 4, 1, fp);
            get(&m4c.lo, 4, 1, fp);
            get(&m4c.hi, 4, 1, fp);
            unsigned k = 0;
            if (m54) delete m54;
            m54 = 0;
            if (num > -1) {
                get(&k, 4, 1, fp);
                if (k) {
                    m54 = new char[k];
                    if (!err && m54)
                        get(m54, k, 1, fp);
                }
            }
            m60 = err ? 0 : ftell_51D250(fp);
            fclose_51D250(fp);
            return err ? 0 : num;
        }
    }
    pos.set(6155.0f, 10125.0f, 1942.0f);
    rot.setTo(g_ident_51D250);
    m48 = 0;
    m44 = 0;
    m40 = 0;
    m3c = 14;
    m4c.lo = 0x317040;
    m4c.hi = 0;
    return 0;
}
