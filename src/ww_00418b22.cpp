// OPEN: not yet the target's code. DISTANCE order=147 size=166 slots=38 regs_local=0 regs_eval=0 bytes=128
// 0x00418b22 OPEN flags=-3 -r- -O1 -Ov size=227
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; int unk8[26]; int f70; int f74; };
struct S3 { int unk0[270]; S4 *f438; };
struct S4 { int unk0[12]; int f30; int unk34; int f38; int unk3c[10]; int f64; };
int fn_0042dcb0(S2 *, S3 *);
int fn_00478893(int, int);
int fn_00484f25(int, int);

int fn_00418b22(S2 *p1, S3 *p2)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;

    fn_0042dcb0(p1, p2);
    v0 = ((int (*)(int, int))p2->f438->f30)((int)p2 + 0x438, (int)p1 + 0x88);
    fn_00484f25((int)p2 + 0x438, p1->f70);
    ((int (*)(int, int))p2->f438->f38)((int)p2 + 0x438, p1->f74);
    fn_00478893((int)p2 + 0x438, 1);
    v1 = (S1 *)((int)p1 + 0x7c);
    v2 = p1->f4;
    v3 = p1->f0;
    ((int (*)(int, int, int, int, int))p2->f438->f64)((int)p2 + 0x438, v3, v2, v1->f0, v1->f4);
    return ((int (*)(int, int))p2->f438->f30)((int)p2 + 0x438, v0);
}
