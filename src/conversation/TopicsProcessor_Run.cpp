#include "conversation/TopicsProcessor.h"
#pragma intrinsic(strcmp)
extern "C" int strcmp(const char *, const char *);
inline void List_619520::build()
{
    Node_619520 *n = First();
    for (int i = 0; i < cnt; i++) {
        names[i] = n->m10->m0;
        items[i] = n->m10;
        n = n->next();
        if (n == 0) break;
    }
}
static inline void chk_619520(Npc_619520 *p)
{
    Obj_619520 *e = p->Find();
    int key = g_Mgr_619520->mcc->m20;
    if (e && (e->b14 & 0x10) && key == p->m58) {
        Ent2_619520 *q = e->GetAnimCon();
        if (q) {
            int k = q->m11c;
            if (k <= 0x260) { if (k >= 0x25d) return; if (k >= 0x147 && k <= 0x14f) return; }
            else { if (k >= 0x44f && k <= 0x454) return; }
            if (k < 0x1d0 || k > 0x1d2) {
                Evt_619520 ev;
                ev.a = q->GetIdleAnimation();
                ev.d = 1;
                q->TransitionToAnimation(&ev);
            }
        }
    }
}
// 619520 TopicsProcessor::Run: Shows the menu of answers (with a spoken question if there is one), waits for the choice, lets the Avatar say it and gives its state number to the script.
void Proc_619520::Run()
{
    switch (mec) {
        case 0: {
            md8->list.build();
            char *t;
            if (md8->m2e8 != 0) {
                me0 = new Menu_619520(g_Recs_619520b[me4.v].id, (t = md8->m2e8->m0), md8->list.names, md8->list.cnt, &me8, 100000, 4);
                if (md8->m2e8->has()) {
                    Slot_619520 s;
                    Seg_619520 *sg = md8->m2e8;
                    Obj_619520 *ob = g_Recs_619520b[sg->m10.v].id;
                    int sid = sg->mc;
                    s.set(ob);
                    if (g_Audio_619520 != 0 && g_Flx_619520->HasRecord_530B00(sid)) {
                        if (g_Snd_619520->GetSpeechStatus(s) == 5) g_Snd_619520->StopSpeech(s);
                        g_Snd_619520->PlaySpeech(s, sid, 0, g_74d76c_619520);
                        new LipMon_619520(ob);
                        if (ob->b14 & 0x10) ob->GetAppearance()->lip(1);
                    }
                }
            } else {
                me0 = new Menu_619520(g_Recs_619520b[me4.v].id, 0, md8->list.names, md8->list.cnt, &me8, 100000, 4);
            }
            {
                for (int i = 0; md8->npcs[i] != 0 && i < 16;) {
                    Npc_619520 *p = md8->npcs[i];
                    i++;
                    chk_619520(p);
                }
                chk_619520(g_NpcTable_619520);
                md8->s26c()->Apply(md8, g_Recs_619520b[me4.v].id);
                vf024(ProcessTable_Get_5DD870_2(me0->ma0));
                mec = 1;
            }
            break;
        }
        case 1: {
            if (md8->m2e8 != 0) {
                Obj_619520 *o = g_Recs_619520b[md8->m2e8->m10.v].id;
                Slot_619520 s;
                s.set(o);
                if (o->b14 & 0x10) o->GetAppearance()->lip(0);
                g_Snd_619520->StopSpeech(s);
            }
            if (me8 < 0) return;
            if (me8 > md8->list.cnt) return;
            mf0 = new Anim_619520((int)md8->list.items[me8]);
            StartLineGestures(mf0);
            if (g_Replies_619520 != 0) {
                char fl = 0;
                char bl = 0;
                int sid = md8->list.items[me8]->mc;
                int au = g_Audio_619520;
                if (au != 0 && g_Flx_619520->HasRecord_530B00(sid)) bl = 1;
                Gump_619520 *g;
                if (g_Text_619520 != 0 || !bl) fl = 1;
                if (bl) {
                    g = new SGump_619520(me4.obj(), g_Recs_619520b[me4.v].id->GetNpcRecord_4BF6A0()->name, md8->list.names[me8], sid, 9999, 1, 100, 0, fl, 4);
                } else {
                    g = new SubT_619520(me4.obj(), g_Recs_619520b[me4.v].id->GetNpcRecord_4BF6A0()->name, md8->list.names[me8], 10, 1, 4);
                    me4.obj()->GetAppearance()->lip(1);
                }
                md8->list.items[me8]->m78.Apply(md8, g_Recs_619520b[me4.v].id);
                vf024(ProcessTable_Get_5DD870_2(g->ma0));
            }
            {
                char *txt = md8->list.names[me8];
                Node_619520 *n = md8->list.First();
                int res = -1;
                while (n) {
                    if (strcmp(txt, n->m10->m0) == 0) { res = n->mc; break; }
                    n = n->next();
                }
                md8->m218 = res;
                mec = 2;
            }
            return;
        }
        case 2: {
            md8->list.cnt = 0;
            List_619520 *l = &md8->list;
            while (l->First() != 0) {
                Del_619520 *o = (Del_619520 *)l->cur();
                l->rm(l->cur());
                if (o) delete o;
            }
            md8->list.names[0] = 0;
            if (md8->m2e8 != 0) {
                delete md8->m2e8;
                md8->m2e8 = 0;
            }
            if (mf0) mf0->vf02C();
            vf02C();
            return;
        }
    }
}
