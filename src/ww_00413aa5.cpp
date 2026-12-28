// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=33
// 0x00413aa5 OPEN flags=-3 -r- -O1 -Ov size=68
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; S1 *f24; };
struct S2 { int f0; };
extern int g_004907a4;
extern S2 *g_004a4330;
int fn_00482850(S1 *);

void fn_00413aa5(S1 *p1, char p2)
{
    g_004a4330->f0 -= 1;
    if (p1) {
        p1->f0 = (int)&g_004907a4;
        fn_00482850(p1->f24);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        if (!(p2 & 1)) {
            goto L00413ae7;
        }
        fn_00482850(p1);
    }
L00413ae7:
    ;
}
