// OPEN: not yet the target's code. DISTANCE order=2 size=9 slots=1 regs_local=0 regs_eval=0 bytes=20
// 0x00439a12 OPEN flags=-3 -r- -O1 -Ov size=61
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; };
struct S2 { int f0; };
extern int g_004964c0;
extern S2 *g_004a4330;
int fn_00482850(S1 *);
int __stdcall fn_004849df(int);
int fn_00484af3(void);

void fn_00439a12(S1 *p1, int p2)
{
    g_004a4330->f0--;
    if (!p1) {
        return;
    }
    fn_004849df(0);
    fn_00484af3();
    g_004a4330->f0--;
    if (!(1 & p2)) {
        return;
    }
    fn_00482850(p1);
}
