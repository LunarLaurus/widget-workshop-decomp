// 0x004604ed MATCH flags=-3 -r- size=255
// refs: 0x00460e53 makes room in the buffer
struct Ar {  // GUESS: a buffered archive
    char pad_00[0x1c];
    unsigned char* cur;
    unsigned char* end;
};
extern void fn_00460e53(Ar*, int);  // GUESS: refills the buffer so that n more bytes can be read
unsigned __stdcall fn_004604ed(Ar* a)  // GUESS: reads a count that is 1, 3 or 7 bytes long
{
    unsigned d;
    unsigned char b;
    unsigned short w;
    if (a->cur + 1 > a->end)
        fn_00460e53(a, 1 - (a->end - a->cur));
    b = *a->cur;
    a->cur++;
    if (b < 0xff)
        return b;
    if (a->cur + 2 > a->end)
        fn_00460e53(a, 2 - (a->end - a->cur));
    w = *(unsigned short*)a->cur;
    a->cur += 2;
    if (w == 0xfffe)
        return -1;
    if (w == 0xffff) {
        if (a->cur + 4 > a->end)
            fn_00460e53(a, 4 - (a->end - a->cur));
        d = *(unsigned*)a->cur;
        a->cur += 4;
        return d;
    }
    return w;
}
