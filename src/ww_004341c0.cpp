// OPEN: not yet the target's code. DISTANCE order=6 size=23 slots=4 regs_local=0 regs_eval=0 bytes=78
// 0x004341c0 OPEN flags=-3 -r- -O1 -Ov size=142
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S3 { int f0; };
struct S4 { int f0; };
extern int g_00494fe0;
extern S1 *g_004a2848;
extern S3 *g_004a4330;
int fn_0046d418(S2 *);
int fn_0047dacc(void);
int fn_0047dbc4(S1 *, int);
int __stdcall fn_00484c01(int, int);
int __stdcall fn_00485093(int, int);

int fn_004341c0(S2 *p1)
{
    S1 *v0;
    unsigned short v1;
    int v2;

    fn_0047dacc();
    fn_00485093(p1->f1c, 0);
    fn_00484c01(p1->f1c, 1);
    if (!g_004a2848) {
        goto L00434238;
    }
    v0 = g_004a2848;
    if (!v0) {
        goto L00434231;
    }
    g_004a4330->f0 += fn_0047dbc4(v0, 0);
    v1 = 0x14;
    ((int (*)(S1 *, int))v0->f0->f0)(v0, 3);
    v1 = 8;
L00434231:
    g_004a2848 = 0;
L00434238:
    fn_0046d418(p1);
    return v2;
}
