#include "ai/AI_SeaMonster_5222E0.h"
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
// 5222E0 AI_SeaMonster::AI_SeaMonster: Constructor: animation numbers, turn and depth limits, notice range from the NPC record (or 1200) and at most 232 mana points.
AI_SeaMonster_5222E0::AI_SeaMonster_5222E0(int a) : AI_FishBase_52D6F0(a) {
    m214 = 0;
    m40 = 1;
    m224 &= 0xfffffffe;
    m250 = 1000.0f;
    m25c = 0xeb;
    m260 = 1.0f;
    m258 = 0x3e9;
    m264 = 0x3e6;
    m268 = 2000;
    m26c = 4000;
    m270 = 0.25f;
    m274 = 0x5dc;
    m278 = 3000;
    m27c = 30;
    m280 = 120;
    m254 = 3200.0f;
    Req_5222E0 r;
    m14->e0b0((float *)&a, &r);
    m3c = *(float *)&a * 1.5f;
    int id = m0c->GetObject_4F1D90();
    m2a4.set(id);
    unsigned short *pw = &m0c->w3a;
    unsigned short w = pw[1];
    if (w >= 0xe8) w = 0xe8;
    *pw = w;
    m2a8 = g_Av_5222E0->Avatar_GetObject();
    if (m2a8) {
        Vm_5222E0 t;
        m2ac.m37f0(m2a8->GetPosition(&t));
    }
    m2c4 = 0;
    m29e = 1;
    unsigned short h = m0c->w54;
    if (h > 0) m298 = (float)h; else m298 = 1200.0f;
    m294 = 0;
    m29c = 0;
    m29d = 0;
    m28c = 0;
    m290 = 0;
    m284 = 0;
    m288 = 0;
    m2c8 = 60.0f;
    m2cc = 0;
    m22c = 0;
}
// 522560 AI_SeaMonster::ChooseState: Picks the next state (2 attack, 3, 9 come to the surface, 0 swim) from the present one and sets the time of the next choice.
int AI_SeaMonster_5222E0::ChooseState() {
    int r;
    switch (m214) {
    case 7:
        r = 8;
        break;
    case 0:
        r = ((char)(m228 >> 6) & 1) ? 9 : 0;
        break;
    case 6:
        if ((char)(m228 >> 6) & 1) r = 0;
        else r = (m29d ? 6 : 9);
        break;
    case 2:
        if ((m228 & 0x40) && v88(m104)) { r = 2; break; }
        r = 0;
        break;
    case 8:
        r = 0;
        break;
    case 3:
        r = ((char)(m228 >> 6) & 1) ? 3 : 0;
        break;
    case 4:
        r = 4;
        break;
    case 9:
        r = 9;
        break;
    }
    if (r != 0) {
        if (r != 8) return r;
        m22c = Random_Range((int)(m268 * m270), (int)(m26c * m270)) + g_GetTickCount();
    } else {
        m22c = Random_Range((int)(m268 * m270), (int)(m26c * m270)) + g_GetTickCount();
    }
    return r;
}
// 5226E0 AI_SeaMonster::Update: Brain of one frame: bite, end of animations, distance to the Avatar, then the action of the state.
void AI_SeaMonster_5222E0::Update() {
    if ((char)(m228 >> 1) & 1) {
        v170();
        m228 &= 0xfffffffd;
    }
    if (!v128(1, 1)) {
        v134();
        v0F0();
        m214 = 0;
        return;
    }
    if (!v11c()) return;
    if (m228 & 1) {
        g_Npc_5222E0->NaturalAttackHit(this, m24c);
        m228 &= 0xfffffffe;
    }
    if ((char)(m228 >> 4) & 1) return;
    if ((char)(m228 >> 2) & 1) {
        m228 &= 0xffffffdb;
        m238->o138(0);
        m238->o1d8();
        v180(1);
        m228 |= 8;
        return;
    }
    if ((char)(m228 >> 3) & 1) {
        if ((char)(m238->m_dc >> 1) & 1) return;
        m228 &= 0xfffffff7;
        m238->o1dc();
    }
    m228 = (m228 & 0xffffff7f) | ((m228 & 0x40) << 1);
    m228 = (m228 & 0xffffff7f) | ((m228 & 0x40) << 1);
    m2a8 = g_Av_5222E0->Avatar_GetObject();
    if (m2a8) {
        Vm_5222E0 t;
        Vm_5222E0 *p = &m2ac;
        p->m37f0(m2a8->GetPosition(&t));
        Vm_5222E0 a(*p);
        Vm_5222E0 b(*m238->od4());
        a.Subtract(&b);
        volatile float d = a.GetLengthSquared();
        if (m298 * m298 * 0.8f > d) {
            m228 |= 0x40;
            m238->o8c(p, -1);
        } else {
            m228 &= 0xffffffbf;
        }
        if (d < m298) {
            m29d = 1;
            m29c = 1;
        } else {
            m29d = 0;
        }
    }
    if (g_GetTickCount() > m22c) {
        v198(ChooseState());
    }
    {
        switch (m214) {
        case 0:
            v174();
            return;
        case 9:
            vf178();
            return;
        case 8:
            v17c();
            return;
        case 2:
            vf004();
            return;
        case 3:
            v184();
            return;
        }
    }
}
// 522B50 SeaMonster_FindHeadNode: Looks up the number of the model part HEAD, where the spit starts.
void SeaMonster_FindHeadNode() {
    g_78fa08_5222E0 = g_ad0f5c_5222E0->FindId(g_HEAD_5222E0);
}
extern int g_78fa08_5222E0;
// 522B70 AI_SeaMonster::OnAnimEvent: At the event of the spit animation 0xEB makes the flying spit (effect 0x3EC) from the head to the target and sets the pauses.
void AI_SeaMonster_5222E0::OnAnimEvent(int a, int b) {
    if (a == 0xeb) {
        PlaySound_43FD30_2(0);
        m288 |= (g_78fa08_5222E0 << 16) | 4;
        int id = g_Npc_5222E0->a[m104]->m0c->GetObject_4F1D90();
        m284 = id;
        ElemSlot s;
        s.set(id);
        m2cc = Effect_SpawnObjectToObject(0x3ec, 0, m2a4, s, 4.0f, 25.0f, (float)g_78fa08_5222E0,
                            -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
        m2cc->SetEndCallback(0x1e, *(ElemSlot *)_18, 0x3ec, 0);
        unsigned long (__stdcall *gt)(void) = g_GetTickCount;
        unsigned t = gt();
        m290 = Random_Range(3000, 6000) + t;
        m28c = m290 + 1000;
        m2c4 = gt() + 6000;
    }
}
// 5233F0 ObjectTagList::AllocEntry: Unused copy. Takes an entry from the free list, which grows by 256 entries.
Node_5233F0 *Map_5233F0::AllocEntry() {
    if (freelist == 0) {
        freelist = (Node_5233F0 *)op_new_5233F0(0x1000);
        int i = 0;
        do {
            *(int *)((char *)freelist + i + 0xc) = (int)((char *)freelist + i + 0x10);
            i += 0x10;
        } while (i < 0xff0);
        freelist[0xff].next = 0;
    }
    Node_5233F0 *n = freelist;
    freelist = freelist->next;
    return n;
}
// 523440 ObjectTagList::Find: Returns the entry of an object with the key (under a mask) and value, -1 = any value; or 0.
Node_5233F0 *Map_5233F0::Find_523440(int a, unsigned b, int c, unsigned mask) {
    Node_5233F0 *n = head;
    prev = 0;
    while (n) {
        if (n->a == a && (n->b & mask) == b) {
            if (n->c == c || c == -1) return n;
        }
        prev = n;
        n = n->next;
    }
    return 0;
}
// 523490 ObjectTagList::Add: Unused. Adds an entry with object, key and value at the head.
Node_5233F0 *Map_5233F0::Add_523490(int a, int b, int c) {
    if (freelist == 0) {
        freelist = (Node_5233F0 *)op_new_5233F0(0x1000);
        int i = 0;
        do {
            *(int *)((char *)freelist + i + 0xc) = (int)((char *)freelist + i + 0x10);
            i += 0x10;
        } while (i < 0xff0);
        freelist[0xff].next = 0;
    }
    Node_5233F0 *n = freelist;
    freelist = freelist->next;
    n->a = a;
    n->b = b;
    n->c = c;
    n->next = head;
    head = n;
    return n;
}
// 523C60 ShipMovementController::SetCylinderSize: Does nothing; a ship has no collision cylinder.
void __stdcall SetCylinderSize(int, int) {}
// 5240A0 PlayerControl_OnPathFinished: Callback of the path process: passes the end of the walk on to the player control.
void __stdcall PlayerControl_OnPathFinished(ElemSlot s) {
    if (g_Glob_5222E0) g_Glob_5222E0->OnPathFinished();
}
// 524100 PlayerControl::OnPathFinished: After the walk to a seat, bed or object: gives up if the Avatar is too far away, else turns it the right way for the next stage.
void Ship_523EE0::OnPathFinished() {
    if (m60) {
        m60 = 0;
        m64 = 100;
        if (m70 && m0) {
            Vm_5222E0 w;
            m0->me0->GetShortestVector(&w, &m54, m0->sub->vd4());
            float a = (float)atan2(-w.x, w.y);
            float t = m0->sub->vd0() - a;
            float r = Angle_Normalize_4B3AC0_9(t);
            if (r > 0.05f || r < -0.05f) TurnToAngle_Start_4B54C0_2(0, 0, a, 0, 0);
        }
        return;
    }
    if (m24) {
        Npc2_523EE0 *n = g_NpcTable_523EE0;
        if (n->f48 & 0x2000000) {
            float dx = m38.x - n->i5c;
            float dy = m38.y - n->i60;
            if (dx * dx + dy * dy > 1225.0f) { EndSitting(); return; }
        }
        float dz = m38.z - n->w64;
        if (dz < -16.0f || dz > 16.0f) { EndSitting(); return; }
        m24 = 2;
        m8.touch();
        Vm_5222E0 v(g_Recs_523EE0[m8.v].id->GetPosition());
        Vm_5222E0 w;
        m0->me0->GetShortestVector(&w, &v, m0->sub->vd4());
        float a = Angle_Normalize_4B3AC0_9((float)atan2(-w.x, w.y) - -3.14159274f);
        float t = m0->sub->vd0() - a;
        float r = Angle_Normalize_4B3AC0_9(t);
        if (r > 0.05f || r < -0.05f) TurnToAngle_Start_4B54C0_2(0, 0, a, 0, 0);
    }
    if (m28) {
        Npc2_523EE0 *n = g_NpcTable_523EE0;
        if (n->f48 & 0x2000000) {
            float dx = m38.x - n->i5c;
            float dy = m38.y - n->i60;
            if (dx * dx + dy * dy > 2500.0f) { EndSleeping(); return; }
        }
        float dz = m38.z - n->w64;
        if (dz < -16.0f || dz > 16.0f) { EndSleeping(); return; }
        m28 = 2;
        m8.touch();
        Vm_5222E0 v(g_Recs_523EE0[m8.v].id->GetPosition());
        Vm_5222E0 w;
        m0->me0->GetShortestVector(&w, &v, m0->sub->vd4());
        float a = Angle_Normalize_4B3AC0_9((float)atan2(-w.x, w.y) - -3.14159274f);
        float t = m0->sub->vd0() - a;
        float r = Angle_Normalize_4B3AC0_9(t);
        if (r > 0.05f || r < -0.05f) TurnToAngle_Start_4B54C0_2(0, 0, a, 0, 0);
    }
}
