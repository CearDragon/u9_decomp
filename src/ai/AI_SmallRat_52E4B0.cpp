#include "ai/AI_SmallRat_52E4B0.h"
// 52F100 SoundCategory::SoundCategory: Constructor: empty list of sounds, not loaded.
Holder_52F100::Holder_52F100() { d = 0; ok = 0; }
// 52F120 SoundCategory::~SoundCategory: Deletes the sounds and the record.
Holder_52F100::~Holder_52F100() { lst.Clear(); delete d; }
// 52F190 SoundCategory::LoadFromMemory: Copies a category record with its 16-byte sounds from a file block; returns 0 if it is already filled.
char Holder_52F100::LoadFromMemory(const Data_52F100 *src) {
  if (ok) return 0;
  mx = 0;
  d = new Data_52F100;
  *d = *src;
  const Rec16_52F100 *r = (const Rec16_52F100 *)(src + 1);
  for (unsigned i = 0; i < d->cnt; i++) {
    Rec16_52F100 *c = new Rec16_52F100;
    *c = *r++;
    lst.Append(new Node_52F100(c));
    if (c->tag > mx) mx = c->tag;
  }
  ok = 1; return 1; }
// 52F350 SoundCategory::AddSound: Adds a sound with a new number and gives this number back; returns 1.
char Holder_52F100::AddSound(const Rec16_52F100 *src, unsigned char *out) {
  if (!ok) return 0;
  Rec16_52F100 *c = new Rec16_52F100;
  *c = *src;
  unsigned char t = ++mx;
  *out = t; c->tag = t;
  lst.Append(new Node_52F100(c));
  int n = lst.GetCount();
  d->cnt = n;
  return 1; }
// 52F3E0 SoundCategory::RemoveSound: Removes the sound with a number; returns 1 if it was there.
char Holder_52F100::RemoveSound(unsigned char key) {
  if (ok) {
    Node_52F100 *p = 0;
    while (lst.Ok(p = lst.NextSibling(p))) { if (((Rec16_52F100 *)p->data)->tag == key) goto done; }
    p = 0;
    done:
    if (p) {
      lst.Remove(p, 0);
      d->cnt = lst.GetCount();
      return 1;
    }
  }
  return 0; }
// 52F540 SoundCategory::GetStoredSize: Gives the size of the file block: 40 bytes and 16 for each sound.
char Holder_52F100::GetStoredSize(unsigned *out) { if (!ok) return 0; *out = d->cnt * 16 + 0x28; return 1; }
// 52F570 SoundCategory::GetRecord: Copies the 40-byte record; returns 0 if not loaded.
char Holder_52F100::GetRecord(Data_52F100 *dst) { if (!ok) return 0; *dst = *d; return 1; }
// 52E930 not named: Empty slot 180; no other rat function calls it.
void AI_SmallRat_52E4B0::f52e930() {}
// 52EA40 AI_SmallRat::OnAnimEvent: Does nothing.
void AI_SmallRat_52E4B0::OnAnimEvent(int, int) {}
// 52EA50 AI_SmallRat::OnAnimEnd: Does nothing.
void AI_SmallRat_52E4B0::OnAnimEnd(int) {}
// 52E9A0 AI_SmallRat::OnDeath: Changes to the state 7 (die); the death itself follows in the next frame.
void AI_SmallRat_52E4B0::OnDeath() { m_244 = 7; vs101(); }
// 52E7B0 AI_SmallRat::EatFood: Eats: after 10 s the food turns into scraps, after 30 s it is deleted.
void AI_SmallRat_52E4B0::EatFood()
{
    unsigned long (__stdcall *gt)(void) = g_GetTickCount;
    if (m_23b != 0 && m_23c == 0) {
        if (Random_Range(0, 1) != 0) vs95();
        m_234 = gt();
        m_23b = 0;
        m_23c = 0;
    }
    int d = gt() - m_234;
    if (d > 0 && d > 10000 && m_23c == 0) {
        Tmp_52E7B0 t(m_260);
        t.op4750(0x972, 0);
        m_260.touch();
        ((Obj_52E7B0 *)g_Recs[m_260.v].id)->ApplyImpulse(&g_131f6a8, &g_131f6a8);
        m_23c = 1;
    } else if (d >= 30000) {
        int o = g_Recs[m_260.v].id;
        if (o != 0 && m_260.live()) Object_DeleteFromMap(o, 0);
        m_260.set(0);
        m_230 = 0;
        m_23c = 0;
        m_244 = 0;
    }
}
// 52E4B0 AI_SmallRat::WalkToRandomPoint: Sends the rat to a point 100 to 200 units away, 50 to 100 degrees to one side.
void AI_SmallRat_52E4B0::WalkToRandomPoint()
{
    Mtx_52E4B0 M;
    float a = (float)Random_Range(0, 25) - -25.0f;
    if (Random_Range(0, 1) == 0) a *= -1.0f;
    float b = (float)Random_Range(100, 200);
    M.SetIdentity();
    float t = a * 0.0174532924f;
    M.Rotate(0x7a, m_280->s51() + (t + t));
    Pt12f_52E4B0 V(M.m[1], M.m[5], M.m[9]);
    V.Scale_5B3980(b);
    Vec3 W(*m_14->s53());
    W.Add_5B38A0(V);
    if (m_150) {
        BeeLine_Create(m_20, (int)W.x, (int)W.y, 1, 0, 0, 0, 1, 0);
    } else {
        Pathfinder_MoveNpcTo(m_20, 1, Pt12f_52E4B0(W.x, W.y, 0.0f), 0);
    }
    m_214.Assign(&W);
}
