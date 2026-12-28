// OPEN: not yet the target's code. DISTANCE order=40 size=18 slots=22 regs_local=0 regs_eval=2 bytes=76
// 0x0042ef11 OPEN flags=-3 -r- size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0048483b an import (MulDiv)
extern unsigned __stdcall fn_0048483b(unsigned, unsigned, unsigned);  // GUESS: an import (MulDiv)
char* fn_0042ef11(char* dst, char* src, unsigned n, unsigned m)  // GUESS: resamples m bytes of src into n bytes of dst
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
