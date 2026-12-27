// symbol numbers just below 65536 decide the order of an addition (64990 typedefs)
#define T1_(a) typedef int a;
#define T2_(a) T1_(a##0) T1_(a##1) T1_(a##2) T1_(a##3) T1_(a##4) T1_(a##5) T1_(a##6) T1_(a##7) T1_(a##8) T1_(a##9)
#define T3_(a) T2_(a##0) T2_(a##1) T2_(a##2) T2_(a##3) T2_(a##4) T2_(a##5) T2_(a##6) T2_(a##7) T2_(a##8) T2_(a##9)
#define T4_(a) T3_(a##0) T3_(a##1) T3_(a##2) T3_(a##3) T3_(a##4) T3_(a##5) T3_(a##6) T3_(a##7) T3_(a##8) T3_(a##9)
#define T5_(a) T4_(a##0) T4_(a##1) T4_(a##2) T4_(a##3) T4_(a##4) T4_(a##5) T4_(a##6) T4_(a##7) T4_(a##8) T4_(a##9)
T5_(qa0_) T5_(qa1_) T5_(qa2_) T5_(qa3_) T5_(qa4_) T5_(qa5_)
T4_(qb0_) T4_(qb1_) T4_(qb2_) T4_(qb3_)
T3_(qc0_) T3_(qc1_) T3_(qc2_) T3_(qc3_) T3_(qc4_) T3_(qc5_) T3_(qc6_) T3_(qc7_) T3_(qc8_)
T2_(qd0_) T2_(qd1_) T2_(qd2_) T2_(qd3_) T2_(qd4_) T2_(qd5_) T2_(qd6_) T2_(qd7_) T2_(qd8_)
#include "sound/SoundManager_534C20.h"
struct It_ { Nd_538B10 *p; It_() { p = 0; } void adv(Lst_538B10 &l) { p = p == 0 ? l.head : p->next; } bool ok() { return p != 0; } };
// 538B10 SoundManager::PlaySpeech: Plays a voice line at the head of a character with the speech volume, ends the earlier line of the same speaker; returns 0 if started, 1 if the line has no record.
int Snd_538B10::PlaySpeech(Slot_538B10 s, int id, char is3d, unsigned char vol) {
    if (!on) return 2;
    if (s.obj()->type < 0x200) {
        void *rec;
        if (g_Flx_538B10->GetSound(id, &rec)) return 1;
#if U9_VER >= 118
        if (!m3) is3d = 0;
#else
        if (m107_dxVersion < 0x500 || !m3) is3d = 0;   // no 3D sound before DirectX 5
#endif
        s.obj()->AddFlags(0x80000);
        V3_538B10 pos;
        {
            P3_538B10 p;
            p = s.obj()->GetPosition();
            p.z += ftoi_538B10(s.obj()->GetAppearance()->fc8);
            pos.x = (float)p.x;
            pos.y = (float)p.z;
            pos.z = (float)p.y;
        }
        int w = vol;
        unsigned gg = g_99013c_538B10;
        vol = (unsigned char)(w * (gg * 0.01f));
        int k = s.key();
        It_ it;
        Nd_538B10 *n;
        for (;;) { it.adv(l8c); if (it.ok()) { if (it.p->on && it.p->key == k) { n = it.p; break; } } else { n = 0; break; } }
        if (n) l8c.Remove(n, 0);
        K_538B10 c = g_74d778_538B10;
        float md = f714640_538B10(g_9902b8_538B10);
        if (c.lo < md) {
            c.lo = md;
            if (md > c.hi) c.hi = md;
        }
        Src_538B10 *o = new Src_538B10(m40, m4c);
        o->Create_532970(0, rec, is3d, pos, g_ad1298_538B10, g_ad12e8_538B10, c, vol, g_74d768_538B10);
        n = new Nd_538B10(o, s);
        n->key = s.key();
        l8c.PushBack(n);
        o->Play_5333E0(0);
    }
    return 0;
}
