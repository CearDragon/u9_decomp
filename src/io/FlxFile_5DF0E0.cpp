// vc5flags: /Oa
#include "io/FlxFile_5DE8E0.h"
#include "u9assert.h"
#include "io/FlxFile_5DF3B0.h"

// 5DF0E0 FlxFile::SetEntry: Writes the index entry of a record in memory and in the file.
char Strm_5DEC20::SetEntry(int i, SP_5DEC20 *p) {
    if (i >= cnt58) return 0;
    ASSERT(p->b != -1 && p->a != -1);
    f88[i] = *p;
    SortIndex(1);
    return vf02C(p, 8, i * 8 + 0x80) == 8;
}

/* Pk_O10h: fun_005df3b0 (O10h_sonnet) */
// 005DF3B0: gives item idx a new size: keeps it, moves it into a gap or to the end (mode 0 keep, 1 end, 2 first fit, other best fit)
// 5DF3B0 FlxFile::AllocateRecord: Finds room for a record: at the end, in the first gap or in the best gap, by mode.
Pos_5DF3B0 Strm_5DF3B0::o03C(int idx, int size, int mode) {
    Pos_5DF3B0 r(0, 0);
    if (size == 0) return r;
    r = o008(idx);
    if (r.bad()) return r;
    int pos = 0;
    SortIndex(1);
    int i;
    int last = cnt - 1;
    for (i = 0; i < last; i++)
        if (sorted[i] == &items[idx]) break;
    switch (mode) {
    case 0:
        if (r.empty()) pos = end;
        else if (r.b < size) {
            if (i == last || sorted[i + 1]->a > r.a + size) pos = r.a;
        } else if (r.b == size) return r;
        else pos = r.a;
        if (pos) break;
    case 1:
        if (i == last && !r.empty()) {
            if (r.b == size) return r;
            pos = r.a;
        } else pos = end;
        break;
    default: {
        int j = 0;
        int k = 0;                              // skips the unused items
        do {
            if (j < cnt) k = sorted[j]->a != 0;
            if (!k) {
                j++;
                k = j >= cnt;
            }
        } while (!k);
        int best = -1;
        unsigned left = -1;
        int cur = cnt * 8 + 0x80;
        int stop = r.a + r.b;
        for (; j < cnt; j++) {
            int gap = sorted[j]->a;
            unsigned n = gap - o000(cur);
            if (stop == cur) { n += r.b; cur -= r.b; }
            if (n >= (unsigned)size) {
                if (mode == 2) { best = o000(cur); break; }
                if (left > n - size) {
                    gap = n - size;
                    left = gap;
                    best = o000(cur);
                    if (gap == 0) break;
                }
            }
            cur = sorted[j]->b + sorted[j]->a;
        }
        if (best == -1) {
            if (stop == cur) best = r.a;
            else best = o000(end);
        }
        pos = best;
        break;
    }
    }
    if (pos == 0) {
        Pos_5DF3B0 none(-1, -1);
        return none;
    }
    r.b = size;
    r.a = pos;
    const Pos_5DF3B0 *l = 0;
    if (pos == o000(end)) l = &r;
    else {
        const Pos_5DF3B0 *q = sorted[cnt - 1];
        if (q == &items[idx]) {
            if (pos == q->a) l = &r;
            else {
                q = sorted[cnt - 2];
                l = &r;
                if (pos <= q->a) l = q;
            }
        }
    }
    if (l) {
        end = o000(l->b + l->a);
        o030();
    }
    o00C(idx, &r);
    return r;
}
