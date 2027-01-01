/* runtime.cpp: what the standalone program (own.py) needs besides the game's source: the start, what VC5's compiler wrote by itself, and a few library functions.
   own_XXXXXX is the function that other code knows by the address XXXXXX of 1.19f. Everything else of the C library comes from msvcrt.dll (library.tsv). */
typedef unsigned u32;
extern "C" {
__declspec(dllimport) char *__stdcall GetCommandLineA();
__declspec(dllimport) void *__stdcall GetModuleHandleA(const char *);
__declspec(dllimport) void __stdcall GetStartupInfoA(void *);
void *__cdecl own_lib_malloc(u32);
void __cdecl own_lib_free(void *);
void *__cdecl own_lib__onexit(void *);
void __cdecl own_lib_exit(int);
int __stdcall own_entry_4DEEC0(void *, void *, char *, int);      // WinMain
extern void (*const own_init[])();                                // the constructors of global objects, in the original's order; 0 ends the list
void __cdecl vr_start();                                           // vr.cpp
extern const u32 *const own_values;                                // address, place in the file, bytes, ..., 0

void *__cdecl own_7108F0(u32 n) { return own_lib_malloc(n ? n : 1); }          // operator new: 0 if there is no memory, as in VC5
void __cdecl own_7108E0(void *p) { own_lib_free(p); }
int __cdecl own_7110E0(void *f) { return own_lib__onexit(f) ? 0 : -1; }         // atexit

__declspec(naked) void own_710E10()                                // _chkstk: eax = bytes of stack wanted; touches every page on the way
{
    __asm {
        push ecx
        lea ecx, [esp + 8]
    more:
        cmp eax, 1000h
        jb last
        sub ecx, 1000h
        test [ecx], ecx
        sub eax, 1000h
        jmp more
    last:
        sub ecx, eax
        test [ecx], ecx
        mov eax, esp
        mov esp, ecx
        mov ecx, [eax]
        mov eax, [eax + 4]
        push eax
        ret
    }
}

void __stdcall own_start()
{
    static const unsigned short cw = 0x27f;                        // x87 with 53 bits and no exceptions, as VC5's library set it
    static u32 info[17];
    __asm { fninit } __asm { fldcw cw }
    for (const u32 *v = own_values; *v; v += 3) for (u32 i = 0; i < v[2]; i++) ((char *)v[0])[i] = ((const char *)v[1])[i];
    vr_start();
    for (void (*const *f)() = own_init; *f; f++) (*f)();
    info[0] = sizeof info;
    GetStartupInfoA(info);
    char *c = GetCommandLineA();
    if (*c == '"') { for (c++; *c && *c != '"'; c++) {} if (*c) c++; }
    else while ((unsigned char)*c > ' ') c++;
    while (*c && (unsigned char)*c <= ' ') c++;
    own_lib_exit(own_entry_4DEEC0(GetModuleHandleA(0), 0, c, info[11] & 1 ? info[12] & 0xffff : 10));
}

/* qsort: the order of equal elements matters to the game (what is drawn and updated first), and every C library has its own. So this does the same swaps as VC5's: the middle
   element is the pivot, up to 8 elements are sorted by moving the largest to the end. A comparison has no side effects, so the order of the two halves is free. */
typedef int (__cdecl *Compare)(const void *, const void *);
static void swap(char *a, char *b, u32 w) { if (a != b) while (w--) { char c = *a; *a++ = *b; *b++ = c; } }
static void sort(char *lo, char *hi, u32 w, Compare cmp)            // hi: the last element
{
    while (lo < hi) {
        u32 n = (u32)(hi - lo) / w + 1;
        if (n <= 8) {
            for (; hi > lo; hi -= w) { char *max = lo; for (char *p = lo + w; p <= hi; p += w) if (cmp(p, max) > 0) max = p; swap(max, hi, w); }
            return;
        }
        swap(lo + n / 2 * w, lo, w);
        char *a = lo, *b = hi + w;
        for (;;) {
            do a += w; while (a <= hi && cmp(a, lo) <= 0);
            do b -= w; while (b > lo && cmp(b, lo) >= 0);
            if (b < a) break;
            swap(a, b, w);
        }
        swap(lo, b, w);
        if (b - lo < hi - a) { if (b > lo) sort(lo, b - w, w, cmp); lo = a; }
        else { sort(a, hi, w, cmp); if (b == lo) return; hi = b - w; }
    }
}
void __cdecl own_714400(void *p, u32 n, u32 w, Compare cmp) { if (n > 1 && w) sort((char *)p, (char *)p + (n - 1) * w, w, cmp); }

/* arrays of objects */
typedef void *(__fastcall *Method)(void *self, int);
void __stdcall own_710FB0(char *p, u32 size, int n, Method make, Method) { for (; n > 0; n--, p += size) make(p, 0); }
void __stdcall own_710E70(char *p, u32 size, int n, Method end) { for (p += size * n; n > 0; n--) end(p -= size, 0); }

/* "vector deleting destructors": flag 2: an array with its length in front; flag 1: free the memory */
static void *vector_delete(char *p, int flags, u32 size, Method end)
{
    if (flags & 2) { own_710E70(p, size, ((int *)p)[-1], end); own_lib_free(p - 4); }
    else { end(p, 0); if (flags & 1) own_lib_free(p); }
    return p;
}
#define END(a) void *__fastcall own_entry_##a(void *, int);
END(5ADD10) END(411DA0) END(577130) END(577190) END(49E0D0) END(49E0F0) END(5E0DC0) END(5E1080) END(5C5A70) END(5C4720)
void *__fastcall own_5AB960(char *p, int, int f) { return vector_delete(p, f, 0x18, own_entry_5ADD10); }
void *__fastcall own_4AEF30(char *p, int, int f) { return vector_delete(p, f, 0xc, own_entry_411DA0); }
void *__fastcall own_5770E0(char *p, int, int f) { return vector_delete(p, f, 0x18, own_entry_577130); }
void *__fastcall own_577140(char *p, int, int f) { return vector_delete(p, f, 0x10, own_entry_577190); }
void *__fastcall own_49E070(char *p, int, int f) { return vector_delete(p, f & 1, 0, own_entry_49E0D0); }
void *__fastcall own_49E0A0(char *p, int, int f) { return vector_delete(p, f & 1, 0, own_entry_49E0F0); }
void *__fastcall own_410D50(u32 *p, int) { *p = 0x741b48; return own_entry_5E0DC0(p, 0); }          // ~DoublyLinkedList
void *__fastcall own_411DA0(u32 *p, int) { *p = 0x741b4c; return own_entry_5E1080(p, 0); }          // ~LinkedList

void *__fastcall own_41AFC0(char *p, int) { own_entry_5C5A70(p + 0x6c, 0); return own_entry_5C4720(p, 0); }   // ~TextBlockGump: the layout, then the gump

/* objects of 0x60 and 0x7c bytes that begin with three small ones without a constructor of their own */
void *__fastcall own_576800(void *p, int) { return p; }
void *__fastcall own_577640(u32 *p, int) { p[0x68 / 4] = 0; return p; }
void own_nothing() {}

/* a tree of names: both branches, then the list of entries with their texts */
struct Entry { Entry *next; int a; void *text; };
struct Tree { Tree *left, *right; Entry *list; };
void *__fastcall own_53BA70(Tree *t, int, int flags)
{
    if (t->left) { own_53BA70(t->left, 0, 1); t->left = 0; }
    if (t->right) { own_53BA70(t->right, 0, 1); t->right = 0; }
    while (Entry *e = t->list) { t->list = e->next; if (e->text) own_lib_free(e->text); own_lib_free(e); }
    if (flags & 1) own_lib_free(t);
    return t;
}
}
