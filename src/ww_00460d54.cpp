// 0x00460d54 MATCH flags=-3 -r- size=255
// refs: slots 8 12 18 of the file object's virtual table
struct File;  // GUESS
struct FVt { void* s0[8]; void (*f8)(File*, int, int); void* s1[3]; void (*f12)(File*, unsigned char*, int);
             void* s2[5]; int (*f18)(File*, int, int, void*, void*); };  // GUESS
struct File { FVt* vt; };  // GUESS
struct Ar {  // GUESS: a buffered archive
    char pad_00[8];
    int f8;
    unsigned flags;
    char pad_10[4];
    int f14;
    File* file;
    unsigned char* cur;
    unsigned char* end;
    unsigned char* mark;
    int isStoring() { return (flags & 1) != 0; }
};
void fn_00460d54(Ar* a)  // GUESS: writes out or discards the rest of the buffer
{
    if (a->isStoring()) {
        a->file->vt->f8(a->file, -(a->end - a->cur), 1);
        a->cur = a->end;
        return;
    }
    if (a->mark == 0 || a->cur != a->mark) {
        if (a->f8 == 0)
            a->file->vt->f12(a->file, a->mark, a->cur - a->mark);
        else {
            a->file->vt->f18(a->file, 2, a->cur - a->mark, 0, 0);
            (void)(a->file->vt->f18(a->file, 1, a->f14, &a->mark, &a->end) == a->f14);
        }
        a->cur = a->mark;
    }
}
