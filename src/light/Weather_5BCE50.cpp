#include "light/Weather_5BCE50.h"
#include "light/Weather_5BC6F0.h"

inline int ftoi_5BCE50(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
#define ME ((Me_5BCE50 *)this)
#define SCN g_Mgr_5BCE50->scn
#define DROP(m) if (m) { SCN->f55fa60(m); if (m) (m)->v00(1); m = 0; }
// 5BCE50 Weather::UpdateRain: Moves up to 256 rain drops around the camera, makes new ones and shows splashes where they hit.
void Cls_5BC6F0::UpdateRain(float t)
{
    float dt = t - ME->m40cc;
    ME->m40cc = t;
    ME->m40c8 = ftoi_5BCE50((ME->m6c - 0.5f) * 512.0f);
    if (ME->m52d8 & 1) ME->m40c8 = 0;
    for (int i = 0; i < 256; i++) {
                if (ME->p[i].spl && ME->p[i].t34 < t) {
            SCN->RemoveModel(ME->p[i].spl);
            if (ME->p[i].spl) { ME->p[i].spl->v00(1); ME->p[i].spl = 0; }
        }
        if (ME->act[i]) {
            ME->p[i].pos.Add(ME->p[i].vel.Times(dt * 0.001f));
            if (ME->p[i].pos.z < ME->p[i].ground || (g_Mgr2_5BCE50 && g_Mgr2_5BCE50->sub && g_Mgr2_5BCE50->sub->FindSpace(&ME->p[i].pos))) {
                SCN->RemoveModel(ME->p[i].mdl);
                ME->act[i] = 0;
                if (ME->p[i].ang < 0.5235987901687622f) {
                    if (ME->p[i].spl) {
                        SCN->RemoveModel(ME->p[i].spl);
                        if (ME->p[i].spl) { ME->p[i].spl->v00(1); ME->p[i].spl = 0; }
                    }
                    ME->p[i].spl = g_Fac_5BCE50->Appearance_Load(g_Recs16_5BCE50[g_Tab_5BCE50[((unsigned)ME->m52d8 >> 3 & 1) ? 0x40 : 0x3a]].id, 1);
                    ME->p[i].spl->SetRotation(Q_5BCE50());
                    ME->p[i].spl->m144 = ME->p[i].spl->m148 = ME->p[i].spl->m14c = 1.5f;
                    ME->p[i].pos.z = ME->p[i].ground;
                    ME->p[i].spl->SetPosition(ME->p[i].pos);
                    SCN->AddModel(ME->p[i].spl);
                    ME->p[i].t34 = t - -500.0f;
                }
            } else {
                ME->p[i].mdl->SetPosition(ME->p[i].pos);
            }
        } else if (i < ME->m40c8 && rand() % 37 < 7) {
            ME->p[i].pos.Assign(SCN->ve0);
            ME->p[i].pos.x += (float)(rand() % 1024 - 512);
            ME->p[i].pos.y += (float)(rand() % 1024 - 512);
#if U9_VER >= 107
            ME->p[i].pos.z -= -1400.0f;
#else    // 1.05 lets the rain begin lower
            ME->p[i].pos.z -= -1024.0f;
#endif
            ME->p[i].vel.Assign(V3_5BCE50(0, 0, -960));
            ME->p[i].ground = SCN->ve0.z - 200.0f;
            ME->p[i].ang = 1.5707964f;
            Npc_5BCE50 *npc = g_Mgr_5BCE50->getnpc();
            Mv_5BCE50 *mv = 0;
            if (!g_NoColl_5BCE50)
                mv = g_Reg_5BCE50->GetSlot(npc)->GetOrCreateBody(1);
            if (rand() % 123 < 45) {
                if (!g_NoColl_5BCE50) {
                    V3_5BCE50 a(ME->p[i].pos);
                    a.z = ME->p[i].ground;
                    V3_5BCE50 b(a);
                    if (mv->CastSphere(&b, &ME->p[i].pos, &a, 1.0f, 0) < 1.0f) {
                        ME->p[i].ang = 0;
                    }
                    ME->p[i].ground = b.z;
                }
            } else if (mv && mv->m50->m1c)
                ME->p[i].ground = ME->p[i].pos.z;
            float y = ME->p[i].pos.y, x = ME->p[i].pos.x;
            Ter_5BCE50 *ter = g_Root_5BCE50->m64;
            int v = ftoi_5BCE50(((float)(ftoi_5BCE50(y) / 128) + ter->me8) * 8.0f);
            int u = ftoi_5BCE50(((float)(ftoi_5BCE50(x) / 128) + ter->me4) * 8.0f);
            float h = ter->GetWaveHeight(x, y) * g_Wave_5BCE50[((v & 63) << 6) + (u & 63)];
            h = ter->GetWaterHeight(x, y) + h;
            if (h > ME->p[i].ground) {
                ME->p[i].ground = h;
                ME->p[i].ang = 0;
            }
            int k = g_Tab_5BCE50[((unsigned)ME->m52d8 >> 3 & 1) ? 0x3f : 0x39];
            if (!ME->p[i].mdl || ME->p[i].kind != k) {
                if (ME->p[i].mdl) {
                    SCN->RemoveModel(ME->p[i].mdl);
                    if (ME->p[i].mdl) { ME->p[i].mdl->v00(1); ME->p[i].mdl = 0; }
                }
                ME->p[i].kind = k;
                ME->p[i].mdl = g_Fac_5BCE50->Appearance_Load(g_Recs16_5BCE50[k].id, 1);
                ME->p[i].mdl->SetRotation(Q_5BCE50(V3_5BCE50(1, 0, 0), 1.5707964f));
                ME->p[i].mdl->m144 = ME->p[i].mdl->m148 = ME->p[i].mdl->m14c = 1.5f;
                ME->p[i].mdl->m170 |= 0x20;
                ME->p[i].mdl->SetAlpha(0x80);
            }
            ME->p[i].mdl->SetPosition(ME->p[i].pos - ME->p[i].mdl->m1b0);
            SCN->AddModel(ME->p[i].mdl);
            ME->act[i] = 1;
        }
    }
}

// 5BD8D0 Weather::UpdateThunder: Plays the thunder whose time has come and lets the light of the flash fade.
void Cls_5BC6F0::f8d0(int t) {
    while (m40dc && m40dc->key < t) {
        int tmp = 0;
        g_Snd_5BC6F0->f160(m4144, m4149, 0, &tmp);
        float f = m40dc->f;
        if (Avatar_IsControlLocked_4974A0_4()) f *= 0.30000001192f;
        g_Snd_5BC6F0->f300(tmp, (int)f);
        Node_5BC6F0 *nx = m40dc->next;
        delete m40dc;
        m40dc = nx;
    }
    Col_5BC6F0 *c = m40d0;
    if (c) {
        float a = (float)t;
        float d = a - m40d8;
        if (d < 0.0f) d -= -12960000.0f;
        d *= 0.0010000000475f;
        d = m40d4 - d;
        m40d8 = a;
        m40d4 = d;
        if (d <= 0.0f) {
            g_cat_5BC6F0.RemoveLight(c, 0);
            m40d0 = 0;
            g_cat_5BC6F0.MarkAllDirty(1, 0);
            return;
        }
        int q = (int)(d * 1000.0f);
        c->SetColor(q, q, q);
    }
}
