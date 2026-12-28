// OPEN: not yet the target's code. DISTANCE order=15 size=15 slots=26 regs_local=0 regs_eval=8 bytes=93
// 0x004294fe OPEN flags=-3 -r- -O1 -Ov size=147
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; };
struct S2 { short f0; short f2; short f4; short f6; int unk8; };
extern int g_00493604;
extern int g_00493613;
int fn_00411a0f(S2 *, S1 *);
int fn_004291d9(S1 *, int);
int fn_00429591(int);
int __stdcall fn_0045f99f(int, int, int);

void fn_004294fe(int p1)
{
    unsigned char v0;
    S1 loc20;
    S2 loc12;

    fn_004291d9(&loc20, p1);
    fn_00411a0f(&loc12, &loc20);
    if ((loc12.f6 - loc12.f2) <= 0) {
        v0 = 1;
    } else if ((loc12.f4 - loc12.f0) <= 0) {
        v0 = 1;
    } else {
        v0 = (char)((char)1 - 1);
    }
    if (v0) {
        fn_0045f99f((int)&g_00493604, 0, 0);
    } else {
        if (loc12.f2 > 0xe) {
            if (loc12.f0 > 0xe) {
                if (loc12.f6 >= 0x272) {
                    goto L00429584;
                }
                if (loc12.f4 < 0x1d2) {
                    fn_0045f99f((int)&g_00493613, 0, 0);
                    goto L0042958d;
                }
            }
        }
L00429584:
        fn_00429591(p1);
    }
L0042958d:
    ;
}
