// OPEN: not yet the target's code. DISTANCE order=32 size=17 slots=14 regs_local=0 regs_eval=2 bytes=153
// 0x00418b22 OPEN flags=-3 -r- -O1 -Ov size=227
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; int f4; };
struct S2 { int unk0[11]; short unk2c; int f2e; short unk32; int unk34; short unk38; int f3a; int f3e; int f42; int f46; short unk4a; short unk4c; int f4e; };
struct S3 { int unk0; int unk4; int unk8; unsigned char fc; char unkd; short unke; unsigned char f10; char unk11; short unk12; int unk14; int f18; };
extern int g_004a2d4e;
int fn_00418c05(S2 *, char);
int fn_0043718f(int, int, int, int, int, int, int, int);
int __stdcall fn_00484c2b(int, int, int);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_00484f25(int);

void fn_00418b22(S2 *p1, S3 *p2)
{
    unsigned char v0;
    int v1;
    int v2;
    int v3;
    S1 *v4;

L00418b22:
    if (p2->fc & 1) {
        goto L00418b3e;
    }
L00418b31:
    if (!(p2->fc & 2)) {
        goto L00418c01;
    }
L00418b3e:
    if (p2->f10 & 1) {
        v0 = 1;
        goto L00418b4a;
    }
L00418b49:
    v0 = (char)((char)1 - 1);
L00418b4a:
    fn_00418c05(p1, v0);
    v1 = fn_00484edd(p2->f18, g_004a2d4e, 0);
    fn_00484f25(p2->f18);
    v2 = p1->f46 - p1->f3e;
    v3 = p1->f42 - p1->f3a;
    v4 = (S1 *)((int)p1 + 0x3a);
    fn_0043718f(p1->f2e, p2->f18, 0, 0, v4->f0, v4->f4, v3, v2);
    fn_00484edd(p2->f18, v1, 0);
    fn_00484c2b(p1->f4e, 0, 0);
L00418c01:
    return;
}
