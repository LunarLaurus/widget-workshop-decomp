// 0x00460c3d MATCH flags=-3 -r- size=279
// refs: 0x0047bb70 memcpy, 0x00460d54 flushes the buffer, slots 12 and 18 of the file object's virtual table
struct File;  // GUESS
struct FVt { void* s0[12]; void (*f12)(File*, char*, unsigned); void* s1[5]; int (*f18)(File*, int, int, void*, void*); };  // GUESS
struct File { FVt* vt; };  // GUESS
struct Ar {  // GUESS: a buffered archive
    char pad_00[8];
    int f8;
    unsigned flags;
    char pad_10[4];
    unsigned f14;
    File* file;
    char* cur;
    char* end;
    char* mark;
};
extern void* fn_0047bb70(void*, void*, unsigned);  // GUESS: memcpy
extern void fn_00460d54(Ar*);  // GUESS: flushes the buffer
inline const unsigned& smaller(const unsigned& a, const unsigned& b) { return a < b ? a : b; }
void fn_00460c3d(Ar* a, char* buf, unsigned n)  // GUESS: writes n bytes to the archive
{
    unsigned k;
    unsigned room;
    if (n) {
        room = a->end - a->cur;
        k = smaller(n, room);
        fn_0047bb70(a->cur, buf, k);
        a->cur += k;
        buf += k;
        n -= k;
        if (n > 0) {
            fn_00460d54(a);
            k = n - n % a->f14;
            a->file->vt->f12(a->file, buf, k);
            buf += k;
            n -= k;
            if (a->f8) {
                (void)(a->file->vt->f18(a->file, 1, a->f14, &a->mark, &a->end) == a->f14);
                a->cur = a->mark;
            }
            fn_0047bb70(a->cur, buf, n);
            a->cur += n;
        }
    }
}
