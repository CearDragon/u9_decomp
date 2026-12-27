#include "ui/TextLine_615A10.h"

// symbol-number padding (65320 typedefs): [base+index] order of one store in the inlined stream ctor
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZB(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
#define ZA(a) ZB(a##0) ZB(a##1) ZB(a##2) ZB(a##3) ZB(a##4) ZB(a##5) ZB(a##6) ZB(a##7) ZB(a##8) ZB(a##9)
ZA(zqa_) ZA(zqb_) ZA(zqc_) ZA(zqd_) ZA(zqe_) ZA(zqf_) ZB(zqg_) ZB(zqh_) ZB(zqi_) ZB(zqj_) ZB(zqk_) ZC(zql_) ZC(zqm_) ZC(zqn_) ZD(zqo_) ZD(zqp_) 
#include "ui/Text_545580.h"
// 545580 Text_OpenArchives: Loads text.dat and opens text.flx and misctext.flx, for writing if asked; returns 1 on success.
char __fastcall Text_OpenArchives(char wr)
{
    char *flx = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13(&g_res_O10d, g_static_O10d, "text.flx", 0);
    char *dat = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13(&g_res_O10d, g_static_O10d, g_786c18_545580, 0);
    if (g_ae7c48_545580) delete g_ae7c48_545580;
    g_ae7c48_545580 = 0;
#ifdef U9_MODERN
    if (g_ae7c50_545580) (*(void (__thiscall ***)(void *, int))g_ae7c50_545580)[0](g_ae7c50_545580, 3);   // entry 0 of the table knows the size of the elements
#else
    if (g_ae7c50_545580) delete[] g_ae7c50_545580;
#endif
    g_ae7c50_545580 = 0;
    if (g_ae7c4c_545580) delete g_ae7c4c_545580;
    g_ae7c4c_545580 = 0;
    Crc32_BuildTable_4AEF90_2(g_ae7848_545580, 0x4c11db7);
    if (!HashTable_Read(dat, &g_ae7c50_545580, &g_ae7c54_545580))
        return 0;
    g_ae7c48_545580 = new Flx_O10d;
    if (!g_ae7c48_545580->OpenArchive(flx, wr ? 0xc0000000 : 0x80000000, -1, 1))
        return 0;
    char *misc = Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13(&g_res_O10d, g_static_O10d, "misctext.flx", 0);
    g_ae7c4c_545580 = new Flx_O10d;
    return g_ae7c4c_545580->OpenArchive(misc, wr ? 0xc0000000 : 0x80000000, -1, 1);
}

// 615FC0 Text_LookUp: Joins prefix and key, looks the id and the translated text up in the text file and returns a new text line; without a translation the key itself is the text.
TextLine *__fastcall Text_LookUp(const char *prefix, const char *key)
{
#if U9_VER >= 119
    int lp, lk;
#else
    int lk, lp;
#endif
#if U9_VER >= 119
    lk = strlen(key);
    lp = strlen(prefix);
#else
    lp = strlen(prefix);
    lk = strlen(key);
#endif
    char *buf = new char[lp + lk + 1];
    buf[0] = 0;
    strcat(buf, prefix);
    strcat(buf, key);
    int id;
    int len;
    wchar_t *text;
    if (Text_FindLine(buf, &id) != 1) id = -1;
    delete buf;
    if (id != -1) {
        if (Text_GetLineLength(id, &len) != 1) len = -1;
        if (len != -1) {
            text = new wchar_t[len];
            if (Text_ReadLine(id, text) != 1) {
                delete text;
                text = 0;
            }
        } else text = 0;
    } else text = 0;
    TextLine *o = new TextLine(key, text, id);
    delete text;
    return o;
}
