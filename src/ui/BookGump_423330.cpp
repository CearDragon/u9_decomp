#include "ui/BookGump_423330.h"
#include "ui/BookGump_742C70.h"

extern char s_783e34_423330[];
extern char s_783e38_423330[];
extern char s_783e54_423330[];
extern char s_783e60_423330[];
extern char s_783e64_423330[];
extern char s_783e80_423330[];
extern char s_783e8c_423330[];
extern char s_783e90_423330[];
extern char s_783e94_423330[];
extern char s_783ea0_423330[];
extern char s_783eb0_423330[];
extern char s_783eb4_423330[];
extern char s_783eb8_423330[];
extern char s_783ec4_423330[];
extern char s_783ed4_423330[];
extern char s_783ed8_423330[];
extern char s_783edc_423330[];
extern char s_783ef0_423330[];
extern char s_783f00_423330[];
extern char s_783f04_423330[];
extern char s_783f14_423330[];
extern char s_783f20_423330[];
extern char s_783f28_423330[];
extern char s_783f38_423330[];
extern char s_783f44_423330[];
extern char s_783f48_423330[];
extern char s_783f54_423330[];
extern char s_783f60_423330[];
extern char s_783f64_423330[];
extern char s_783f70_423330[];
extern char s_783f7c_423330[];
extern char s_783f80_423330[];
extern char s_783f90_423330[];
extern char s_783f9c_423330[];
extern char s_783fa0_423330[];
extern char s_783fb0_423330[];
extern char s_783fbc_423330[];
extern char s_783fc0_423330[];
extern char s_783fcc_423330[];
extern char s_783fd8_423330[];
extern char s_783fdc_423330[];
extern char s_783ff0_423330[];
extern char s_783ffc_423330[];
extern char s_784000_423330[];
extern char s_78400c_423330[];
extern char s_784018_423330[];
extern char s_78401c_423330[];
extern char s_78402c_423330[];
extern char s_784034_423330[];
extern char s_784038_423330[];
extern char s_784044_423330[];
extern char s_78404c_423330[];
extern char s_784050_423330[];
extern char s_78405c_423330[];
extern char s_784068_423330[];
extern char s_78406c_423330[];
extern char s_78407c_423330[];
extern char s_784088_423330[];
extern char s_784090_423330[];
extern char s_7840a0_423330[];
extern char s_7840ac_423330[];
extern char s_7840b0_423330[];
extern char s_7840bc_423330[];
extern char s_7840c8_423330[];
extern char s_7840cc_423330[];
extern char s_7840d8_423330[];
extern char s_7840e4_423330[];
extern char s_7840e8_423330[];
extern char s_7840f8_423330[];
extern char s_784104_423330[];
extern char s_784108_423330[];
extern char s_784118_423330[];
extern char s_784124_423330[];
extern char s_784128_423330[];
extern char s_784134_423330[];
extern char s_784140_423330[];
extern char s_784144_423330[];
extern char s_784158_423330[];
extern char s_784164_423330[];
extern char s_784168_423330[];
extern char s_784174_423330[];
extern char s_784180_423330[];
extern char s_784184_423330[];
extern char s_784194_423330[];
extern char s_78419c_423330[];
extern char s_7841a0_423330[];
extern char s_7841ac_423330[];
extern char s_7841b4_423330[];
extern char s_7841b8_423330[];
extern char s_7841c4_423330[];
extern char s_7841d0_423330[];
extern char s_7841d4_423330[];
extern char s_7841e4_423330[];
extern char s_7841f0_423330[];
extern char s_7841f8_423330[];
extern char s_784208_423330[];
extern char s_784214_423330[];
extern char s_784218_423330[];
extern char s_784224_423330[];
extern char s_784230_423330[];
extern char s_784234_423330[];
extern char s_784240_423330[];
extern char s_78424c_423330[];
extern char s_784250_423330[];
extern char s_784260_423330[];
extern char s_78426c_423330[];
extern char s_784270_423330[];
extern char s_784280_423330[];
extern char s_78428c_423330[];
extern char s_784290_423330[];
extern char s_78429c_423330[];
extern char s_7842a8_423330[];
extern char s_7842ac_423330[];
extern char s_7842c0_423330[];
extern char s_7842cc_423330[];
extern char s_7842d0_423330[];
extern char s_7842dc_423330[];
extern char s_7842e8_423330[];
extern char s_7842ec_423330[];
extern char s_7842fc_423330[];
extern char s_784304_423330[];
extern char s_784308_423330[];
extern char s_784314_423330[];
extern char s_78431c_423330[];
extern char s_784320_423330[];
extern char s_78432c_423330[];
extern char s_784338_423330[];
extern char s_78433c_423330[];
extern char s_78434c_423330[];
extern char s_784358_423330[];
extern char s_784360_423330[];
extern char s_784370_423330[];
extern char s_78437c_423330[];
extern char s_784380_423330[];
extern char s_78438c_423330[];
extern char s_784398_423330[];
extern char s_78439c_423330[];
extern char s_7843a8_423330[];
extern char s_7843b4_423330[];
extern char s_7843b8_423330[];
extern char s_7843c8_423330[];
extern char s_7843d4_423330[];
extern char s_7843d8_423330[];
extern char s_7843e8_423330[];
extern char s_7843f4_423330[];
extern char s_7843f8_423330[];
extern char s_784404_423330[];
extern char s_784410_423330[];
extern char s_784414_423330[];
extern char s_784428_423330[];
extern char s_784434_423330[];
extern char s_784438_423330[];
extern char s_784444_423330[];
extern char s_784450_423330[];
extern char s_784454_423330[];
extern char s_784464_423330[];
extern char s_78446c_423330[];
extern char s_784470_423330[];
extern char s_78447c_423330[];
extern char s_784484_423330[];
extern char s_784488_423330[];
extern char s_784494_423330[];
#define WR(sec, key, val) WritePrivateProfileStringA(sec, key, val, g_ini_423330)
static __inline void cp(int &d, int v) { int t = v; d = t; }
static __inline void cpu(unsigned &d, unsigned v) { unsigned t = v; d = t + 1; if (d <= 0) d = 1; }
static __inline void cpf(float &d, unsigned v) { unsigned t = v; d = (float)t; }
// 423330 BookGump::FinishAndApply: Frees the page pictures and models, starts the wanted load or save, restores view and pause, and writes changed options to the settings file.
void K_423330::FinishAndApply()
{
    if (m1b0 != 0) {
        m1b0->m84 = 0;
        m1b0->v4c();
    }
    g_839260_423330[m70] = m128;
    if (m70 < 2)
        g_838fa8_423330[m70] = m124;
#if U9_VER >= 118
    if (mc8 != 0) {
        operator delete(mc8);
        mc8 = 0;
    }
#endif
    for (int i = 0; i < 5; i++) {
        if (m88[i] != 0) {
            g_bm_423330->FreeMemoryBitmap(PrC_423330(m9c[i], 0));
            operator delete((void *)m88[i]);
            m88[i] = 0;
        }
    }
    operator delete(mc4);
#if U9_VER < 118                // 1.07 never freed its own text, but a global one that nothing sets
    if (g_107_82870C != 0) {
        operator delete(g_107_82870C);
        g_107_82870C = 0;
    }
#endif
    if (m184 != 0) {
        m184->v14();
        m184 = 0;
    }
    if (m190 != 0)
        g_conv_423330->RequestLoad(m17c);
    else if (m18c != 0)
        g_conv_423330->SaveToSlot(m17c, 0, (int)m180);
    g_av_423330->mbc->SetFieldOfView(m1c0);
    g_av_423330->mbc->EndMenuScene();
    if (m1a0 != 0) {
        g_av_423330->mbc->RemoveMenuModel(m1a0);
        if (m1a0 != 0) {
            delete m1a0;
            m1a0 = 0;
        }
        operator delete(m1a8);
        m1a8 = 0;
    }
    g_av_423330->mbc->RemoveMenuModel(m84);
    if (g_snd_423330 != 0)
        g_snd_423330->Update_5351B0();
    if (m84 != 0) {
        delete m84;
        m84 = 0;
    }
    EndFullScreen();
    g_83d268_423330 = 0;
    g_av_423330->mc8->SetMode(m74);
    g_787310_423330 = m78;
    if (m74 == 0)
        *g_av_423330->md4 = 0;
    if (m1ac != 0)
        g_scr_423330->Trigger_RunScript(m1ac, 1, 0);
#if U9_VER >= 118
    if (m1b8 != 0)
        operator delete(m1b8);
    if (m180 != 0)
        operator delete(m180);
#endif
    if (m144 != 0) {
        float f = (m148 - g_kn1_423330) * g_k2000_423330;
        g_av_423330->mbc->SetMiddleClip(f);
        g_av_423330->mbc->SetFarClip((m14c - g_kn1_423330) * f);
        char buf[12];
        g_mid_423330 = (int)g_av_423330->mbc->m170;
        g_far_423330 = (int)g_av_423330->mbc->m16c;
        sprintf(buf, s_783e34_423330, g_mid_423330);
        WR(s_783e54_423330, s_783e38_423330, buf);
        int t = g_far_423330;
        sprintf(buf, s_783e60_423330, t);
        WR(s_783e80_423330, s_783e64_423330, buf);
        g_text_423330 = m150 & 1;
        g_audio_423330 = (m150 >> 1) & 1;
        g_replies_423330 = m154 != 0;
        WR(s_783ea0_423330, s_783e94_423330, g_text_423330 ? s_783e8c_423330 : s_783e90_423330);
        WR(s_783ec4_423330, s_783eb8_423330, g_audio_423330 ? s_783eb0_423330 : s_783eb4_423330);
        WR(s_783ef0_423330, s_783edc_423330, g_replies_423330 ? s_783ed4_423330 : s_783ed8_423330);
        g_snd_423330->SetMasterVolume((int)(g_kh_423330 - m15c * g_kn100_423330), 1);
        g_snd_423330->SetMusicVolume((int)(g_kh_423330 - m160 * g_kn100_423330), 1);
        g_snd_423330->SetSpeechVolume((int)(g_kh_423330 - m164 * g_kn100_423330), 1);
        switch (m158) {
    case 1:
        g_cull_423330 = 10;
        WritePrivateProfileStringA(s_783f14_423330, s_783f04_423330, s_783f00_423330, g_ini_423330);
        g_culldist_423330 = 1000;
        WritePrivateProfileStringA(s_783f38_423330, s_783f28_423330, s_783f20_423330, g_ini_423330);
        g_poof_423330 = 0;
        WritePrivateProfileStringA(s_783f54_423330, s_783f48_423330, s_783f44_423330, g_ini_423330);
        g_tree_423330 = 0;
        WritePrivateProfileStringA(s_783f70_423330, s_783f64_423330, s_783f60_423330, g_ini_423330);
        g_lightq_423330 = 2;
        WritePrivateProfileStringA(s_783f90_423330, s_783f80_423330, s_783f7c_423330, g_ini_423330);
        g_water_423330 = 0;
        WritePrivateProfileStringA(s_783fb0_423330, s_783fa0_423330, s_783f9c_423330, g_ini_423330);
        g_skip_423330 = 4;
        WritePrivateProfileStringA(s_783fcc_423330, s_783fc0_423330, s_783fbc_423330, g_ini_423330);
        g_askip_423330 = 4;
        WritePrivateProfileStringA(s_783ff0_423330, s_783fdc_423330, s_783fd8_423330, g_ini_423330);
        g_movedelta_423330 = 50;
        WritePrivateProfileStringA(s_78400c_423330, s_784000_423330, s_783ffc_423330, g_ini_423330);
        g_nasound_423330 = 2;
        WritePrivateProfileStringA(s_78402c_423330, s_78401c_423330, s_784018_423330, g_ini_423330);
        g_asound_423330 = 3;
        WritePrivateProfileStringA(s_784044_423330, s_784038_423330, s_784034_423330, g_ini_423330);
        g_hires_423330 = 0;
        WritePrivateProfileStringA(s_78405c_423330, s_784050_423330, s_78404c_423330, g_ini_423330);
        break;
    case 2:
        g_cull_423330 = 10;
        WritePrivateProfileStringA(s_78407c_423330, s_78406c_423330, s_784068_423330, g_ini_423330);
        g_culldist_423330 = 1000;
        WritePrivateProfileStringA(s_7840a0_423330, s_784090_423330, s_784088_423330, g_ini_423330);
        g_poof_423330 = 0;
        WritePrivateProfileStringA(s_7840bc_423330, s_7840b0_423330, s_7840ac_423330, g_ini_423330);
        g_tree_423330 = 0;
        WritePrivateProfileStringA(s_7840d8_423330, s_7840cc_423330, s_7840c8_423330, g_ini_423330);
        g_lightq_423330 = 2;
        WritePrivateProfileStringA(s_7840f8_423330, s_7840e8_423330, s_7840e4_423330, g_ini_423330);
        g_water_423330 = 1;
        WritePrivateProfileStringA(s_784118_423330, s_784108_423330, s_784104_423330, g_ini_423330);
        g_skip_423330 = 4;
        WritePrivateProfileStringA(s_784134_423330, s_784128_423330, s_784124_423330, g_ini_423330);
        g_askip_423330 = 4;
        WritePrivateProfileStringA(s_784158_423330, s_784144_423330, s_784140_423330, g_ini_423330);
        g_movedelta_423330 = 25;
        WritePrivateProfileStringA(s_784174_423330, s_784168_423330, s_784164_423330, g_ini_423330);
        g_nasound_423330 = 2;
        WritePrivateProfileStringA(s_784194_423330, s_784184_423330, s_784180_423330, g_ini_423330);
        g_asound_423330 = 5;
        WritePrivateProfileStringA(s_7841ac_423330, s_7841a0_423330, s_78419c_423330, g_ini_423330);
        g_hires_423330 = 0;
        WritePrivateProfileStringA(s_7841c4_423330, s_7841b8_423330, s_7841b4_423330, g_ini_423330);
        break;
    case 3:
        g_cull_423330 = 10;
        WritePrivateProfileStringA(s_7841e4_423330, s_7841d4_423330, s_7841d0_423330, g_ini_423330);
        g_culldist_423330 = 1000;
        WritePrivateProfileStringA(s_784208_423330, s_7841f8_423330, s_7841f0_423330, g_ini_423330);
        g_poof_423330 = 1;
        WritePrivateProfileStringA(s_784224_423330, s_784218_423330, s_784214_423330, g_ini_423330);
        g_tree_423330 = 1;
        WritePrivateProfileStringA(s_784240_423330, s_784234_423330, s_784230_423330, g_ini_423330);
        g_lightq_423330 = 2;
        WritePrivateProfileStringA(s_784260_423330, s_784250_423330, s_78424c_423330, g_ini_423330);
        g_water_423330 = 1;
        WritePrivateProfileStringA(s_784280_423330, s_784270_423330, s_78426c_423330, g_ini_423330);
        g_skip_423330 = 2;
        WritePrivateProfileStringA(s_78429c_423330, s_784290_423330, s_78428c_423330, g_ini_423330);
        g_askip_423330 = 2;
        WritePrivateProfileStringA(s_7842c0_423330, s_7842ac_423330, s_7842a8_423330, g_ini_423330);
        g_movedelta_423330 = 10;
        WritePrivateProfileStringA(s_7842dc_423330, s_7842d0_423330, s_7842cc_423330, g_ini_423330);
        g_nasound_423330 = 3;
        WritePrivateProfileStringA(s_7842fc_423330, s_7842ec_423330, s_7842e8_423330, g_ini_423330);
        g_asound_423330 = 7;
        WritePrivateProfileStringA(s_784314_423330, s_784308_423330, s_784304_423330, g_ini_423330);
        g_hires_423330 = 0;
        WritePrivateProfileStringA(s_78432c_423330, s_784320_423330, s_78431c_423330, g_ini_423330);
        break;
    case 4:
        g_cull_423330 = 10;
        WritePrivateProfileStringA(s_78434c_423330, s_78433c_423330, s_784338_423330, g_ini_423330);
        g_culldist_423330 = 1000;
        WritePrivateProfileStringA(s_784370_423330, s_784360_423330, s_784358_423330, g_ini_423330);
        g_poof_423330 = 1;
        WritePrivateProfileStringA(s_78438c_423330, s_784380_423330, s_78437c_423330, g_ini_423330);
        g_tree_423330 = 1;
        WritePrivateProfileStringA(s_7843a8_423330, s_78439c_423330, s_784398_423330, g_ini_423330);
        g_lightq_423330 = 3;
        WritePrivateProfileStringA(s_7843c8_423330, s_7843b8_423330, s_7843b4_423330, g_ini_423330);
        g_water_423330 = 1;
        WritePrivateProfileStringA(s_7843e8_423330, s_7843d8_423330, s_7843d4_423330, g_ini_423330);
        g_skip_423330 = 0;
        WritePrivateProfileStringA(s_784404_423330, s_7843f8_423330, s_7843f4_423330, g_ini_423330);
        g_askip_423330 = 0;
        WritePrivateProfileStringA(s_784428_423330, s_784414_423330, s_784410_423330, g_ini_423330);
        g_movedelta_423330 = 5;
        WritePrivateProfileStringA(s_784444_423330, s_784438_423330, s_784434_423330, g_ini_423330);
        g_nasound_423330 = 4;
        WritePrivateProfileStringA(s_784464_423330, s_784454_423330, s_784450_423330, g_ini_423330);
        g_asound_423330 = 9;
        WritePrivateProfileStringA(s_78447c_423330, s_784470_423330, s_78446c_423330, g_ini_423330);
        g_hires_423330 = 1;
        WritePrivateProfileStringA(s_784494_423330, s_784488_423330, s_784484_423330, g_ini_423330);
        break;
        }
        cpu(g_851628_423330, g_skip_423330);
        cpu(g_85162c_423330, g_askip_423330);
        cpf(g_851634_423330, g_movedelta_423330);
        cp(g_85161c_423330, g_lightq_423330);
        cp(g_851640_423330, g_water_423330);
    }
}

