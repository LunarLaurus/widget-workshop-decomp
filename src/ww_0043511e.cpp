// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=252
// 0x0043511e OPEN flags=-3 -r- -O1 -Ov size=473
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[775]; int fc1c; };
struct S2 { int f0; };
extern int g_004a0808;
extern S2 *g_004a4330;
int fn_00422a47(int, int);
int fn_0042dbbb(int, int);
int fn_0042fab2(S1 *, int);
int fn_00461630(int, int);
int fn_0046b412(int, int);
int fn_0046c070(int, int);
int fn_00479be9(int);
int fn_00482850(S1 *);
int fn_004829c0(int, int, int, int, int);
void fn_0042ec53(void);
void fn_0043502c(void);

void fn_0043511e(S1 *p1, char p2)
{
    S1 *v0;

L0043511e:
    if (!p1) {
        goto L004352f4;
    }
L0043512c:
    g_004a4330->f0 -= 1;
    fn_00422a47((int)p1 + 0xc48, 2);
    fn_00422a47((int)p1 + 0xc38, 2);
    fn_00422a47((int)p1 + 0xc28, 2);
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    p1->fc1c = (int)&g_004a0808;
    fn_00479be9((int)p1 + 0xc1c);
    g_004a4330->f0 -= 1;
    fn_0046c070((int)p1 + 0xc10, 2);
    fn_0042dbbb((int)p1 + 0xb94, 0);
    g_004a4330->f0 -= 1;
    fn_00461630((int)p1 + 0xb7c, 2);
    fn_004829c0((int)p1 + 0xa98, 0x1c, 7, 1, (int)fn_0042ec53);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x9fc, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x98c, 0);
    g_004a4330->f0 -= 1;
    fn_0046b412((int)p1 + 0x96c, 0);
    fn_004829c0((int)p1 + 0x640, 0x74, 7, 1, (int)fn_0043502c);
    g_004a4330->f0 -= 1;
    fn_0046b412((int)p1 + 0x620, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x5ac, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x538, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x4c4, 0);
    fn_0042fab2(p1, 0);
    if (!(p2 & 1)) {
        goto L004352f4;
    }
L004352e5:
    v0 = p1;
    fn_00482850(v0);
L004352f4:
    return;
}
