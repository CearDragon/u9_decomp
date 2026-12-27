/* 4AF030: types for this one function (run O11h) */
#pragma once
void *operator new(unsigned int);
extern "C" void *f711870_4AF030(const char *, const char *);
extern "C" int f711600_4AF030(void *);
extern "C" unsigned int f7116b0_4AF030(void *, unsigned int, unsigned int, void *);
extern "C" int f7113e0_4AF030(const char *, ...);
struct HNodeB_4AF030 { virtual ~HNodeB_4AF030() {} HNodeB_4AF030 *next; HNodeB_4AF030() { next = 0; } };
struct HNode_4AF030 : HNodeB_4AF030 { int bucket; unsigned crc; int val; HNode_4AF030(int a, unsigned b, int c) : bucket(a), crc(b), val(c) {} virtual ~HNode_4AF030(); };
struct HList_4AF030 {
    HList_4AF030(); virtual ~HList_4AF030();
    HNodeB_4AF030 *head, *tail;
    void PushBack(HNodeB_4AF030 *);
};
