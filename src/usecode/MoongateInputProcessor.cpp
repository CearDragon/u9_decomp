#include "usecode/MoongateInputProcessor_65BAF0.h"
#include "usecode/MoongateInputProcessor_65BB90.h"

// 65BAF0 MoongateInputProcessor::MoongateInputProcessor: Constructor: stores the conversation, builds the gate table and clears the typed text.
MoongateInputProcessor::MoongateInputProcessor(int a)
{
    SetName(str_Z29d);
    m18 = 0;
    SetRunMask(0x3f);
    for (int i = 0; i < 32; i++)
        m_2cc[i] = 0;
    m_d8 = a;
    m_e0 = 0;
    m_dc = 0;
}

// 65BB90 MoongateInputProcessor::Run: Slot 004: asks for a mantra, compares it with the eight gates, opens the moongate to the chosen one and moves the Orb of the Moons from the ground to the inventory.
void Moon_O9h65BB::Run() {
    switch (state) {
    case 0: {
        Slot_O9h65BB book(md8->m210->mc->m10);
        char *t = md8->m210->mc->GetText();
        int n = md8->m210->mc->GetId();
        Win_O9h65BB *w = new Win_O9h65BB(g_Recs_O9h65BB[book.v].obj, t, text, 0x80, md8->m210->m1c, 4);
        if (g_audio_O9h65BB && g_speech_O9h65BB->HasRecord_530B00(n))
            g_snd_O9h65BB->PlaySpeech(book, n, 1, g_vol_O9h65BB);
        md8->m210->mc->m78.Apply(md8, g_Recs_O9h65BB[book.v].obj);
        v24(ProcessTable_Get_5DD870_5(w->ma0));
        state = 1;
        break;
    }
    case 1: {
        Slot_O9h65BB a(md8->md8);
        Slot_O9h65BB me;
        me.set(g_Av_O9h65BB->Avatar_GetObject());
        int cheat = g_9908d0_O9h65BB;
        for (m2c0 = 0; m2c0 < 8; m2c0++)
            if (f711c10_O9h65BB(gate[m2c0].word, text) == 0) break;
        if (m2c0 >= 8) {
            md8->m218 = md8->m210->m10;
            v2c();
            return;
        }
        if (!cheat && !g_flags_O9h65BB->Get_6159D0(gate[m2c0].flag)) {
            md8->m218 = md8->m210->m14;
            v2c();
        } else {
            Spell_O9h65BB *sp = Effect_SpawnSpellObjectToObject(0x28, 3, me, a, -1, -1, -1, -1);
            if (!sp) {
                v2c();
                break;
            }
            int k = a.getprop(0x41);
            if (k != -1) Effect_StopByKey_50BEE0_5(k, 0);
            m2c8 = sp->GetKey();
            m2c4 = sp->m6c;
            a.setprop(0x41, m2c8);
            md8->m218 = md8->m210->m18;
            state = 2;
            m34c = 0;
        }
        break;
    }
    case 2: {
        m34c += g_tick_O9h65BB;
        if (m34c < 2000.0f) return;
        V3_O9h65BB p(m2c4.obj()->GetPosition());
        Slot_O9h65BB me, s1, s2;
        s1.set(Object_FindNearestOfType(p, 0x1307, 0x500, 0x500, 0, 0, -1));
        Slot_O9h65BB s3;
        s3.set(Object_FindNearestOfType(p, 0x1304, 0x500, 0x500, 0, 0, -1));
        Slot_O9h65BB s4;
        s4.set(Object_FindNearestOfType(p, 0x1305, 0x500, 0x500, 0, 0, -1));
        Slot_O9h65BB s5;
        s5.set(Object_FindNearestOfType(p, 0x1306, 0x500, 0x500, 0, 0, -1));
        Slot_O9h65BB s6;
        s6.set(Object_FindNearestOfType(p, 0x1307, 0x500, 0x500, 0, 0, -1));
        Slot_O9h65BB s7;
        s7.set(Object_FindNearestOfType(p, 0x1308, 0x500, 0x500, 0, 0, -1));
        Slot_O9h65BB s8;
        s8.set(Object_FindNearestOfType(p, 0x1309, 0x500, 0x500, 0, 0, -1));
        if (s5.live()) {
            s5.setprop(0x3d, m2c0 + 1);
            s5.setprop(0x41, m2c8);
            me.set(g_Av_O9h65BB->Avatar_GetObject());
            s2.set(Object_FindNearestOfType(p, 0x1595, 0x500, 0x500, 0, 0, -1));
            if (s2.live()) {
                Npc_O9h65BB *npc = me.obj()->GetNpcRecord_4BF6A0();
                npc->CreateItem(s2.obj()->w0a);
                s2.Destroy_4C4210();
            }
            v2c();
            return;
        }
        break;
    }
    }
}
