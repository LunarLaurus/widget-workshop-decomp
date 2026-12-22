// 0x004608a3 MATCH flags=-3 -r- size=286
// refs: 0x004829b0 operator new[], slot 18 of the file object's virtual table, data 0x004a4330
struct File;  // GUESS
struct FVt { void* s0[18]; int (*f18)(File*, int, int, int, int); };  // GUESS
struct File { FVt* vt; };  // GUESS
struct Ar {  // GUESS: a buffered archive
    int f0;
    int f4;
    int f8;
    unsigned flags;
    int f10;
    int f14;
    File* file;
    char* cur;
    char* end;
    char* mark;
    int f28;
    char pad_2c[4];
    int f30;
    int isStoring() { return (flags & 1) != 0; }
};
extern int* g_004a4330;
Ar* fn_004608a3(Ar* a, File* file, unsigned flags, int size, char* buf)  // GUESS: constructor of the archive object
{
    a->flags = flags;
    a->file = file;
    a->f30 = 0;
    a->f0 = 0;
    a->f4 = 1;
    a->f28 = -1;
    a->mark = buf;
    a->f10 = 1;
    a->f8 = 0;
    if (size < 0x80) {
        a->f14 = 0x80;
        a->mark = 0;
    } else
        a->f14 = size;
    size = a->f14;
    if (a->mark == 0) {
        a->f8 = a->file->vt->f18(a->file, 3, 0, 0, 0);
        if (a->f8 == 0) {
            a->mark = new char[a->f14];
            a->f10 = 0;
        } else
            size = 0;
    }
    if (a->f8 == 0) {
    }
    a->end = a->mark + size;
    a->cur = a->isStoring() ? a->end : a->mark;
    ++*g_004a4330;
    return a;
}
