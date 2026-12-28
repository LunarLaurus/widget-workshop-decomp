// OPEN: not yet the target's code. DISTANCE order=55 size=47 slots=86 regs_local=0 regs_eval=3 bytes=535
// 0x0042503e OPEN flags=-3 -r- -O1 -Ov size=728
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; int f8; };
struct S2 { int unk0[9]; int f24; int unk28[10]; short unk50; char unk52; unsigned short f53; };
struct S3 { int f0; };
extern int g_00493210;
extern int g_004a2668;
extern int g_004a2864;
extern S3 *g_004a4330;
char fn_004109d4(void);
int fn_00410b5b(int, int);
int fn_0041f194(S2 *, int, int, S1 *, int);
int fn_0042450c(S2 *, int);
int fn_00424571(S2 *, int);
int fn_00424b27(S2 *);
int fn_00432b3c(int, S1 *);
int fn_0043b010(int, S1 *);
int fn_0043db97(int, short);
int fn_0047dacc(void);
int fn_004828e0(int);

int fn_0042503e(S2 *p1, S1 *p2, int p3, char p4)
{
    S1 *v0;
    S1 *v1;
    S1 *v2;
    int v3;
    S1 *v4;
    int v5;
    int v6;
    unsigned short v7;
    int v8;

L0042503e:
    fn_0047dacc();
    v0 = p2;
    v1 = v0;
    v0 = (S1 *)((int)v0 + 0xc);
    if (v1->f0 != 0x4d524f46) {
        goto L00425075;
    }
L00425069:
    if (v1->f8 == 0x66646147) {
        goto L0042509c;
    }
L00425075:
    if (p4 != 0) {
        goto L0042508b;
    }
L0042507b:
    fn_00410b5b(g_004a2668, 7);
L0042508b:
    v8 = 0;
    goto L00425312;
L0042509c:
    v2 = v0;
    v0 = (S1 *)((int)v0 + 8);
    if (v2->f0 == 0x72657666) {
        goto L004250d8;
    }
L004250b1:
    if (p4 != 0) {
        goto L004250c7;
    }
L004250b7:
    fn_00410b5b(g_004a2668, 7);
L004250c7:
    v8 = 0;
    goto L00425312;
L004250d8:
    v4 = v0;
    p1->f53 = (short)(((unsigned short)*(short *)v4 >> 8) & 0xff) + (short)((unsigned char)*(char *)v4 << 8);
    if ((unsigned short)p1->f53 <= 4) {
        goto L0042511f;
    }
L00425109:
    if (p4 != 0) {
        goto L0042511f;
    }
L0042510f:
    fn_00410b5b(g_004a2668, 7);
L0042511f:
    if ((unsigned short)p1->f53 >= 1) {
        goto L0042513f;
    }
L00425129:
    if (p4 != 0) {
        goto L0042513f;
    }
L0042512f:
    fn_00410b5b(g_004a2668, 7);
L0042513f:
    v0 = (S1 *)((int)v0 + (((((unsigned int)v2->f4 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)((char *)v2 + 4) << 0x18) + ((unsigned short)(short)(((unsigned int)v2->f4 >> 0x10) & 0xff) << 8) + (((unsigned int)v2->f4 >> 0x18) & 0xff)));
    goto L004252f3;
L0042518c:
    if (!fn_004109d4()) {
        goto L004251c5;
    }
L00425195:
    if (p4 != 0) {
        goto L004251ab;
    }
L0042519b:
    fn_00410b5b(g_004a2668, 0xa);
L004251ab:
    fn_00424b27(p1);
    v8 = 0;
    goto L00425312;
L004251c5:
    v2 = v0;
    v0 = (S1 *)((int)v0 + 8);
    switch (v2->f0) {
    default:
        goto L004251ed;
    case 0x6b636162:
        goto L004251f2;
    case 0x6e6e6f63:
        goto L00425220;
    case 0x476d756e:
        goto L00425267;
    }
L004251ed:
    goto L0042527a;
L004251f2:
    fn_0043db97(p1->f24, (short)(((unsigned short)*(short *)v0 >> 8) & 0xff) + (short)((unsigned char)*(char *)v0 << 8));
    goto L004252ab;
L00425220:
    v5 = fn_004828e0(0x2b);
    v6 = v5;
    if (!v5) {
        goto L00425256;
    }
L0042522f:
    v7 = 0x14;
    fn_0043b010(v6, v0);
    g_004a4330->f0 -= 2;
    v7 = 8;
    goto L00425259;
L00425256:
L00425259:
    fn_00424571(p1, v6);
    goto L004252ab;
L00425267:
    fn_00432b3c(g_004a2864, v0);
    goto L004252ab;
L0042527a:
    fn_0042450c(p1, fn_0041f194(p1, v2->f0, 0, v0, 1));
L004252ab:
    v0 = (S1 *)((int)v0 + (((((unsigned int)v2->f4 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)((char *)v2 + 4) << 0x18) + ((unsigned short)(short)(((unsigned int)v2->f4 >> 0x10) & 0xff) << 8) + (((unsigned int)v2->f4 >> 0x18) & 0xff)));
L004252f3:
    if ((unsigned int)((int)v0 - (int)p2) < (unsigned int)p3) {
        goto L0042518c;
    }
L00425302:
    v8 = (int)v0 - (int)p2;
L00425312:
    return v8;
}
