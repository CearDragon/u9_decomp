typedef int pad0_422580;
#if U9_VER >= 107            // padding: 1.05 needs one unused name less
typedef int pad1_422580;
#endif
#include "ui/BookGump_422580.h"
extern char s_783c3c_422580[];
extern char s_783c58_422580[];
extern char s_783c64_422580[];
extern char s_783c80_422580[];
extern char s_783c8c_422580[];
extern char s_783c98_422580[];
extern char s_783ca8_422580[];
extern char s_783cb4_422580[];
extern char s_783cc4_422580[];
extern char s_783cd8_422580[];
extern char s_783ce8_422580[];
extern char s_783cf8_422580[];
extern char s_783d04_422580[];
extern char s_783d14_422580[];
extern char s_783d20_422580[];
extern char s_783d2c_422580[];
extern char s_783d38_422580[];
extern char s_783d44_422580[];
extern char s_783d50_422580[];
extern char s_783d60_422580[];
extern char s_783d6c_422580[];
extern char s_783d7c_422580[];
extern char s_783d88_422580[];
extern char s_783d94_422580[];
extern char s_783da0_422580[];
extern char s_783db4_422580[];
extern char s_783dc0_422580[];
extern char s_783dcc_422580[];
extern char s_783dd4_422580[];
extern char s_783de8_422580[];
extern char s_783e00_422580[];
extern char s_783e18_422580[];
// 422580 BookGump::BookGump: Constructor of the open book: stops targeting, pauses the game, loads the book model of the look, reads the options and goes to the last page.
K_422580::K_422580(Par_422580 *par, int kind, int look)
    : Base_422580(Id_422580(0x120000, 0), par, -2)
{
#if U9_VER >= 107
    if (g_death_422580 != 0) {
        g_death_422580->v2c();
        g_death_422580 = 0;
    }
#endif
    Npc_422580 *npc = g_npcs_422580->GetAI(0);
    if (g_av_422580->mc0->m78 != 0) {
        if (npc != 0 && npc->v1f8())
            npc->v1e0();
        while (g_av_422580->mc0->m78 != 0)
            g_av_422580->mc0->AvatarView_EndTargeting();
    }
    AddWantedKeys(this, -1);
    m194 = 0;
    m4c = 1;
    m80 = 0;
    m178 = -1;
    m6c = 0;
    m174 = 0;
    m70 = kind;
    m2c = par->m2c;
    m30 = par->m30;
    m34 = par->m34 - 1;
    m38 = par->m38 - 1;
    MoveBy(0, 0);
    TakeFullScreen();
    m74 = g_av_422580->mc8->GetMode();
    m78 = g_787310_422580;
    g_787310_422580 = 0;
    if (m74 == 0) {
        g_av_422580->mc8->SetMode(1);
        *g_av_422580->md4 = 1;
    }
    m19c = look;
    switch (look) {
    case 1: m84 = g_fac_422580->Appearance_Load(g_recs_422580[g_book1_422580].w6, 1); break;
    case 4: m84 = g_fac_422580->Appearance_Load(g_recs_422580[g_book4_422580].w6, 1); break;
    case 2:
    case 3: m84 = g_fac_422580->Appearance_Load(g_recs_422580[g_book2_422580].w6, 1); break;
    default: m84 = g_fac_422580->Appearance_Load(g_recs_422580[g_book0_422580].w6, 1); break;
    }
    m84->f5a9ce0(1);
    m84->SetAlpha(0xff);
    g_av_422580->mbc->BeginMenuScene();
    g_av_422580->mbc->AddMenuModel(m84);
    if (g_snd_422580 != 0)
        g_snd_422580->Update_5351B0();
    m1a0 = 0;
    m1b0 = 0;
    m1ac = 0;
    m1b8 = 0;
    switch (m19c) {
    case 4:
        m84->SetPosition(V3_422580(0, 440.0f, 20.0f));
        m84->SetRotation(Q_422580(Ax_422580(1, 0, 0), 0));
        m184 = 0;
        break;
    case 1:
    case 2:
    case 3:
        m84->SetPosition(V3_422580(0, 340.0f, 28.0f));
        m84->SetRotation(Q_422580(Ax_422580(1, 0, 0), 0));
        m184 = 0;
        break;
    default:
        m84->SetPosition(V3_422580(0, 440.0f, 12.0f));
        m84->SetRotation(Q_422580(Ax_422580(1, 0, 0), 1.39626348f));
        m184 = new Anim_422580;
        break;
    }
    m1c0 = g_av_422580->mbc->fov();
    g_av_422580->mbc->SetFieldOfView(60.0f);
    m1bc = 1.0f;
    if (m184 != 0) {
        m184->EnablePosing();
        m184->Attach(m84, 0, 0, 0);
        m184->SetIdleAnimation(0x273);
        m184->SetRunMask_5DDCE0(-1);
        memset(&g_st_422580, 0, sizeof(g_st_422580));
        g_st_422580.m10 = 1.0f;
        g_st_422580.m28 = 0x16;
        g_st_422580.m2c = 0;
        g_st_422580.m30 = 0;
        g_st_422580.m34 = 0x17;
        g_st_422580.m38 = 0;
        g_st_422580.m3c = 0;
    }
    m188 = 0;
    m189 = 0;
    m190 = 0;
    m18c = 0;
    m180 = 0;
    m144 = 0;
    m148 = (float)(GetPrivateProfileIntA(s_783c58_422580, s_783c3c_422580, 2500, g_ini_422580) - 2000) * 0.0005f;
    if (m148 < 0.0f) m148 = 0;
    if (m148 > 1.0f) m148 = 1.0f;
    float mid = g_av_422580->mbc->m170;
    m14c = (float)GetPrivateProfileIntA(s_783c80_422580, s_783c64_422580, 3500, g_ini_422580) / mid - 1.0f;
    if (m14c < 0.0f) m14c = 0;
    if (m14c > 1.0f) m14c = 1.0f;
    m150 = 0;
    if (GetPrivateProfileIntA(s_783c98_422580, s_783c8c_422580, 0, g_ini_422580)) m150 |= 1;
    if (GetPrivateProfileIntA(s_783cb4_422580, s_783ca8_422580, 1, g_ini_422580)) m150 |= 2;
    m154 = GetPrivateProfileIntA(s_783cd8_422580, s_783cc4_422580, 1, g_ini_422580) != 0;
    m158 = 0;
    unsigned char v1, v2, v3;
    g_snd_422580->GetMasterVolume(&v1);
    g_snd_422580->GetMusicVolume(&v2);
    g_snd_422580->GetSpeechVolume(&v3);
    m15c = (float)(v1 * 0.01f);
    m160 = (float)(v2 * 0.01f);
    m164 = (float)(v3 * 0.01f);
    int cull = GetPrivateProfileIntA(s_783cf8_422580, s_783ce8_422580, 0, g_ini_422580);
    int dist = GetPrivateProfileIntA(s_783d14_422580, s_783d04_422580, 0, g_ini_422580);
    int poof = GetPrivateProfileIntA(s_783d2c_422580, s_783d20_422580, 0, g_ini_422580);
    int tree = GetPrivateProfileIntA(s_783d44_422580, s_783d38_422580, 0, g_ini_422580);
    int light = GetPrivateProfileIntA(s_783d60_422580, s_783d50_422580, 0, g_ini_422580);
    int water = GetPrivateProfileIntA(s_783d7c_422580, s_783d6c_422580, 0, g_ini_422580);
    int skip = GetPrivateProfileIntA(s_783d94_422580, s_783d88_422580, 0, g_ini_422580);
    int askip = GetPrivateProfileIntA(s_783db4_422580, s_783da0_422580, 0, g_ini_422580);
    int snds = GetPrivateProfileIntA(s_783dcc_422580, s_783dc0_422580, 0, g_ini_422580);
    if (cull == 10 && dist == 1000 && poof == 0 && tree == 0 && light == 2 && water == 0 && skip == 4 && askip == 4 && snds == 3)
        m158 = 1;
    else if (cull == 10 && dist == 1000 && poof == 0 && tree == 0 && light == 2 && water == 1 && skip == 4 && askip == 4 && snds == 5)
        m158 = 2;
    else if (cull == 10 && dist == 1000 && poof == 1 && tree == 1 && light == 2 && water == 1 && skip == 2 && askip == 2 && snds == 7)
        m158 = 3;
    else if (cull == 10 && dist == 1000 && poof == 1 && tree == 1 && light == 3 && water == 1 && skip == 0 && askip == 0 && snds == 9)
        m158 = 4;
    mc4 = GetModelTextures(m84);
    for (int i = 0; i < 5; i++) {
        m88[i] = 0;
        m9c[i] = 0;
    }
    if (m70 == 1) {
        ReplaceTexture(m84, mc4, 0xe73, 0x24e);
        ReplaceTexture(m84, mc4, 0xe83, 0x24f);
        ReplaceTexture(m84, mc4, 0xe90, 0x259);
        ReplaceTexture(m84, mc4, 0xe8f, 0x258);
        ReplaceTexture(m84, mc4, 0xe91, 0x257);
        ReplaceTexture(m84, mc4, 0xe9f, 0x256);
    }
    mc8 = 0;
    m128 = -1;
    m124 = -1;
    m12c = 0;
    m1b4 = 0;
    m130 = 0;
    m134 = 0;
    switch (m70) {
    default: m138 = 1; break;
    case 1: m138 = 6; break;
    case 0: m138 = 9; break;
    }
    GoToPage(m70 < 2 ? g_838fa8_422580[m70] : 0, g_839260_422580[m70]);
    m1c4 = 0xffff;
    if (g_sndon_422580 != 0) {
        Item_422580 it;
        if (g_lk1_422580->FindByName(s_783dd4_422580, &it) == 0) {
            m1c4 = it.id;
            Snx_422580 x;
            if (g_lk0_422580->FindByName(s_783de8_422580, &x) == 0) m1c8 = x.b;
            if (g_lk0_422580->FindByName(s_783e00_422580, &x) == 0) m1c9 = x.b;
            if (g_lk0_422580->FindByName(s_783e18_422580, &x) == 0) m1ca = x.b;
        }
    }
    if (g_snd_422580 != 0)
        g_snd_422580->Update_5351B0();
}
