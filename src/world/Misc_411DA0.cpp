#include "world/Misc.h"
void *operator new(unsigned);
// 4AF210 LinkedList::LinkedList: Makes an empty list (head and count 0).
LinkedList::LinkedList() { f8 = 0; f4 = 0; }
LinkedList *use_411AE0() { return new LinkedList; }
LinkedList *use2_4AEF30(int n) { return new LinkedList[n]; }
void use_4AEF30(LinkedList *p) { delete[] p; }
