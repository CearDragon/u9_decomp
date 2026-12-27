#include "conversation/ConversationAnimationProcess_616420.h"

/* ConversationAnimationProcess: fun_00616420 (Z19k_sonnet) */
// 616420 ConversationAnimationProcess::ConversationAnimationProcess: Constructor: remembers the owner and starts with an empty list of gestures, one entry per speaking NPC.
ConversationAnimationProcess::ConversationAnimationProcess(int a) {
    SetName(str_CAP);
    m18 = 0;
    SetRunMask(0x3f);
    md8 = a;
    mdc = 0;
}
// 6169E0 ConversationAnimationProcess::PlayGesture: Starts the pending animation of a participant if the NPC is present, alive and ready; asks for the end event.
void ConversationAnimationProcess::PlayGesture(Node_CAP *n, int flag)
{
    Npc_CAP *npc = &g_NpcTable[n->m4];
    Obj_CAP *o = npc->Find();
    if (o->w0a >= 0x200) goto fail;
    if (!npc->get_bit28()) {
        unsigned short w = npc->w4c;
        if (w != 0 && w != 1) goto fail;
        if (!(npc->bc4 & 1)) {
            if (npc->b53) return;
            if (!o->GetActorControl()->me8->v9c()) return;
        }
    }
    if (!o || !(o->b14 & 0x10) || (npc->bc4 & 0x41)) goto fail;
    {
        Inner_CAP *in = o->GetAnimCon();
        if (!in) goto fail;
        int id = flag ? n->m14 : n->m0;
        Req_CAP req;
        req.id = id;
        req.m28 = 0x12;
        req.m2c = (int)this;
        req.m30 = n->m4;
        req.b0c = 1;
        req.m10 = n->m10;
        n->m8 = -1;
        if (in->TransitionToAnimation(&req)) n->m8 = id;
        if (flag) n->m14 = -1; else n->m0 = -1;
        return;
    }
fail:
    n->m0 = -1;
}
// 616E30 ConversationAnimationProcess::StartGestureByCode: Translates the gesture code of a conversation script (-1 to 126) into an animation id, some at random, and stores it for the NPC.
void ConversationAnimationProcess::StartGestureByCode(Obj_CAP *o, int a, int b)
{
    if (o) {
        int x = 0x245;
        float t = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(0x28) * 0.01f - -0.5f;   // literals: bss rows on these anonymous .rdata consts broke 61A3C0 (S7 post)
    switch (a) {
        case -1:
            x = Conversation_PickIdleTalkAnim(o->w0a);
            break;
        case 64:
            x = 0x1fa;
            break;
        case 65:
            x = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(10) < 5 ? 0x12d : 0x12e;
            break;
        case 67:
            x = 0x12d;
            break;
        case 66:
            x = 0x12e;
            break;
        case 0:
            x = 0x102;
            break;
        case 1:
            x = 0x103;
            break;
        case 2:
            x = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(10) < 5 ? 0x104 : 0x105;
            break;
        case 3:
            x = 0x104;
            break;
        case 4:
            x = 0x105;
            break;
        case 5:
            x = 0x106;
            break;
        case 9:
            x = 0x107;
            break;
        case 10:
            x = 0x108;
            break;
        case 11:
            x = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(10) < 5 ? 0x109 : 0x10a;
            break;
        case 13:
            x = 0x109;
            break;
        case 12:
            x = 0x10a;
            break;
        case 14:
            x = 0x10c;
            break;
        case 15:
            x = 0x10b;
            break;
        case 16:
            x = 0x10e;
            break;
        case 17:
            x = 0x10f;
            break;
        case 23:
            x = 0x111;
            break;
        case 24:
            x = 0x112;
            break;
        case 25:
            x = 0x113;
            break;
        case 26:
            x = 0x114;
            break;
        case 27:
            x = 0x115;
            break;
        case 28:
            x = 0x116;
            break;
        case 29:
            x = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(10) < 5 ? 0x117 : 0x118;
            break;
        case 30:
            x = 0x117;
            break;
        case 31:
            x = 0x118;
            break;
        case 32:
            x = 0x119;
            break;
        case 33:
            x = 0x11a;
            break;
        case 37:
            { int r = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16(9);
              x = r < 3 ? 0x11b : (r < 6 ? 0x11c : 0x11d); }
            break;
        case 38:
            x = 0x11b;
            break;
        case 39:
            x = 0x11c;
            break;
        case 40:
            x = 0x11d;
            break;
        case 41:
            x = 0x11e;
            break;
        case 42:
            x = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(10) < 5 ? 0x11f : 0x120;
            break;
        case 43:
            x = 0x11f;
            break;
        case 44:
            x = 0x120;
            break;
        case 45:
            x = 0x121;
            break;
        case 46:
            x = 0x122;
            break;
        case 53:
            { int r = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16(9);
              x = r < 3 ? 0x123 : (r < 6 ? 0x124 : 0x125); }
            break;
        case 54:
            x = 0x123;
            break;
        case 55:
            x = 0x124;
            break;
        case 56:
            x = 0x125;
            break;
        case 57:
            { int r = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16(9);
              x = r < 3 ? 0x126 : (r < 6 ? 0x127 : 0x128); }
            break;
        case 58:
            x = 0x126;
            break;
        case 59:
            x = 0x127;
            break;
        case 60:
            x = 0x128;
            break;
        case 61:
            x = 0x129;
            break;
        case 62:
            x = 0x12a;
            break;
        case 63:
            x = 0x12b;
            break;
        case 70:
            x = 0x12f;
            break;
        case 88:
            x = 0x154;
            break;
        case 89:
            x = 0x130;
            break;
        case 90:
            x = 0x131;
            break;
        case 91:
            x = 0x132;
            break;
        case 92:
            x = 0x133;
            break;
        case 93:
            x = 0x134;
            break;
        case 94:
            x = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(10) < 5 ? 0x135 : 0x136;
            break;
        case 95:
            x = 0x135;
            break;
        case 96:
            x = 0x136;
            break;
        case 97:
            x = 0x137;
            break;
        case 98:
            x = 0x138;
            break;
        case 99:
            x = 0x139;
            break;
        case 100:
            x = 0x13a;
            break;
        case 101:
            x = 0x13b;
            break;
        case 103:
            x = 0x13d;
            break;
        case 104:
            x = 0x13e;
            break;
        case 105:
            x = 0x13f;
            break;
        case 106:
            x = 0x140;
            break;
        case 107:
            x = 0x141;
            break;
        case 109:
            x = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27(10) < 5 ? 0x144 : 0x145;
            break;
        case 110:
            x = 0x144;
            break;
        case 111:
            x = 0x145;
            break;
        case 112:
            x = 0x146;
            break;
        case 113:
            x = 0x352;
            break;
        case 114:
            x = 0x353;
            break;
        case 115:
            x = 0x354;
            break;
        case 116:
            x = 0x383;
            break;
        case 117:
            x = 0x147;
            break;
        case 118:
            x = 0x148;
            break;
        case 119:
            x = 0x149;
            break;
        case 120:
            x = 0x14e;
            break;
        case 121:
            x = 0x14d;
            break;
        case 122:
            x = 0x14f;
            break;
        case 123:
            x = 0x14c;
            break;
        case 124:
            x = 0x14b;
            break;
        case 125:
            x = 0x22b;
            break;
        case 126:
            x = 0x243;
            break;
        default:
            break;
        }
        SetGesture(x, o->w0a, t, b);
    }
}

