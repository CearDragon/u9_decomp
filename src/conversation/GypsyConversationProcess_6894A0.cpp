

struct Conv_Base {
    int ShowGypsyCards(int, int);
    int GetNpcText(int, int, int, int);
    int ShowRepliesOf(int);
    int AddReply(int);
    int SetReplyText(int);
};
struct Gypsy_6894A0 : Conv_Base {
    char _0[0xf8];
    int _f8;
    char _fc[0x118];
    int m214, m218;
    char _21c[0xcc];
    int m2e8;
    char _2ec[0x2c];
    int m318, m31c;
    int _320, m324[8];
    Conv_Base *menu() { return (Conv_Base *)&_f8; }
    void ask(int a, int b);   // a, b: places in the list of virtues
};
extern char s_7D1EFC[122];
extern char s_7D1E70[68];
extern char s_7D1EB4[72];
extern char s_7D1DDC[145];
extern char s_7D1D70[44];
extern char s_7D1D9C[61];
extern char s_7D1CE0[142];
extern char s_7D1C88[34];
extern char s_7D1CAC[51];
extern char s_7D1BB0[214];
extern char s_7D1B60[27];
extern char s_7D1B7C[51];
extern char s_7D1AC0[158];
extern char s_7D1A70[36];
extern char s_7D1A94[42];
extern char s_7D19BC[177];
extern char s_7D1968[27];
extern char s_7D1984[53];
extern char s_7D18E8[125];
extern char s_7D18A8[25];
extern char s_7D18C4[34];
extern char s_7D1838[111];
extern char s_7D17E0[44];
extern char s_7D180C[44];
extern char s_7D1720[189];
extern char s_7D16D4[39];
extern char s_7D16FC[33];
extern char s_7D1650[131];
extern char s_7D15D4[45];
extern char s_7D1604[73];
extern char s_7D1524[175];
extern char s_7D14D0[40];
extern char s_7D14F8[42];
extern char s_7D141C[180];
extern char s_7D13CC[34];
extern char s_7D13F0[41];
extern char s_7D131C[175];
extern char s_7D12D8[42];
extern char s_7D1304[23];
extern char s_7D1220[183];
extern char s_7D11E0[26];
extern char s_7D11FC[35];
extern char s_7D1188[85];
extern char s_7D1130[40];
extern char s_7D1158[45];
extern char s_7D1084[171];
extern char s_7D1038[28];
extern char s_7D1054[46];
extern char s_7D0FEC[75];
extern char s_7D0F88[29];
extern char s_7D0FA8[68];
extern char s_7D0EEC[156];
extern char s_7D0E6C[51];
extern char s_7D0EA0[74];
extern char s_7D0DB8[178];
extern char s_7D0D6C[28];
extern char s_7D0D88[47];
extern char s_7D0CD4[149];
extern char s_7D0C74[54];
extern char s_7D0CAC[39];
extern char s_7D0BF0[129];
extern char s_7D0B98[21];
extern char s_7D0BB0[63];
extern char s_7D0AF4[161];
extern char s_7D0A94[41];
extern char s_7D0AC0[51];
extern char s_7D07EC[154];
extern char s_7D0794[43];
extern char s_7D07C0[41];
extern char s_7D08E4[178];
extern char s_7D0888[43];
extern char s_7D08B4[45];
extern char s_7D0A30[98];
extern char s_7D0998[91];
extern char s_7D09F4[57];
extern char s_7D05D8[187];
extern char s_7D05A0[24];
extern char s_7D05B8[29];
extern char s_7D06F0[161];
extern char s_7D0694[44];
extern char s_7D06C0[47];
extern int g_98F31C;
extern char s_7D0518[136];
extern char s_7D04B4[47];
extern char s_7D04E4[51];
// 6894A0 GypsyConversationProcess::AskVirtueQuestion: Shows two virtue cards and asks the question for this pair of virtues (28 questions, one for every pair).
void Gypsy_6894A0::ask(int a, int b)
{
    m318 = m324[a];
    m31c = m324[b];
    if (m318 > m31c) { int t = m318; m318 = m31c; m31c = t; }
    ShowGypsyCards(m318, m31c);
    switch (m318) {
    case 0:
        switch (m31c) {
        case 1:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1EFC, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1E70, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1EB4, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 2:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1DDC, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1D70, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1D9C, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 3:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1CE0, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1C88, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1CAC, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 4:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1BB0, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1B60, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1B7C, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 5:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1AC0, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1A70, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1A94, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 6:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D19BC, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1968, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1984, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 7:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D18E8, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D18A8, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D18C4, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        }
        return;
    case 1:
        switch (m31c) {
        case 2:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1838, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D17E0, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D180C, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 3:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1720, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D16D4, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D16FC, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 4:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1650, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D15D4, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1604, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 5:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1524, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D14D0, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D14F8, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 6:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D141C, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D13CC, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D13F0, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 7:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D131C, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D12D8, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1304, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        }
        return;
    case 2:
        switch (m31c) {
        case 3:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1220, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D11E0, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D11FC, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 4:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1188, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1130, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1158, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 5:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D1084, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1038, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D1054, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 6:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D0FEC, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0F88, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0FA8, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 7:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D0EEC, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0E6C, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0EA0, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        }
        return;
    case 3:
        switch (m31c) {
        case 4:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D0DB8, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0D6C, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0D88, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 5:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D0CD4, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0C74, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0CAC, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 6:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D0BF0, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0B98, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0BB0, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 7:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D0AF4, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0A94, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0AC0, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        }
        return;
    case 4:
        switch (m31c) {
        case 5:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D07EC, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0794, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D07C0, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 6:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D08E4, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0888, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D08B4, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 7:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D0A30, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0998, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D09F4, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        }
        return;
    case 5:
        switch (m31c) {
        case 6:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D05D8, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D05A0, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D05B8, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        case 7:
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D06F0, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0694, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D06C0, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
        }
        return;
    case 6:
        if (m31c != 7) return;
            m2e8 = GetNpcText(g_98F31C + 0x78f8, (int)s_7D0518, -1, 0);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D04B4, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D04E4, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            return;
    }
}

// GypsyConversationProcess: picks 8 different numbers for the card order (O12g)
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(int);
struct Gypsy_689F30 {
    char _0[0x320];
    int m320;
    int m324[8];
    char _344[0x354 - 0x344];
    int m354;
    void UseCameraMarker(int, int, unsigned);
    void ShuffleVirtues();
};
// 689F30 GypsyConversationProcess::ShuffleVirtues: Prepares the questions of the Gypsy: finds the camera marker, sets the first round and puts the eight virtues in random order.
void Gypsy_689F30::ShuffleVirtues()
{
    UseCameraMarker(0x3e9, 1, 0);
    m354 = 1;
    m320 = 0;
    for (int i = 0; i < 8; i++) {
        int r;
        int dup;
        do {
            r = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(8);
            dup = 0;
            for (int j = 0; j < i; j++) {
                if (m324[j] == r) {
                    dup = 1;
                    break;
                }
            }
        } while (dup);
        m324[i] = r;
    }
}
