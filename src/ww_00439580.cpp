// OPEN: not yet the target's code. DISTANCE order=6 size=2 slots=0 regs_local=0 regs_eval=2 bytes=66
// 0x00439580 OPEN flags=-3 -r- -O1 -Ov size=117
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int unk4; int unk8; int unkc; int f10; };
struct S2 { int f0; };
extern int g_004964c0;
extern int g_00496528;
extern S2 *g_004a4330;
int fn_0042795e(int, int);
int fn_00482850(S1 *);
int __stdcall fn_004849df(int);
int fn_00484af3(void);

void fn_00439580(S1 *p1, char p2)
{
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L004395f3;
    }
    p1->f0 = (int)&g_00496528;
    if (!p1->f10) {
        goto L004395c1;
    }
    g_004a4330->f0 += 1;
    fn_0042795e(p1->f10, 3);
    p1->f10 = 0;
L004395c1:
    g_004a4330->f0 -= 1;
    p1->f0 = (int)&g_004964c0;
    fn_004849df(0);
    fn_00484af3();
    g_004a4330->f0 -= 1;
    if (!(p2 & 1)) {
        goto L004395f3;
    }
    fn_00482850(p1);
L004395f3:
    ;
}
