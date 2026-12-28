// OPEN: not yet the target's code. DISTANCE order=20 size=10 slots=32 regs_local=0 regs_eval=0 bytes=198
// 0x00425800 OPEN flags=-3 -r- -O1 -Ov size=265
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0[13]; char unk34; int f35; unsigned short f39; int f3b; int f3f; };
struct S2 { int f0; };
struct S3 { unsigned short f0; int f2; int f6; int fa; short unke; short unk10; };
int fn_004118e5(int);
int fn_0042391d(S1 *, int);
int fn_0042533a(S1 *, int, S3 *);
int fn_004253c8(S1 *);
int fn_00425431(S1 *, int, short);
int fn_004254ba(S1 *, int);
int fn_00425bf2(S1 *, int);
int fn_00425c6d(S1 *, int);

void fn_00425800(S1 *p1, S2 *p2)
{
    S2 *v1;
    S2 *v0;
    S2 *v3;
    unsigned short v2;
    S3 loc18;

L00425800:
    v0 = p2;
    loc18.f2 = fn_00425c6d(p1, v0->f0);
    if (!loc18.f2) {
        goto L0042584d;
    }
L0042582b:
    if (loc18.f2 == p1->f3f) {
        goto L00425905;
    }
L0042583a:
    fn_00425bf2(p1, loc18.f2);
    goto L00425905;
L0042584d:
    v1 = p2;
    loc18.fa = fn_0042533a(p1, v1->f0, &loc18);
    if (!loc18.fa) {
        goto L004258b0;
    }
L00425876:
    if (fn_004118e5(loc18.fa) != p1->f35) {
        goto L00425894;
    }
L00425887:
    if (loc18.f0 == p1->f39) {
        goto L00425905;
    }
L00425894:
    v2 = loc18.f0;
    fn_00425431(p1, fn_004118e5(loc18.fa), v2);
    goto L00425905;
L004258b0:
    v3 = p2;
    loc18.fa = fn_0042391d(p1, v3->f0);
    if (!loc18.fa) {
        goto L004258fc;
    }
L004258d5:
    loc18.f6 = fn_004118e5(loc18.fa);
    if (loc18.f6 == p1->f3b) {
        goto L00425905;
    }
L004258ec:
    fn_004254ba(p1, loc18.f6);
    goto L00425905;
L004258fc:
    fn_004253c8(p1);
L00425905:
    return;
}
