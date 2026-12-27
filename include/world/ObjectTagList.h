#ifndef D2E_523500_H
#define D2E_523500_H
/* unused members of the free-list map of 5233F0-5237A0 */
struct Nd_D2e { int a; unsigned b; int c; Nd_D2e *next; };
void *op_new_D2e(unsigned);                                                  // 0x7108F0
struct Key_D2e { int a; unsigned b; int c; unsigned mask; };                     // by value
struct Map_D2e {
    Nd_D2e *freelist, *head, *prev, *cur; unsigned val; int key; unsigned mask;
    Nd_D2e *alloc() {
        if (freelist == 0) {
            freelist = (Nd_D2e *)op_new_D2e(0x1000);
            int i = 0;
            do {
                *(int *)((char *)freelist + i + 0xc) = (int)((char *)freelist + i + 0x10);
                i += 0x10;
            } while (i < 0xff0);
            freelist[0xff].next = 0;
        }
        Nd_D2e *n = freelist;
        freelist = freelist->next;
        return n;
    }
    Nd_D2e *find(Key_D2e k) {
        Nd_D2e *n = head;
        prev = 0;
        while (n) {
            if (n->a == k.a && (n->b & k.mask) == k.b) {
                if (n->c == k.c || k.c == -1) return n;
            }
            prev = n;
            n = n->next;
        }
        return 0;
    }
    Nd_D2e *add(int a, unsigned b, int c) {
        Nd_D2e *n = alloc();
        n->a = a;
        n->b = b;
        n->c = c;
        n->next = head;
        head = n;
        return n;
    }
    void RemoveFound(Nd_D2e *);
    Nd_D2e *FindOrAdd(Key_D2e);
    int Toggle(Key_D2e);
    Nd_D2e *FindFirstByValue(int);
    Nd_D2e *FindNextByValue();
    void RemoveAllByValue(int);
    Nd_D2e *GetFirst();
    Nd_D2e *GetNext_5238B0();
    void RemoveAllByKeyAndValue(unsigned, int, unsigned);
    Nd_D2e *FindFirstByKeyAndValue(unsigned, int, unsigned);
    Nd_D2e *FindNextByKeyAndValue();
};
#endif
