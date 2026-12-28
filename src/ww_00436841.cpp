// OPEN: not yet the target's code. DISTANCE order=12 size=18 slots=6 regs_local=0 regs_eval=2 bytes=76
// 0x00436841 OPEN flags=-3 -r- -O1 -Ov size=101
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { unsigned char f0; unsigned char f1; unsigned char f2; };

void fn_00436841(S1 *p1, int p2)
{
    int v0;
    int v1;

    v0 = 0;
    if (v0 < p2) {
        do {
            v1 = (p1->f2 * 3 + (p1->f1 + p1->f1) * 3 + p1->f0) / 0xa;
            p1->f0 = (char)v1;
            p1->f1 = (char)v1;
            p1->f2 = (char)v1;
            v0 += 1;
            p1 = (S1 *)((int)p1 + 4);
        } while (v0 < p2);
    }
}
