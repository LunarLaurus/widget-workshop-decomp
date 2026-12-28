// 0x00437152 MATCH flags=-3 -r- -O1 -Ov size=61
// Written by hand from the original. Names are guesses.
#include <stdlib.h>
struct Dib {
    char pad0[0x14];
    int width, height;
    char pad1c[0x43c - 0x1c];
    void *bits;
};
int fn_00438c3c(int a, int b, int c, int w, int h, void *bits, int x, int y);
inline int magnitude(int v) { return __abs__(v); }

int fn_00437152(Dib *d, int a, int b, int c)
{
    return fn_00438c3c(a, b, c, d->width, magnitude(d->height), d->bits, 0, 0);
}
