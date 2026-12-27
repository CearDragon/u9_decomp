#include "mesh/NodeNameRegistry_51B310.h"

/* Area_51B310: fun_0051ba50 (A6d_sonnet) */
// 51BA50 NodeNameRegistry::NodeNameRegistry: Constructor: clears the 53 hash buckets, stores the global pointer and loads registry.txt.
Reg_51BA50::Reg_51BA50() {
    head = 0;
    for (int i = 0; i < 0x35; i++) bucket[i] = 0;
    g_reg_51BA50 = this;
    Load();
}
static inline void dele_51BA80(Ent_51BA50 *q) { if (q) delete q; }
// 51BA80 NodeNameRegistry::~NodeNameRegistry: Deletes all entries and clears the global pointer.
Reg_51BA50::~Reg_51BA50()
{
    while (head) {
        Ent_51BA50 *nx = head->next;
        dele_51BA80(head);
        head = nx;
    }
    for (int i = 0; i < 0x35; i++) bucket[i] = 0;
    g_reg_51BA50 = 0;
}

static __inline void dele(Ent_51BA50 *q) { if (q) delete q; }
// 51BAD0 NodeNameRegistry::Load: Deletes the old entries and reads static\registry.txt if it exists.
void Reg_51BA50::Load() {
    while (head) {
        Ent_51BA50 *nx = head->next;
        dele(head);
        head = nx;
    }
    for (int i = 0; i < 0x35; i++) bucket[i] = 0;
    if (File_Exists_5DEB20_5(Path_Build_5DFEC0_6(g_o84f4e0_51BAD0, g_static_51BAD0, g_regtxt_51BAD0, 0))) {
        VBase_51BAD0 f;
        if (f.Open(Path_Build_5DFEC0_6(g_o84f4e0_51BAD0, g_static_51BAD0, g_regtxt_51BAD0, 0), 0x80000000, 1, 3, 0x80)) {
            parse(&f);
            f.Close();
        }
    }
}

// 51BC30 NodeNameRegistry::Parse: Reads lines "number name" from the text; lines with / are comments.
void Reg_51BA50::parse(VBase_51BAD0 *f)
{
    int n = f->vf018();
    char *buf = new char[n];
    f->vf01C(buf, n, -1);
    int i = 0;
    if (n > 0) do {
        if (buf[i] == '/') {
            i++;
            while (1) { if (i >= n) break; if (buf[i++] == '\n') break; }
        } else {
            char *p = buf + i;
            int val;
            char name[256];
            sscanf51(p, g_fmt_51BC30, &val);
            char d = *p;
            i++;
            if (d != ' ') while (1) { if (i >= n) break; if (buf[i++] == ' ') break; }
            char c = buf[i];
            int k = 0;
            while (c != '\r' && i < n && k < 255) {
                name[k] = c;
                c = buf[i + 1];
                k++;
                i++;
            }
            i += 2;
            name[k] = 0;
            if (val > 0) { char *s = name; Add(val, s); }
        }
    } while (i < n);
    delete buf;
}

extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
char *f714cd0(const char *);
extern "C" char *f713900(char *);
int f711c10_BR(const char *, const char *);
void free(void *);
struct Ent_Ob51 { char *name; int val; int len; Ent_Ob51 *next; Ent_Ob51 *bnext; };
struct Ob51 {
    Ent_Ob51 *head; Ent_Ob51 *bucket[0x35];
    int FindId(const char *);
};
// 51BD10 NodeNameRegistry::FindId: Returns the number of a model part name, or 0 if it is not known; case does not matter.
int Ob51::FindId(const char *s) {
    char *n = f714cd0(s);
    f713900(n);
    int len = strlen(n);
    unsigned h = 0; int sh = 0;
    const char *q; if (*n) { q = n; do { h += *q++ << sh; sh += 4; if (sh > 12) sh = 0; } while (*q); }
    Ent_Ob51 *e = bucket[h % 0x35];
    while (e) {
        if (len == e->len && f711c10_BR(e->name, n) == 0) {
            free(n);
            return e->val;
        }
        e = e->bnext;
    }
    free(n);
    return 0;
}

// 51BE40 NodeNameRegistry::Add: Adds one name with its number to list and hash table.
void Reg_51BA50::Add(int val, const char *nm) {
    f713900((char *)nm);
    Ent_51BA50 *e = new Ent_51BA50(nm, val);
    e->next = head;
    head = e;
    unsigned h = 0; int s = 0;
    const char *q; if (*nm) { q = nm; do { h += *q++ << s; s += 4; if (s > 12) s = 0; } while (*q); }
    unsigned idx = h % 0x35;
    e->bnext = bucket[idx];
    bucket[idx] = e;
}
