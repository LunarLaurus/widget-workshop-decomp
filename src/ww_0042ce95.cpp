// OPEN: not yet the target's code. DISTANCE order=8 size=19 slots=4 regs_local=0 regs_eval=0 bytes=33
// 0x0042ce95 OPEN flags=-3 -r- -O1 -Ov size=65
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_00473f7a(S1 *, int, int);
int fn_00484a69(int);

int fn_0042ce95(S1 *p1, int p2, int p3)
{
    int v0;

L0042ce95:
    if ((unsigned int)(p2 - 0x65 - 4) < 0) {
        goto L0042cea6;
    }
L0042cea4:
    goto L0042cec2;
L0042cea6:
    v0 = p2;
    fn_00484a69(p1->f1c);
    return 1;
L0042cec2:
    return fn_00473f7a(p1, p2, p3);
}
