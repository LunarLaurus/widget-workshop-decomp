// OPEN: not yet the target's code. DISTANCE order=47 size=49 slots=35 regs_local=0 regs_eval=1 bytes=131
// 0x004109d4 OPEN flags=-3 -r- size=243
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { S1 *f0; int unk4; int unk8; };
struct S3 { int unk0; int f4; };
struct S4 { int f0; };
extern int g_004902e4;
extern int g_0049e3b4;
extern S3 *g_004a2704;
extern S4 *g_004a4330;
int fn_004695bc(S1 *);
int fn_0047c89c(int, S2 *, int, int, int, int, int, int);
int fn_0047dacc(void);
int fn_00482850(int);
S1 *fn_004828e0(int);
int fn_004829b0(int);
int __stdcall fn_00484799(int);
int __stdcall fn_004847f3(int, int);
int __stdcall fn_00484937(int);
void fn_00469887(void);

int fn_004109d4(void)
{
    int v0;
    unsigned short v1;
    int v2;
    int v3;
    S1 *v4;
    S2 *v5;
    S2 loc12;

    fn_0047dacc();
    v0 = g_004a2704->f4 + 0xf618;
    v1 = 8;
    fn_00484799(v0 + v0);
    v2 = fn_004829b0(v0);
    fn_00482850(v2);
    v3 = fn_004847f3(2, v0);
    if (v3) {
        fn_00484937(v3);
    } else {
        v4 = fn_004828e0(8);
        loc12.f0 = v4;
        if (v4) {
            v1 = 0x20;
            fn_004695bc(loc12.f0);
            loc12.f0->f0 = (int)&g_0049e3b4;
            g_004a4330->f0 += 1;
            g_004a4330->f0 -= 3;
            v1 = 0x14;
            v5 = &loc12;
        } else {
            v5 = &loc12;
        }
        fn_0047c89c((int)fn_00469887, v5, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}
