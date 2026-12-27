/* N4h: open methods of the unnamed class around 0x6163B0 / 0x618C10 (conversation-process layout) */
#pragma once
#include "conversation/ConversationProcess_6163B0_2.h"
struct Txt_6163B0 {
    char _0[0x14];
    int a14[8];
    int a34[8];
    int a54[8];
    int n74;
    void add(int key, int val, int extra) {
        if (key != -1 && n74 < 8) {
            a14[n74] = key;
            a34[n74] = val;
            a54[n74] = extra;
            n74++;
        }
    }
};
struct Node_6163B0 { char _0[0xc]; Txt_6163B0 *m0c; };
struct List_6163B0 { Node_6163B0 *First(); };
class Anon_6163B0 {
public:
    char _0[0xd8];
    ElemSlot_CP m0d8;
    char _dc[0xe8 - 0xdc];
    List_6163B0 m0e8;
    char _e9[0x248 - 0xe9];
    CvNpc *m248[16];
    char _288[0x298 - 0x288];
    int m298;
    char _29c[0x2bc - 0x29c];
    CvNRec_S7c *m2bc[8];
    int m2dc;
    void AddGesture(int val, int key, int extra);
    void BeginWithoutLine();
    void EnterConversationMode();
    void f618BA0i(int id) {
        if (id < 0x200) {
            CvNRec_S7c *rec = (CvNRec_S7c *)((char *)g_CvNpc + id * 0x13c);
            if (rec->w4c != 0xfffe) {
                for (int j = 0; j < m2dc; j++)
                    if (m2bc[j] == rec) return;
                m2bc[m2dc] = rec;
                m2dc++;
                g_CvGx_S7c->SetConversationOverride(id);
            }
        }
    }
};
