// 0x0044044d MATCH flags=-3 -r- size=91
// refs: 0x0048483b an import (MulDiv)
extern unsigned __stdcall fn_0048483b(unsigned, unsigned, unsigned);  // GUESS: an import (MulDiv)
char* fn_0044044d(char* dst, char* src, unsigned n, unsigned m)  // GUESS: resamples m bytes of src into n bytes of dst
{
    unsigned i;
    unsigned v;
    char* d;
    i = 0;
    d = dst;
    for (; i < n; i++, d++) {
        v = fn_0048483b(i, m, n);
        *d = src[v < m ? v : m - 1];
    }
    return dst;
}
