// OPEN: not yet the target's code. DISTANCE order=5 size=2 slots=12 regs_local=0 regs_eval=4 bytes=43
// 0x0042d4b1 OPEN flags=-3 -r- size=103
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; short unk10; short f12; unsigned char f14; };
struct S2 { unsigned short f0; int f2; };
struct S3 { int f0; int unk4; };
int fn_00413e78(int);
int fn_004140d2(void);
int fn_0042d82d(S3 *);
int fn_0042d915(int, int);
int fn_00482850(int);

void fn_0042d4b1(S1 *p1)
{
    S2 loc14;
    S3 loc8;

    if (p1->f14) {
        if (!fn_00413e78((int)p1 + 0x15)) {
            goto L0042d514;
        }
        loc14.f2 = fn_0042d82d(&loc8);
        loc14.f0 = 0x100;
        ((short *)loc14.f2)[p1->f12] = loc14.f0;
        fn_0042d915(loc14.f2, loc8.f0);
        fn_00482850(loc14.f2);
        fn_004140d2();
    }
L0042d514:
    ;
}
