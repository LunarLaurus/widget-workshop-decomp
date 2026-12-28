// OPEN: not yet the target's code. DISTANCE order=12 size=40 slots=34 regs_local=0 regs_eval=0 bytes=84
// 0x0043c9c8 OPEN flags=-3 -r- -O1 -Ov size=171
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; unsigned short f2; S2 *f4; int f8; int fc; int f10; int unk14; };
struct S2 { int f0; };
int fn_004117ce(int);
int fn_004118d0(int);
int fn_004118e5(int);
int fn_0043ceda(int, S1 *);
S2 *fn_0043cef1(int);
int fn_00480ec4(void);

void fn_0043c9c8(int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8)
{
    int v0;
    unsigned short v4;
    unsigned short v8;
    S1 loc24;

    loc24.f10 = fn_004117ce(p1 + 0x11);
    if (loc24.f10) {
        do {
            loc24.fc = fn_004118e5(loc24.f10);
            loc24.f4 = fn_0043cef1(loc24.fc);
            loc24.f8 = loc24.f4->f0;
            v0 = *(short *)((char *)&loc24 + 8);
            v4 = (short)fn_00480ec4();
            v0 = *(short *)((char *)&loc24 + 10);
            v8 = (short)fn_00480ec4();
            loc24.f2 = v8;
            loc24.f0 = v4;
            fn_0043ceda(loc24.fc, &loc24);
            loc24.f10 = fn_004118d0(loc24.f10);
        } while (loc24.f10 != 0);
    }
}
