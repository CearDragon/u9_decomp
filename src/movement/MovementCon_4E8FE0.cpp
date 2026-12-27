/* Pk_N2c: fun_004e8fe0 (N2c_sonnet) */
#include "movement/MovementCon_4E65C0.h"
// 4E8FE0 MovementCon_Reconnect: After loading a game: finds the controller process of an object and ties both together again.
void __fastcall MovementCon_Reconnect(Hd_4E8FE0 *h, Obj_4E8FE0 *n, Reg_4E8FE0 *r)
{
    h->m0c = new MovementCon;
    int found = 0;
    for (Item_4E8FE0 *it = ProcessTable_First(-1); it; it = ProcessTable_Next()) {
        int t = it->get18();
        if ((t >= 0x52 && t <= 0x61) || t == 0x66 || t == 0x9b || t == 0x9c || t == 0xa4 || t == 0xa6 ||
            t == 0xa7 || t == 0xa8 || (t >= 0xaa && t <= 0xb2) || (t >= 0xb7 && t <= 0xba) ||
            (t >= 0xc7 && t <= 0xc9) || t == 0xd3) {
            if (g_Recs[*it->vf058()].id == (int)n) {
                h->m0c->m_e8 = (int)it;
                found = 1;
                break;
            }
        }
    }
    if (!found)
        Debug_Print_556480_10_556480_11_556480_12_556480_13(g_sFindFail_4E8FE0, g_Recs16_4E8FE0[n->w0a].w4);
    h->m0c->m_d8.set((int)n);
    h->m0c->m_dc = h->GetAppearance(n);
    h->m0c->m_e0 = r->m0c;
    h->m0c->AddObject((int)n);
    h->m0c->SetCurrentMap();
}
#include "movement/MovementCon_4E91A0.h"
// 4E91A0 MovementCon_Create: Makes the movement controller that belongs to the AI kind of an NPC.
void __fastcall MovementCon_Create(int kind, int data, Obj_4E91A0 *n, Reg_4E91A0 *r)
{
    Hd_4E8FE0 *h = r->FindSlot(n);
    if (h) {
    h->m0c = new MovementCon;
    Npc_4E91A0 *npc = n->GetNpcRecord_4BF6A0();
    Inner_4E91A0 *in = n->GetAppearance();
    if (in) {
        if (kind == 0x14) {
            if (!in->f28) {
                in->f28 = new Anim_4E91A0;
                in->f28->Attach(in, 0, 0, 0);
            }
        } else
            in->CreateAnimationController();
    }
    switch (kind) {
    case -1:
        Debug_Print_556480_10_556480_11_556480_12_556480_13(g_sNone_4E91A0);
        break;
    case 0:
        h->m0c->m_e8 = (int)new MC_4BB7C0_4E91A0;
        npc->fc4 |= 0x100;
        break;
    case 1:
        h->m0c->m_e8 = (int)new MC_42FE50_4E91A0;
        npc->fc4 |= 0x100;
        break;
    case 2:
        h->m0c->m_e8 = (int)new MC_4AB850_4E91A0;
        break;
    case 3:
        h->m0c->m_e8 = (int)new MC_4AC700_4E91A0;
        npc->fc4 |= 0x100;
        break;
    case 4:
        h->m0c->m_e8 = (int)new MC_4A8260_4E91A0;
        break;
    case 5:
        h->m0c->m_e8 = (int)new MC_52EC10_4E91A0;
        break;
    case 6:
        h->m0c->m_e8 = (int)new MC_41CDD0_4E91A0;
        break;
    case 7:
        h->m0c->m_e8 = (int)new MC_5C0450_4E91A0;
        break;
    case 8:
        h->m0c->m_e8 = (int)new MC_4F4CA0_4E91A0;
        npc->fc4 |= 0x100;
        break;
    case 9:
        h->m0c->m_e8 = (int)new MC_430740_4E91A0;
        break;
    case 10:
        h->m0c->m_e8 = (int)new MC_4524E0_4E91A0;
        break;
    case 11:
        h->m0c->m_e8 = (int)new MC_5325B0_4E91A0;
        break;
    case 12:
        h->m0c->m_e8 = (int)new MC_527C70_4E91A0;
        npc->fc4 |= 0x100;
        break;
    case 13:
        h->m0c->m_e8 = (int)new MC_5B57F0_4E91A0;
        break;
    case 14:
        h->m0c->m_e8 = (int)new MC_4D5800_4E91A0;
        break;
    case 15:
        h->m0c->m_e8 = (int)new MC_5C2620_4E91A0;
        break;
    case 26:
        h->m0c->m_e8 = (int)new MC_4A7360_4E91A0;
        npc->fc4 |= 0x100;
        break;
    case 16:
        h->m0c->m_e8 = (int)new MC_41E7C0_4E91A0;
        break;
    case 17:
        h->m0c->m_e8 = (int)new MC_53E960_4E91A0;
        break;
    case 18:
        h->m0c->m_e8 = (int)new MC_52D7F0_4E91A0;
        break;
    case 19:
        h->m0c->m_e8 = (int)new MC_523B80_4E91A0;
        break;
    case 20:
        h->m0c->m_e8 = (int)new MC_418770_4E91A0;
        npc->fc4 |= 0x100;
        break;
    case 21:
        h->m0c->m_e8 = (int)new MC_516B50_4E91A0;
        break;
    case 22:
        h->m0c->m_e8 = (int)new MC_4A2D40_4E91A0;
        break;
    case 23:
        h->m0c->m_e8 = (int)new MC_491DB0_4E91A0;
        break;
    case 24:
        h->m0c->m_e8 = (int)new MC_522FE0_4E91A0;
        break;
    case 25:
        h->m0c->m_e8 = (int)new MC_4436E0_4E91A0;
        break;
    case 27:
        h->m0c->m_e8 = (int)new MC_528130_4E91A0;
        break;
    case 28:
        h->m0c->m_e8 = (int)new MC_4422E0_4E91A0;
        break;
    case 29:
        h->m0c->m_e8 = (int)new MC_4A4280_4E91A0;
        break;
    case 30:
        h->m0c->m_e8 = (int)new MC_4A6390_4E91A0;
        break;
    case 31:
        h->m0c->m_e8 = (int)new MC_4499B0_4E91A0;
        npc->fc4 |= 0x100;
        break;
    case 32:
        h->m0c->m_e8 = (int)new MC_5239E0_4E91A0;
        break;
    case 33:
        h->m0c->m_e8 = (int)new MC_4376F0_4E91A0;
        break;
    case 34:
        h->m0c->m_e8 = (int)new MC_4DECF0_4E91A0;
        break;
    case 35:
        h->m0c->m_e8 = (int)new MC_452150_4E91A0;
        break;
    case 36:
        h->m0c->m_e8 = (int)new MC_53FC50_4E91A0;
        break;
    case 37:
        h->m0c->m_e8 = (int)new MC_438230_4E91A0;
        break;
    default:
        Debug_Print_556480_10_556480_11_556480_12_556480_13(g_sUnknown_4E91A0);
        break;
    }
    if (n->w0a == 0x10d)
        npc->fc4 &= ~0x100;
    h->m0c->m_d8.set((int)n);
    h->m0c->m_dc = data;
    h->m0c->m_e0 = r->m0c;
    ElemSlot s;
    s.set((int)n);
    ((Drv_4E91A0 *)h->m0c->m_e8)->vf054(s);
    V3_4E91A0 v(n->GetPosition());
    Q_4E91A0 q = n->GetRotation();
    h->m0c->AddObject((int)n);
    h->m0c->SetCurrentMap();
    } else
        Debug_Print_556480_10_556480_11_556480_12_556480_13(g_sNoData_4E91A0);
}
