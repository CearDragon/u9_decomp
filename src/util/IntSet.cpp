#include "io/FileFinder_5DDE40.h"
#include "util/IntSet.h"

// 5DDE40 IntSet::~IntSet: Frees the array of the set.
void Ptr_5DDE40::reset() { if (p) { delete p; p = 0; } }

// 5DDED0 IntSet::IndexOf: Returns the place of a number in the set, or -1.
int Arr_5DDED0::IndexOf(int v) {
    for (int i = 0; i < n; i++) if (p[i] == v) return i;
    return -1;
}

// 5DDF00 IntSet::Contains: Returns 1 if the number is in the set.
int Arr_O12f_5DDF00::Contains_5DDF00(int v) { return IndexOf(v) != -1; }

// 5DDF20 IntSet::Remove: Removes a number; the last one takes its place.
void Arr_5DDED0::Remove(int v) {
    int i = IndexOf(v);
    if (i != -1) {
        int last = n - 1;
        n = last;
        if (i != last) p[i] = p[last];
    }
}
