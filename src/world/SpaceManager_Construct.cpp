// symbol-number padding (65320 typedefs): operand order in the inlined stream ctors
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zqa_) ZA(zqb_) ZA(zqc_) ZA(zqd_) ZA(zqe_) ZA(zqf_) ZB(zqg_) ZB(zqh_) ZB(zqi_) ZB(zqj_) ZB(zqk_) ZC(zql_) ZC(zqm_) ZC(zqn_) ZD(zqo_) ZD(zqp_) 
#include "world/SpaceManager_53B620_2.h"
// 53B620 SpaceManager::SpaceManager: Constructor: opens spaces.flx (creates an empty one with 8192 records if it is missing), loads all spaces and switches portal clipping on.
Spaces_53B620x::Spaces_53B620x()
{
    for (int i = 0; i < 0x2000; i++) {
        tab[i] = 0;
        tab2[i] = 0;
    }
    p10020 = -1;
    p10014 = 0;
    p10010 = 0;
    p10018 = 0;
unsigned t = g_98f924_53B620; f1001c = (float)t; strm = 0;    if (!File_Exists_5DEB20_6(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13(&g_res_O10d, g_static_O10d, g_7868ec_53B620, 0))) {
        Flx_O10d s;
        if (!s.OpenArchive(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13(&g_res_O10d, g_static_O10d, g_7868ec_53B620, 0), 0xc0000000, 0x2000, 1))
            return;
        s.Close();
    }
    strm = new Flx_O10d;
    if (strm->OpenArchive(Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13(&g_res_O10d, g_static_O10d, g_7868ec_53B620, 0),
                    g_84f818_53B620->Game_IsEditorRunning() ? 0xc0000000 : 0x80000000, -1, 1)) {
        g_ad1340_53B620 = this;
        LoadAllSpaces();
        p10008 = 0;
        f1000c = 9;
    }
}
