#include "sound/SoundManager_537010.h"
// 537010 SoundManager::MoveSoundWithObject: Feeds the stream and puts the sound at the object (or at its head) with the object's direction; returns 0 on success.
int Snd_537010::MoveSoundWithObject(Src_537010 *s, Slot_537010 slot, char rel)
{
    Q_537010 q;
    s->UpdateStream();
    F3_537010 a;
    char tq[16];
    {
        P_537010 p;
        {
            P_537010 t;
            p = *slot.obj()->GetPosition(&t);
        }
        if (rel)
            p.z += (short)ftoi_537010(slot.obj()->GetAppearance()->h);
        a.x = (float)p.x;
        a.y = (float)p.z;
        a.z = (float)p.y;
    }
    q = *slot.obj()->GetRotation(tq);
    V3_537010 u(0, -1, 0);
    V3_537010 r = u.RotatedBy(q);
    F3_537010 d;
    d.x = r.x;
    d.y = r.z;
    d.z = r.y;
    if (s->SetPosition(a, 0, 0, g_74d7bc_537010))
        return 1;
    if (s->SetDirection(d, g_74d7bc_537010))
        return 1;
    return 0;
}
#include "sound/SoundManager_539990_3.h"
// 539990 SoundManager::StopMusic: Fades out the piece of an owner and fades in the next one in the list; returns 0.
int Snd_539990x::StopMusic(int key, int ms)
{
    if (!on)
        return 2;
    unsigned now = GetTickCount();
    char v;
    Node_539990x *n;
    for (n = la.head; n; n = (Node_539990x *)n->next)
        if (n->key == key) break;
    if (n) {
        Node_539990x *nx = (Node_539990x *)n->next;
        if (!n->obj) {
            la.Remove(n, 0);
        } else if (nx && nx->id == n->id) {
            nx->b18 = n->b18;
            nx->b19 = n->b19;
            nx->i1c = n->i1c;
            nx->i20 = n->i20;
            nx->i24 = n->i24;
            nx->b28 = n->b28;
            nx->obj = n->obj;
            n->obj = 0;
            la.Remove(n, 0);
        } else {
            n->obj->GetVolume_533D60(&v);
            n->b18 = v;
            unsigned end = now + ms;
            n->b19 = 0;
            n->i1c = now;
            n->i20 = end;
            n->i24 = now;
            n->b28 = 0;
            n->b29 = 1;
            if (nx && !nx->b29) {
                if (!nx->obj) {
                    int h;
                    if (g_ad1308_539990x->GetSound(nx->id, &h))
                        return 1;
                    V3_539990x z;
                    z.x = 0; z.y = 0; z.z = 0;
                    nx->obj = new Src_539990x(m40, m4c);
                    nx->obj->Create_532970(0, h, 0, z, g_ad1298_539990x, g_ad12e8_539990x, g_74d778_539990x, g_74d76c_539990x, g_74d768_539990x);
                    nx->obj->SetVolume(0);
                    nx->obj->SetReverbMix(0.0f);
                    nx->obj->Play_5333E0(1);
                }
                nx->obj->GetVolume_533D60(&v);
                nx->b18 = v;
                nx->set19(g_9900f0_539990x);
                nx->i1c = now;
                nx->i20 = end;
                nx->b28 = 1;
            }
        }
    }
    return 0;
}
// 539D50 SoundManager::CreateMusicNode: Opens a piece of music at volume 0 and returns a list node that fades it in, or 0.
Node_539990x *Snd_539990x::CreateMusicNode(int a, int b, int c, int d)
{
    int h;
    if (g_ad1308_539990x->GetSound(c, &h))
        return 0;
    V3_539990x z;
    z.x = 0; z.y = 0; z.z = 0;
    Src_539990x *p = new Src_539990x(m40, m4c);
    p->Create_532970(0, h, 0, z, g_ad1298_539990x, g_ad12e8_539990x, g_74d778_539990x, g_74d76c_539990x, g_74d768_539990x);
    if (p->SetVolume(0)) {
        delete p;
        return 0;
    }
    p->SetReverbMix(0.0f);
    unsigned t = GetTickCount();
    return new Node_539990x(a, b, p, c, t, d, g_9900f0_539990x);
}
