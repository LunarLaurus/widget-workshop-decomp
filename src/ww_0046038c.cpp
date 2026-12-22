// 0x0046038c MATCH flags=-3 -r- size=353
// refs: 0x00460d54 flushes the buffer, 0x00460c3d writes bytes
struct Ar {  // GUESS: a buffered archive
    char pad_00[0x1c];
    unsigned char* cur;
    unsigned char* end;
};
struct Blob { char* data; int size; };  // GUESS: a counted block of bytes
extern void fn_00460d54(Ar*);  // GUESS: flushes the buffer
extern void fn_00460c3d(Ar*, char*, int);  // GUESS: writes n bytes
Ar* __stdcall fn_0046038c(Ar* a, Blob* b)  // GUESS: writes a counted block: the count as 1, 3 or 7 bytes, then the bytes
{
    unsigned char c;
    unsigned short w;
    int d;
    if (b->size < 0xff) {
        c = (unsigned char)b->size;
        if (a->cur + 1 > a->end)
            fn_00460d54(a);
        *a->cur = c;
        a->cur++;
    } else if (b->size < 0xfffe) {
        if (a->cur + 1 > a->end)
            fn_00460d54(a);
        *a->cur = 0xff;
        a->cur++;
        w = (unsigned short)b->size;
        if (a->cur + 2 > a->end)
            fn_00460d54(a);
        *(unsigned short*)a->cur = w;
        a->cur += 2;
    } else {
        if (a->cur + 1 > a->end)
            fn_00460d54(a);
        *a->cur = 0xff;
        a->cur++;
        if (a->cur + 2 > a->end)
            fn_00460d54(a);
        *(unsigned short*)a->cur = 0xffff;
        a->cur += 2;
        d = b->size;
        if (a->cur + 4 > a->end)
            fn_00460d54(a);
        *(int*)a->cur = d;
        a->cur += 4;
    }
    fn_00460c3d(a, b->data, b->size);
    return a;
}
