// OPEN: not yet the target's code. DISTANCE order=5 size=3 slots=10 regs_local=0 regs_eval=0 bytes=127
// 0x004340f0 OPEN flags=-3 -r- -O1 -Ov size=194
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[12]; int f50; };
struct S2 { int f0; int unk4; int f8; int unkc; S2 *f10; int unk14; };
extern int g_0049507b;
int fn_004106b0(int);
int fn_004305f2(int, S1 *, int, int);
int fn_00431281(int, S1 *, int, int);
int fn_0046d3d5(S1 *, int);
int __stdcall fn_00484b95(int, int, int, int);
int __stdcall fn_00484be3(int, int, int);
int __stdcall fn_00484c5b(int, int);
int __stdcall fn_00484d0f(int, S2 *);
int __stdcall fn_00485093(int, int);

void fn_004340f0(S1 *p1, int p2)
{
    S2 loc24;

    if (fn_0046d3d5(p1, p2) + 1) {
        fn_00484be3(p1->f1c, -0x10, fn_00484c5b(p1->f1c, -0x10) | 0x6000000);
        if (fn_004305f2((int)p1 + 0x34, p1, 0, 0) != 0) {
            goto L004341a0;
        }
        loc24.f10 = &loc24;
        fn_00484d0f(p1->f50, loc24.f10);
        if (fn_00431281((int)p1 + 0x6e0, p1, loc24.f8 - loc24.f0 + 1, 0) != 0) {
            goto L004341a0;
        }
        fn_00485093(p1->f1c, 1);
        fn_00484b95(p1->f1c, 1, 0x3e8, 0);
        goto L004341ae;
    }
L004341a0:
    fn_004106b0((int)&g_0049507b);
L004341ae:
    ;
}
