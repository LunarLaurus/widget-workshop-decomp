// OPEN: not yet the target's code. DISTANCE order=0 size=0 slots=40 regs_local=0 regs_eval=0 bytes=42
// 0x0042397d OPEN flags=-3 -r- -O1 -Ov size=476
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { S3 *f0; int unk4; int unk8; char unkc; unsigned char fd; };
struct S2 { int unk0[9]; int f24; int f28; int unk2c; int unk30; char unk34; S1 *f35; unsigned short f39; S1 *f3b; int f3f; };
struct S3 { int unk0; int f4; int f8; };
int fn_004117d8(int);
int fn_004118da(int);
S1 *fn_004118e5(int);
int fn_00411d3e(int, int);
int fn_004231b4(S2 *);
int fn_0043a489(S1 *, int, int);
int fn_0043bb96(S1 *, int, int, short);
int fn_0043cdfd(int, int, int);
int fn_0043d209(int, int, int);
int fn_0043d39b(int, int, int);

void fn_0042397d(S2 *p1, int p2)
{
    int v0;
    int v1;
    S1 *v2;
    S1 *v3;

    v0 = p1->f28 + 0x135c;
    fn_00411d3e((int)p1 + 0x2d, (int)p1 + 8);
    fn_0043d209(p1->f24, p2, v0);
    v1 = fn_004117d8((int)p1 + 0x10);
    if (v1) {
        do {
            v2 = fn_004118e5(v1);
            if (!v2->fd) {
                goto L00423a01;
            }
            ((int (*)(S1 *, int, int))v2->f0->f4)(v2, fn_004231b4(p1), p2);
L00423a01:
            if (v2 != p1->f3b) {
                goto L00423a29;
            }
            if (v2->fd) {
                ((int (*)(S1 *, int, int))v2->f0->f8)(v2, p2, v0);
            }
L00423a29:
            v1 = fn_004118da(v1);
        } while (v1 != 0);
    }
    v1 = fn_004117d8((int)p1 + 0x10);
    while (v1 != 0) {
        v2 = fn_004118e5(v1);
        if (v2->fd) {
            ((int (*)(S1 *, int, int))v2->f0->f4)(v2, fn_004231b4(p1), p2);
        }
        if (v2 != p1->f3b) {
            goto L00423aa9;
        }
        if (!v2->fd) {
            goto L00423aa9;
        }
        ((int (*)(S1 *, int, int))v2->f0->f8)(v2, p2, v0);
L00423aa9:
        v1 = fn_004118da(v1);
    }
    v1 = fn_004117d8((int)p1 + 0x1a);
    while (v1 != 0) {
        v3 = fn_004118e5(v1);
        fn_0043a489(v3, v0, p2);
        if (v3 != p1->f35) {
            goto L00423b12;
        }
        fn_0043bb96(v3, v0, p2, p1->f39);
L00423b12:
        v1 = fn_004118da(v1);
    }
    if (!p1->f3f) {
        goto L00423b41;
    }
    fn_0043cdfd(p1->f3f, v0, p2);
L00423b41:
    fn_0043d39b(p1->f24, p2, v0);
}
