// OPEN: not yet the target's code. DISTANCE order=6 size=23 slots=4 regs_local=0 regs_eval=0 bytes=85
// 0x00436bb3 OPEN flags=-3 -r- -O1 -Ov size=138
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int unk0[256]; short unk400; int f402; S1 *f406; };
struct S3 { int f0; };
struct S4 { int unk0; int f4; };
extern int g_00495ff8;
extern S3 *g_004a4330;
int fn_0047dacc(void);
int fn_0047dbc4(S1 *, int);
int fn_00482850(S2 *);
int __stdcall fn_00484ddb(int);

int fn_00436bb3(S2 *p1, char p2)
{
    S1 *v0;
    unsigned short v1;
    int v2;

    fn_0047dacc();
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L00436c30;
    }
    fn_00484ddb(p1->f402);
    v0 = p1->f406;
    if (!v0) {
        goto L00436c21;
    }
    g_004a4330->f0 += fn_0047dbc4(v0, 0);
    v1 = 0x14;
    ((int (*)(S1 *, int))v0->f0->f4)(v0, 3);
    v1 = 8;
L00436c21:
    if (!(p2 & 1)) {
        goto L00436c30;
    }
    fn_00482850(p1);
L00436c30:
    return v2;
}
