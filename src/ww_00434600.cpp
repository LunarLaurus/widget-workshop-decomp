// OPEN: not yet the target's code. DISTANCE order=7 size=8 slots=0 regs_local=0 regs_eval=0 bytes=82
// 0x00434600 OPEN flags=-3 -r- -O1 -Ov size=158
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; };
struct S2 { int unk0[1233]; S1 *f1344; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_004734a4(S2 *, int, int, int);

int fn_00434600(S2 *p1, int p2, int p3, int p4)
{
    int v0;

L00434600:
    if (!p1->f1344) {
        goto L00434687;
    }
L00434610:
    if ((unsigned int)p2 < 512) {
        goto L00434622;
    }
L00434619:
    if ((unsigned int)p2 <= 521) {
        goto L0043463d;
    }
L00434622:
    if (p2 == 0x100) {
        goto L0043463d;
    }
L0043462b:
    if (p2 == 0x101) {
        goto L0043463d;
    }
L00434634:
    if (p2 != 0x102) {
        goto L00434687;
    }
L0043463d:
    v0 = p4;
    ((int (*)(S1 *, short, short, int, int))p1->f1344->f0->f1c)(p1->f1344, (short)p2, (short)p3, (short)v0, (short)((short)((unsigned int)v0 >> 0x10) & -1));
    return 0;
L00434687:
    return fn_004734a4(p1, p2, p3, p4);
}