static inline bool Ok_N3l(Node_00742C70 *p) { return p != 0; }
// 424560 BookGump::OnChar: Offers a typed character to all page elements.
int BookGump::OnChar(int a)
{
    if (f6c) {
        Node_00742C70 *p = 0;
        for (;;) {
            if (p == 0) p = f16c; else p = p->next;
            if (!Ok_N3l(p)) break;
            if (p->v3(a)) return 1;
        }
    }
    return 0;
}
#include "ui/BookGump_424D30.h"
// 424210 BookGump::OnKey: Offers a key to the page elements, then page keys, section keys and Esc, which closes the book.
int K_423D90::OnKey(Ev_423D90 *e) {
    if (f1b0 != 0 && f1b0->s14(e)) return 1;
    Elem_423D90 *p = 0;
    while (1) {
        if (p == 0) p = f16c; else p = p->next;
        int c = p != 0;
        if (!(c & 0xff)) break;
        if (p->s18(f128) || p->s18(f128 + 1)) {
            if (p->s8(e)) return 1;
        }
    }
    if ((e->f14 & 0x20) && !(e->f14 & 0x10000) && f12c == 0 && f134 == 0) {
        Item_423D90 *it = g_kt_423D90->FindByKey(g_kt_423D90->GetKeyCode(*e));
        if (it) {
            if (f70 == 0) {
                if (!cmp_423D90(it->name, s_open_journal_423D90)) e->fc = 0x1b;
                int i = 0;
                if (g_names0_423D90[0] != 0) {
                    for (; g_names0_423D90[i] != 0; i++) {
                        if (!cmp_423D90(it->name, g_names0_423D90[i])) {
                            GoToPage(g_sa0_423D90[i], g_sb0_423D90[i]);
                            f6c = 0;
                            return 1;
                        }
                    }
                }
            } else if (f70 == 1) {
                if (!cmp_423D90(it->name, s_open_spellbook_423D90)) e->fc = 0x1b;
                int i = 0;
                if (g_names1_423D90[0] != 0) {
                    for (; g_names1_423D90[i] != 0; i++) {
                        if (!cmp_423D90(it->name, g_names1_423D90[i])) {
                            GoToPage(g_sa1_423D90[i], g_sb1_423D90[i]);
                            f6c = 0;
                            return 1;
                        }
                    }
                }
            }
            if (!cmp_423D90(it->name, s_book_next_423D90)) {
                TurnPageForward();
                f6c = 0;
                return 1;
            }
            if (!cmp_423D90(it->name, s_book_prev_423D90)) {
                TurnPageBack();
                f6c = 0;
                return 1;
            }
            if (!cmp_423D90(it->name, s_toggle_423D90)) {
                g_cfg_423D90->f10 ^= 1;
                return 1;
            }
        }
    }
    if ((e->f14 & 0x20) && !(e->f14 & 0x10000) && e->fc == 0x1b && f134 == 0) {
        f189 = 0;
        if (f184 != 0) {
            f134 = 1;
            g_a838fb0_423D90 = 0x1f5;
            g_f838fc0_423D90 = 1.0f;
            if (f184 != 0) {
                if (f1c4 != 0xffff) { int t; g_snd_423D90->PlayInterfaceTemplate(f1c4, f1c9, 0, &t); }
                f184->PlayAnimation(&g_a838fb0_423D90);
                return 1;
            }
        } else {
            f80 = 1;
        }
    }
    return 1;
}
#include "render/Surface_754348.h"
#pragma intrinsic(memcpy)
extern "C" void *memcpy(void *, const void *, unsigned);
struct G_N3l { int m0, m4, m8; };
extern G_N3l *g_g_N3l;
extern char **g_pal_N3l;
extern int g_tab782d50_N3l[];
struct Txt_N3l {
    int a, b, c, d;
    Txt_N3l(int x, int y, int z) { a = x; b = y; c = z; d = 0; }
    ~Txt_N3l();
    void DrawText_5C5C00(const char *, int);
};
// 424D30 BookGump::UpdatePages: Draws the two visible pages into textures and puts them on the model, if they changed.
void K_423D90::UpdatePages()
{
    int n = 2;
    if (f6c) return;
    Surface_754348 bm;
    char *src = *g_pal_N3l ? *g_pal_N3l + 4 : 0;
    memcpy(bm.pal, src, 0x400);
    int hh = 0x100;
    if (f19c == 4) hh = 0x80;
#if U9_VER >= 118
    if (g_g_N3l->m8)
        bm.Create_5E1410(0x100, hh, 0x10, 0, 0);
    else
        bm.Create_5E1410(0x100, hh, 8, 0, 1);
#else
    bm.Create_5E1410(0x100, hh, g_g_N3l->m8 ? 0x10 : 8, 0, 1);
#endif
    if (f12c == 1) {
        if (f1b4 != 0 && f130 == 0) {
            ReplaceTexture(f84, fc4, 0xe73, f9c[0]);
            f1b4 = 0;
            ReplaceTexture(f84, fc4, 0xec1, fa8);
        } else {
            ReplaceTexture(f84, fc4, 0xe73, fa4);
            ReplaceTexture(f84, fc4, 0xec1, fa8);
        }
    } else if (f12c == -1) {
        ReplaceTexture(f84, fc4, 0xebd, fa4);
        ReplaceTexture(f84, fc4, 0xe83, fa8);
    }
    f130 = 0;
    int k = 0xe73;
    if (f12c > 0) k = 0xebd;
    if (f19c == 1 || f19c == 2 || f19c == 3) {
        k = 0x1acc;
        n = 1;
    } else if (f19c == 4) {
        k = 0x1d30;
        n = 1;
    }
    int v, w;
    if (f70 == 0) {
        switch (f124) {
        case 1: v = 0x23e; w = 0x23f; break;
        case 2: v = f128 ? 0x242 : 0x240; w = (f128 != 0) + 0x241; break;
        case 4: v = (f128 != 0) + 0x243; w = 0x244; break;
        case 5: v = 0x245; w = 0x246; break;
        case 6: v = f128 ? 0x247 : 0xebd; w = 0x247; break;
        case 7: v = 0x246; w = v; break;
        case 8: v = 0x248; w = v; break;
        case 3: v = 0xebd; w = 0xec1; break;
        default: v = 0xe73; w = 0xe83; break;
        }
    } else if (f70 == 1) {
        switch (f124) {
        case 1: w = 0x251; v = g_tab782d50_N3l[f128 / 2]; break;
        case 2: v = 0x252; w = v; break;
        case 3: v = 0x253; w = 0xec1; break;
        case 4: v = 0x25b; w = 0x254; break;
        case 5: v = 0xebd; w = v; break;
        default: v = 0x24e; w = 0x24f; break;
        }
    } else if (f19c == 1 || f19c == 2 || f19c == 3) {
        v = 0x1acc;
        w = n;
    } else if (f19c == 4) {
        v = 0x1d30;
        w = n;
    } else {
        v = 0xebd;
        w = 0xec1;
    }
    for (int i = 0; i < n; i++) {
        fb0[i] = v;
        RenderPage(i, k, v, (Gfx_423D90 *)&bm);
        k = 0xe83;
        if (f12c < 0) k = 0xec1;
        v = w;
    }
    if (f1a0 != 0) {
        Sv_423D90 sv((Gfx_423D90 *)&bm);
        Tex_423D90 *t = g_bm_423D90->LoadFrame(0x1acc, 0);
        g_gfx_423D90->DrawSprite(t, 0, 0);
        operator delete(t);
        Txt_N3l txt(0xc, 2, 0x10);
        txt.DrawText_5C5C00(f1a4, -1);
        int *p = CreatePageBitmap((int)&bm);
        if (p) {
            Pr_423D90 pr = g_bm_423D90->AllocateMemoryBitmap();
            fac = pr.a;
            f98 = (int)p;
            g_bm_423D90->SetMemoryBitmap(pr.a, pr.b, p);
            ReplaceTexture((int)f1a0, f1a8, 0x1acc, fac);
        }
    }
    f6c = 1;
}

