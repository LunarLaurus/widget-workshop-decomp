// OPEN: not yet the target's code. DISTANCE order=5 size=0 slots=0 regs_local=0 regs_eval=1 bytes=83
// 0x00410d8c OPEN flags=-3 -r- -O1 -Ov size=228
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; };
extern int g_004a2670;
extern unsigned short g_004a2674;
extern int g_004a2676;
extern int g_004a267a;
extern unsigned short g_004a267e;
extern int g_004a2680;
extern int g_004a2684;
extern int g_004a2688;
extern int g_004a268c;
int fn_0041082a(S1 *, int, int, int);
int fn_004109a9(int);
int fn_004829b0(int);
int __stdcall fn_00484883(int, int);

int fn_00410d8c(void)
{
    int v0;
    int v1;
    S1 loc24;

    fn_0041082a(&loc24, 0x3ee, 0xcd, 0);
    g_004a2684 = loc24.f0;
    g_004a2688 = loc24.f4;
    g_004a268c = loc24.f8;
    g_004a2676 = fn_004109a9((int)&g_004a2684);
    loc24.fc = g_004a2684;
    loc24.f10 = g_004a2688;
    loc24.f14 = g_004a268c;
    g_004a2670 = fn_00484883(loc24.fc, loc24.f10);
    g_004a2674 = 0x2b11;
    g_004a267a = (unsigned int)g_004a2670 >> 3;
    v0 = g_004a267a;
    g_004a2680 = fn_004829b0(v0);
    g_004a267e = g_004a2674;
    v1 = 0;
    goto L00410e60;
    do {
        ((char *)g_004a2680)[v1] = *(char *)(g_004a2676 + v1 * 8);
        v1 = v1 + 1;
L00410e60:
        ;
    } while ((unsigned int)v1 < (unsigned int)g_004a267a);
}
