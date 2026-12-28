// OPEN: not yet the target's code. DISTANCE order=20 size=11 slots=7 regs_local=0 regs_eval=0 bytes=178
// 0x0041a58a OPEN flags=-3 -r- -O1 -Ov size=252
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { S2 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int f18; };
int fn_004117ce(int);
int fn_004118d0(int);
S1 *fn_004118e5(int);
int fn_0041a0be(S1 *, int);
int fn_0041a532(int, int);

void fn_0041a58a(int p1, int p2)
{
    int v5;
    int v6;
    S1 *v7;

    v5 = fn_0041a532(p1 + 0x5a, p2);
    if (v5 == 0) {
        v5 = fn_0041a532(p1 + 0x6e, p2);
        if (v5 != 0) {
            goto L0041a613;
        }
        v5 = fn_0041a532(p1 + 0x78, p2);
        if (v5 == 0) {
            v5 = fn_0041a532(p1 + 0x82, p2);
            if (v5 != 0) {
                goto L0041a613;
            }
            v5 = fn_0041a532(p1 + 0x50, p2);
            if (v5 == 0) {
            }
        }
    }
L0041a613:
    if (!v5) {
        v6 = fn_004117ce(p1 + 0x64);
        if (!v6) {
            goto L0041a680;
        }
L0041a639:
        v7 = fn_004118e5(v6);
        if (!((char (*)(S1 *, short))v7->f0->f18)(v7, (short)p2)) {
            goto L0041a66e;
        }
        fn_0041a0be(v7, -1);
        goto L0041a682;
    }
    goto L0041a682;
L0041a66e:
    v6 = fn_004118d0(v6);
    if (v6 != 0) {
        goto L0041a639;
    }
L0041a680:
L0041a682:
    ;
}
