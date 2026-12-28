// OPEN: not yet the target's code. DISTANCE order=37 size=67 slots=46 regs_local=0 regs_eval=0 bytes=272
// 0x00415a3b OPEN flags=-3 -r- -O1 -Ov size=484
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { S5 *f0; };
struct S3 { int unk0[64]; char unk100; unsigned char f101; unsigned char f102; };
struct S4 { S2 *fn_0046c933(void); };
struct S5 { int unk0[19]; int f4c; };
extern int g_00490ded;
extern int g_00490e5e;
extern int g_004a2704;
extern int g_004a2848;
extern int g_004a2858;
extern int g_004a2864;
int fn_00415471(int);
int fn_00415c1f(S3 *);
int fn_0041616a(S3 *);
char fn_00416328(S3 *, S3 *, int, int);
int fn_00424c45(int);
int fn_00424d0a(int, int);
char fn_004263fc(int);
int fn_00426511(int);
char fn_0042932b(int);
int fn_0042d518(int);
char fn_0042d5a3(int);
int fn_004329e0(int);
int __stdcall fn_0045f99f(int, int, int);
int fn_0047dacc(void);
int fn_00482850(int);
int fn_004829b0(int);
int __stdcall fn_00484bb3(int, int, int, int);
int __stdcall fn_00484cd3(int);

void fn_00415a3b(S3 *p1)
{
    int v0;
    int v1;
    int v2;
    unsigned char v3;
    unsigned short v4;
    int v5;
    int v6;
    unsigned char v7;
    int v8;
    S4 *v9;
    S2 *v10;
    S1 *v11;
    S1 *v12;

L00415a3b:
    fn_0047dacc();
    if (!p1->f102) {
        goto L00415a6a;
    }
L00415a5a:
    if (!fn_0042d5a3(g_004a2858)) {
        goto L00415a82;
    }
L00415a6a:
    fn_00415c1f(p1);
    goto L00415c18;
L00415a82:
    if (fn_0042932b(g_004a2848) != 0) {
        goto L00415aa3;
    }
L00415a92:
    goto L00415c18;
L00415aa3:
    if (!fn_0042d5a3(g_004a2858)) {
        goto L00415ae7;
    }
L00415ab3:
    if (fn_004263fc(g_004a2848) != 0) {
        goto L00415ae7;
    }
L00415ac3:
    if ((short)fn_00484cd3(0x10) < 0) {
        goto L00415ae7;
    }
L00415acf:
    fn_00426511(g_004a2848);
    fn_004329e0(g_004a2864);
L00415ae7:
    v1 = fn_00424c45(g_004a2848);
    v2 = 0;
    v3 = 0;
    v4 = 8;
    v5 = v1;
    v2 = fn_004829b0(v5);
    v4 = 0;
L00415b24:
    if (v2 != 0) {
        goto L00415b48;
    }
L00415b2a:
    fn_00415471(g_004a2704);
    v6 = v1;
    v2 = fn_004829b0(v6);
L00415b48:
    fn_00424d0a(g_004a2848, v2);
    v7 = fn_00416328(p1, p1, v2, v1);
    v8 = v2;
    fn_00482850(v8);
    if (!v7) {
        goto L00415c0c;
    }
L00415b89:
    fn_0042d518(g_004a2858);
    p1->f102 = 1;
    p1->f101 = 0;
    fn_0041616a(p1);
    if (!v3) {
        goto L00415bfe;
    }
L00415bb8:
    fn_0045f99f((int)&g_00490ded, 0, 0);
    if (!v9->fn_0046c933()) {
        goto L00415be5;
    }
L00415bcf:
    v10 = v9->fn_0046c933();
    v11 = ((S1 * (*)(S2 *))v10->f0->f4c)(v10);
    goto L00415be7;
L00415be5:
    v11 = 0;
L00415be7:
    v12 = v11;
    fn_00484bb3(v12->f1c, 0xe141, 0, 0);
L00415bfe:
    goto L00415c18;
L00415c0c:
L00415c18:
    return;
}
