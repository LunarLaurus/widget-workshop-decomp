// OPEN: not yet the target's code. DISTANCE order=16 size=3 slots=2 regs_local=0 regs_eval=4 bytes=39
// 0x00439dfc OPEN flags=-3 -r- -O1 -Ov size=65
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; int f1c; };
extern int g_004a1918;
extern int g_004a191c;

int fn_00439dfc(S1 *p1)
{
L00439dfc:
    if ((unsigned int)(p1->f0 - 1 - 2) < 0) {
        goto L00439e2b;
    }
L00439e0a:
    if (!(p1->f0 - 1 - 2)) {
        goto L00439e14;
    }
L00439e0c:
    if ((unsigned int)(p1->f0 - 1 - 2 - 1 - 2) < 0) {
        goto L00439e2b;
    }
L00439e12:
    goto L00439e2b;
L00439e14:
    p1->f18 = g_004a1918;
    p1->f1c = g_004a191c;
    goto L00439e36;
L00439e2b:
    p1->f18 = 0;
    p1->f1c = 0;
L00439e36:
    return 1;
}
