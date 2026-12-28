// OPEN: not yet the target's code. DISTANCE order=79 size=112 slots=15 regs_local=1 regs_eval=0 bytes=142
// 0x004390d5 OPEN flags=-3 -r- -O1 -Ov size=314
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; };

void fn_004390d5(S1 *p1, short p2, short p3, int p4, int p5)
{
    switch ((unsigned short)p2) {
    case 0x200:
        goto L0043910d;
    case 0x201:
        goto L00439131;
    case 0x202:
        goto L00439156;
    case 0x203:
        goto L0043917b;
    case 0x204:
        goto L004391a0;
    case 0x205:
        goto L004391c5;
    case 0x206:
        goto L004391ea;
    default:
        goto L0043920d;
    }
L0043910d:
    p4 = p4;
    p5 = p5;
    ((int (*)(S1 *, short))p1->f0->f0)(p1, p3);
    return;
L00439131:
    p4 = p4;
    p5 = p5;
    ((int (*)(S1 *, short))p1->f0->f4)(p1, p3);
    return;
L00439156:
    p5 = p5;
    ((int (*)(S1 *, short))p1->f0->f8)(p1, p3);
    return;
L0043917b:
    p4 = p4;
    p5 = p5;
    ((int (*)(S1 *, short))p1->f0->fc)(p1, p3);
    return;
L004391a0:
    p4 = p4;
    p5 = p5;
    ((int (*)(S1 *, short))p1->f0->f10)(p1, p3);
    return;
L004391c5:
    p4 = p4;
    p5 = p5;
    ((int (*)(S1 *, short))p1->f0->f14)(p1, p3);
    return;
L004391ea:
    p4 = p4;
    ((int (*)(S1 *, short))p1->f0->f18)(p1, p3);
L0043920d:
    ;
}