// 616510 ConversationAnimationProcess::Terminate: Slot 014: removes the animation callbacks (number 0x12) and frees all gesture entries with their queues.
void ConversationAnimationProcess::Terminate() {
    Node_CAP *n = mdc;
    if (n) {
        do {
            Node_CAP *next = n->m18;
            Obj_CAP *o = g_NpcTable[n->m4].Find();
            if (o && (o->b14 & 0x10) && n->m8 != -1)
            {
                Inner_CAP *in = o->GetAnimCon();
                in->RemoveCallbacks(n->m8, 0x12, 0, 0, 0);
            }
            Node_CAP *s = n->m1c;
            if (s) {
                do {
                    Node_CAP *sn = s->m18;
                    operator delete(s);
                    s = sn;
                } while (s);
            }
            operator delete(n);
            n = next;
        } while (n);
    }
    mdc = 0;
    Base_CAP::Terminate();
}

// 6168F0 ConversationAnimationProcess::Run: Slot 004: for every speaking NPC starts the pending or next queued gesture and counts down the waiting times.
void ConversationAnimationProcess::Run() {
    Node_CAP *n = mdc;
    if (n) {
        do {
            if (n->m0 == -1) {
                if (n->m1c) {
                    int id = n->m8;
                    if (id == 0x245 || id == 0x13c || id == 0x14a || id == 0x453 || id == 0x454 ||
                        id == 0x25e || id == 0x71 || id == 0x74) {
                        Node_CAP *s = n->m1c;
                        int a = s->m0, b = s->mc;
                        Npc_CAP *npc = &g_NpcTable[n->m4];
                        n->m1c = s->m1c;
                        operator delete(s);
                        StartGestureByCode(npc->Find(), a, b);
                    }
                }
            } else {
                if (n->mc > 0) {
                    n->mc -= g_tick_CAP;
                    if (n->mc > 0) {
                        if (n->m14 != -1) PlayGesture(n, 1);
                    } else {
                        n->mc = 0;
                        PlayGesture(n, 0);
                    }
                } else {
                    PlayGesture(n, 0);
                }
            }
            n = n->m18;
        } while (n);
    }
}