// 424B40 BookGump::OnAnimEnd: A page turn or the closing is finished: input is allowed again.
void BookGump::OnAnimEnd(int) { f134 = 0; f12c = 0; f1b4 = 0; }

/* BookGump: fun_00424b40 (Z08f_sonnet) */
// 424CC0 BookGump::NeedsRedraw: Advances the book animation and the music and returns 1.
int BookGump::NeedsRedraw()
{
    if (f184) {
        if (f194) {
            f184->StopAnimation(f198, 0);
            f194 = 0;
        }
        f184->v1();
    }
    if (g_flag_00AD1320 && g_obj_00AE7C6C->f34 == 0)
        g_SoundManager_00AD1324->Update_5351B0();
    return 1;
}
// 424C20 BookGump::Draw: Draws the icon of a dragged spell; the book itself is a 3D model.
void BookGump::Draw_424C20(int *r, int, int)
{
    if (f174) {
        if (f174->v5() == 7) {
            Obj174_00742C70 *o = f174;
            int t = g_ActiveBitmapFlx_0084F7F4->LoadFrame(g_Mgr_SpellInfernalArmor->GetSpellIconShape(o->f24) & 0xffff, 0);
            int a = o->f28 - 0x10;
            if (a < r[0]) a = r[0];
            if (a > r[2] - 0x20) a = r[2] - 0x20;
            int b = o->f2c - 0x10;
            if (b < r[1]) b = r[1];
            if (b > r[3] - 0x20) b = r[3] - 0x20;
            g_objG->DrawSprite(t, a, b);
            operator delete((void *)t);
        }
    }
}
// 424B60 BookGump::OnAnimEvent: Events of the book animations: end of the closing (then casts a chosen spell) and the two moments of a page turn.
void BookGump::OnAnimEvent(int a, int b)
{
    f188 = 0;
    if (a == 0x1f5 && b == 0xff) {
        if (f189) {
            NpcRec *r = g_npc_00742C70->GetAI_4F7260(0);
            if (r) {
                g_Av_GameTick->f0c0->AvatarView_EndTargeting();
                r->v119(f178, 0);
            }
        }
        f80 = 1;
    }
    if (a == 0x1f6 || a == 0x1f7) {
        if (b == 1) {
            f1b4 = 1;
            f6c = 0;
            return;
        }
        if (b == 2) {
            f194 = 1;
            f12c = 0;
            f1b4 = 0;
            f6c = 0;
        }
    }
}

