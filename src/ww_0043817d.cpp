// OPEN: not yet the target's code. DISTANCE order=205 size=74 slots=64 regs_local=0 regs_eval=32 bytes=650
// 0x0043817d OPEN flags=-3 -r- -O1 -Ov size=801
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; S1 *f8; S1 *fc; };
struct S3 { int f0; int f4; S1 *f8; S1 *fc; };
int fn_004380fd(S3 *, int, int, int, int, int);
int fn_0043813d(S2 *, int, int, int, int, int);

int fn_0043817d(S1 *p1, S1 *p2, int p3, int p4, int p5, int p6)
{
    int v2;
    S2 loc124;
    S2 loc108;
    S2 loc92;
    S2 loc76;
    S3 loc60;
    S3 loc44;
    S3 loc28;
    S3 loc12;

    if (p1->f0 >= p3) {
        goto L004381ed;
    }
    if (p2->f0 >= p3) {
        goto L0043819e;
    }
    v2 = 0;
    goto L0043849a;
L0043819e:
    loc28.f8 = p2;
    loc28.fc = p1;
    fn_004380fd(&loc12, loc28.fc->f0, loc28.fc->f4, loc28.f8->f0, loc28.f8->f4, p3);
    p1->f0 = loc12.f0;
    p1->f4 = loc12.f4;
    goto L00438244;
L004381ed:
    if (p2->f0 >= p3) {
        goto L00438244;
    }
    loc44.f8 = p1;
    loc44.fc = p2;
    fn_004380fd(&loc28, loc44.fc->f0, loc44.fc->f4, loc44.f8->f0, loc44.f8->f4, p3);
    p2->f0 = loc28.f0;
    p2->f4 = loc28.f4;
L00438244:
    if (p1->f0 < p5) {
        goto L004382b0;
    }
    if (p2->f0 < p5) {
        goto L0043825f;
    }
    v2 = 0;
    goto L0043849a;
L0043825f:
    loc60.f8 = p1;
    loc60.fc = p2;
    fn_004380fd(&loc44, loc60.fc->f0, loc60.fc->f4, loc60.f8->f0, loc60.f8->f4, p5 - 1);
    p1->f0 = loc44.f0;
    p1->f4 = loc44.f4;
    goto L00438309;
L004382b0:
    if (p2->f0 < p5) {
        goto L00438309;
    }
    loc76.f8 = p2;
    loc76.fc = p1;
    fn_004380fd(&loc60, loc76.fc->f0, loc76.fc->f4, loc76.f8->f0, loc76.f8->f4, p5 - 1);
    p2->f0 = loc60.f0;
    p2->f4 = loc60.f4;
L00438309:
    if (p1->f4 >= p4) {
        goto L00438375;
    }
    if (p2->f4 >= p4) {
        goto L00438326;
    }
    v2 = 0;
    goto L0043849a;
L00438326:
    loc92.f8 = p2;
    loc92.fc = p1;
    fn_0043813d(&loc76, loc92.fc->f0, loc92.fc->f4, loc92.f8->f0, loc92.f8->f4, p4);
    p1->f0 = loc76.f0;
    p1->f4 = loc76.f4;
    goto L004383cd;
L00438375:
    if (p2->f4 >= p4) {
        goto L004383cd;
    }
    loc108.f8 = p1;
    loc108.fc = p2;
    fn_0043813d(&loc92, loc108.fc->f0, loc108.fc->f4, loc108.f8->f0, loc108.f8->f4, p4);
    p2->f0 = loc92.f0;
    p2->f4 = loc92.f4;
L004383cd:
    if (p1->f4 < p6) {
        goto L0043843b;
    }
    if (p2->f4 < p6) {
        goto L004383ea;
    }
    v2 = 0;
    goto L0043849a;
L004383ea:
    loc124.f8 = p1;
    loc124.fc = p2;
    fn_0043813d(&loc108, loc124.fc->f0, loc124.fc->f4, loc124.f8->f0, loc124.f8->f4, p6 - 1);
    p1->f0 = loc108.f0;
    p1->f4 = loc108.f4;
    goto L00438495;
L0043843b:
    if (p2->f4 < p6) {
        goto L00438495;
    }
    fn_0043813d(&loc124, p1->f0, p1->f4, p2->f0, p2->f4, p6 - 1);
    p2->f0 = loc124.f0;
    p2->f4 = loc124.f4;
L00438495:
    v2 = 1;
L0043849a:
    return v2;
}
