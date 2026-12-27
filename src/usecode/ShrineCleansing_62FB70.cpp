/* ShrineCleansing: 62FB70 (lightning between shrine points), 62FF00 vf004 (state machine) (O7c) */
#include "usecode/ShrineCleansing_62FB70.h"
// 62FB70 ShrineCleansing::UpdateLightningArcs: Draws the lightning arcs of the scene and removes those whose time is over; the list is always empty.
void ShrineCleansing::UpdateLightningArcs()
{
    for (int i = 0; i < m604; i++) {
        m154[i].t -= g_dt_O7c;
        if (m154[i].t < 0) {
            IP3_O7c a, b;
            if (m154[i].from == -1) {
                a = b = mf8[m154[i].to].obj()->GetPosition();
                a.z += 1000;
            } else {
                a = mf8[m154[i].from].obj()->GetPosition();
                b = mf8[m154[i].to].obj()->GetPosition();
            }
            Effect_SpawnPointToPoint(3, 0, a, b, 0, 0, 1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
            m604--;
            m154[i] = m154[m604];
            i--;
        }
    }
}
// 62FF00 ShrineCleansing::Run: Runs the stages of the cleansing scene: walk, camera, glyph and relic, speech, shake and end.
void ShrineCleansing::Run()
{
    if (m130 != -1) {
        anim(m130, m134, 1.0f, 0);
        m130 = -1;
    }
    if (m144 > 0) {
        m148 += g_dt_O7c;
        if ((float)m148 / m144 >= 1.0f) {
            g_0754_O7c.set(m140);
            m144 = 0;
        } else
            g_0754_O7c.set((m140 - m13c) * ((float)m148 / m144) + m13c);
    }
    if (m608)
        UpdateLightningArcs();
    Npc_O7c *npc = g_Npc_O7c;
    switch (md8) {
    case 0:
        if (!npc->m53 && npc->GetObject_4F1D90()->GetActorControl()->me8->v9c()) {
            npc->SetInConversation();
            Pt_O7c pt;
            GetCursorPos(&pt);
            m120 = pt;
            m118 = g_7310_O7c;
            g_7310_O7c = 0;
            g_Av_O7c->mc8->SetDisabled(1);
            m11c = Game_IsHandMode_49AF80_2();
            Game_SetHandMode_49AF40_2(0);
            Game_RecenterView_49C990();
            Ui_O7c *ui = g_Ui_O7c->GetRoot();
            m60c = ui->md8->SetState(2);
            m610 = ui->md8->ShowEquipment(0);
            Obj_O7c *o = Map_FindByClassAndLinkNear(g_Av_O7c->mcc, m150, 0x46e, mdc.obj()->GetPosition(), 0x500);
            if (!o) {
                md8 = 2;
            } else {
                FV3_O7c p = o->GetPosition();
                Pathfinder_Create(0, p, 0, 0, 0, 0, 0, 16.0f, -1, 0, 0, 0, 3, 0x14);
                md8 = 1;
            }
        }
        break;
    case 1:
        if (!npc->m53 && npc->GetObject_4F1D90()->GetActorControl()->me8->v9c())
            md8 = 2;
        break;
    case 2: {
        FV3_O7c d = g_Av_O7c->mcc->GetShortestVector(mdc.obj()->GetPosition(), npc->GetObject_4F1D90()->GetPosition());
        TurnToAngle_Start_4B54C0_5(0, 0, (float)atan2(-d.x, d.y), 0, 0);
        md8 = 3;
        break;
    }
    case 3:
        if (!npc->m53 && npc->GetObject_4F1D90()->GetActorControl()->me8->v9c()) {
            if (++m128 >= 3) {
                md8 = 4;
                anim(0x1d1, 5, 1.0f, 0);
            }
        }
        break;
    case 5:
        anim(0x1d0, 0xffff, 1.0f, 0x1d0);
        m138 = 1;
        g_7ba4_O7c = 0x64;
        mdc.obj()->Use(0);
        g_7ba4_O7c = 0;
        md8 = 6;
        break;
    case 6:
        if (mdc.obj()->m14 & 0x8000) {
            mdc.obj()->MaskFlags(0xffff7fff);
            md8 = 4;
            m138 = 0;
            anim(0x1d2, 7, 1.0f, 0xac);
            g_Av_O7c->mc0->StartSwayShake(10.0f, 0x28);
            if (g_SndOn_O7c) {
                int k = 2;
                g_Snd_O7c->PlayInterfaceSample(0x3a6, 0, &k, g_d76c_O7c);
            }
        } else if (mdc.obj()->m14 & 0x4000) {
            mdc.obj()->MaskFlags(0xffffbfff);
            md8 = 8;
            g_Script_O7c->Trigger_RunScript(g_Recs_O7c[mdc.v].id, 1, 0);
            fade(0.3f, 0x1770);
        }
        break;
    case 7: {
        screen(m118);
        Game_SetHandMode_49AF40_2(m11c);
        SetCursorPos(m120.x, m120.y);
        Game_RecenterView_49C990();
        npc->ClearInConversation();
        g_7ba0_O7c->ClearConversationOverride(0);
        Ui_O7c *ui = g_Ui_O7c->GetRoot();
        ui->md8->SetState(m60c);
        ui->md8->ShowEquipment(m610);
        if (g_Av_O7c->mc0->m1c) {
            Fx_O7c *fx = new Fx_O7c(g_Av_O7c->mbc, 0, 0, 0, 0, 0, 150.0f, 0, 700, 2, 0);
            fx->m94 = m118;
        }
        vf02C();
        break;
    }
    case 8:
        if (mdc.obj()->m14 & 0x4000) {
            mdc.obj()->MaskFlags(0xffffbfff);
            md8 = 9;
            Effect_SpawnSpellOnObject(0x25, 0xe14, mdc, m14c, -1, -1, -1);
            me8.take(Effect_SpawnSpellAtPoint(0x25, 0xe11, mdc.Get_408BA0()->GetPosition(), m14c, -1, -1, -1));
        }
        break;
    case 9:
        if (mdc.obj()->m14 & 0x8000) {
            mdc.obj()->MaskFlags(0xffff7fff);
            md8 = 10;
            m608 = 0;
            Effect_StopByObject(me8);
            Effect_SpawnSpellOnObject(0x25, 0xe15, mdc, m14c, -1, -1, -1);
            Effect_SpawnSpellObjectToPoint(0x25, 0xe12, me0, mdc.Get_408BA0()->GetPosition(), m14c, -1, -1, -1);
            Effect_SpawnSpellObjectToPoint(0x25, 0xe13, me4, mdc.Get_408BA0()->GetPosition(), m14c, -1, -1, -1);
            mdc.SetProperty(0x20, 0xff);
            mdc.obj()->AddFlags(0x1000);
        }
        break;
    case 10:
        if (mdc.obj()->m14 & 0x4000) {
            mdc.obj()->MaskFlags(0xffffbfff);
            md8 = 4;
            anim(0x1d2, 0xb, 1.0f, 0xac);
            m138 = 0;
        }
        break;
    case 11:
        anim(0x1a7, 0xe, 0.35f, 0);
        md8 = -1;
        break;
    case 12: {
        ElemSlot_O7c s;
        s.set(npc->GetObject_4F1D90());
        Effect_SpawnSpellObjectToObject(0x25, 0xe16, mdc, s, m14c, -1, -1, -1);
        md8 = -1;
        break;
    }
    case 13: {
        Effect_StopByObject(mdc);
        Effect_StopByObject(me0);
        Effect_StopByObject(me4);
        mec.Destroy_4C4210();
        mdc.SetAppearanceNumber(*(short *)(g_Types_O7c + 0x111e6), 0);
        mdc.SetProperty(0x20, 0);
        mdc.obj()->MaskFlags(0xffffefff);
        mf0.obj()->MaskFlags(0xfffbfeff);
        mf0.MoveTo_4C3C10(mf0.obj()->GetPosition(), 0);
        mf4.obj()->MaskFlags(0xfffbfeff);
        mf4.MoveTo_4C3C10(mf4.obj()->GetPosition(), 0);
        FV3_O7c v(0, 0, 0);
        mf0.obj()->ApplyImpulse(v, v);
        mf4.obj()->ApplyImpulse(v, v);
        md8 = -1;
        break;
    }
    case 14: {
        screen(m118);
        Game_SetHandMode_49AF40_2(m11c);
        SetCursorPos(m120.x, m120.y);
        Game_RecenterView_49C990();
        Ui_O7c *ui = g_Ui_O7c->GetRoot();
        ui->md8->SetState(m60c);
        ui->md8->ShowEquipment(m610);
        npc->ClearInConversation();
        g_7ba0_O7c->ClearConversationOverride(0);
        mdc.obj()->MaskFlags(0xfffcffff);
        if (g_Av_O7c->mc0->m1c)
            g_Av_O7c->mc0->m1c->mc |= 0x20;
        g_7ba4_O7c = 0x65;
        mdc.obj()->Use(0);
        g_7ba4_O7c = 0;
        md8 = 15;
        break;
    }
    case 15:
        if (mdc.obj()->m14 & 0x8000) {
            mdc.obj()->MaskFlags(0xffff7fff);
            npc->ClearInConversation();
            mdc.obj()->GetNpcRecord_4BF6A0()->ClearInConversation();
            vf02C();
        }
        break;
    }
}
