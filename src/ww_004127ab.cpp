// OPEN: not yet the target's code. DISTANCE order=3 size=9 slots=16 regs_local=0 regs_eval=0 bytes=23
// 0x004127ab OPEN flags=-3 -r- -O1 -Ov size=141
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int f4; };
int fn_004361cc(int, int);
int fn_004363b2(int, int);

void fn_004127ab(S1 *p1, int p2, int p3, int p4)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;

L004127ab:
    v0 = p2;
    v1 = fn_004363b2(p1->f4 + 0x174, v0);
    if (!v1) {
        goto L00412832;
    }
L004127d7:
    v2 = p4;
    v3 = fn_004363b2(v1 + 0x24, v2);
    if (!v3) {
        goto L00412832;
    }
L004127f8:
    v4 = p3;
    v5 = fn_004363b2(v3 + 0x24, v4);
    if (!v5) {
        goto L00412832;
    }
L00412819:
    fn_004361cc(v3 + 0x24, v5);
    goto L00412834;
L00412832:
L00412834:
    return;
}
