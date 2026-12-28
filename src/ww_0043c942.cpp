// OPEN: not yet the target's code. DISTANCE order=4 size=0 slots=32 regs_local=0 regs_eval=0 bytes=21
// 0x0043c942 OPEN flags=-3 -r- -O1 -Ov size=134
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; unsigned short f2; unsigned short f4; unsigned short f6; S2 *f8; int fc; int f10; int unk14; };
struct S2 { unsigned short f0; unsigned short f2; };
int fn_004117ce(int);
int fn_004118d0(int);
int fn_004118e5(int);
int fn_0043ceda(int, S1 *);
S2 *fn_0043cef1(int);

void fn_0043c942(int p1, short p2)
{
    int v0;
    S1 loc24;

    loc24.f10 = fn_004117ce(p1 + 0x11);
    if (loc24.f10) {
        do {
            loc24.fc = fn_004118e5(loc24.f10);
            loc24.f8 = fn_0043cef1(loc24.fc);
            loc24.f6 = loc24.f8->f0 + p2;
            loc24.f4 = loc24.f8->f2 + (short)v0;
            loc24.f2 = loc24.f4;
            loc24.f0 = loc24.f6;
            fn_0043ceda(loc24.fc, &loc24);
            loc24.f10 = fn_004118d0(loc24.f10);
        } while (loc24.f10 != 0);
    }
}