// ---- S1d new methods
// 51C0E0 WorldCursor::SetMode: Sets the pointer mode and returns the old one; 1 means that the ray goes through the mouse position.
int BookGump::SetMode(int v) { int o = f8; f8 = v; return o; }
// 436A40 AvatarView_EndTargeting: Ends the choice of a target and forgets the waiting object.
void BookGump::AvatarView_EndTargeting() {
    Rr_00742C70 *r = g_ObjMgr_00742C70->GetRoot();
    if (f4 != 0) f4 = 0;
    r->f28 = -1;
#ifdef U9_MODERN
    if (FIXED(FIX_TIME_STOP) && !f78) return;      // UR-172: no choice was open, so this one did not forbid saving
#endif
    f78 = 0;
    g_saver_00742C70->dec_count();
}
static inline char has(LN1_00742C70 *o, unsigned short k) {
    LN2_00742C70 *i = ((LS2_00742C70 *)o->inner())->First();
    while (i) {
        if (i->w10 == k) return 1;
        i = i->v2();
    }
    return 0;
}
// 4D3390 KeyCommandList::FindByKey: Returns the command that has a key code.
LN1_00742C70 *BookGump::FindByKey(unsigned short k) {
    LS_00742C70 *l = (LS_00742C70 *)this;
    LN1_00742C70 *o = l->First();
    while (o) {
        if (has(o, k)) break;
        o = l->Next();
    }
    return o;
}
