// 0x0043568e MATCH flags=-3 -r- -O1 -Ov size=174
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern S1 *g_004a4330;
int fn_0042dbbb(int, int);
int fn_0042fab2(int, int);
int fn_0046b412(int, int);
int fn_00482850(int);

void fn_0043568e(int p1, char p2)
{
    int v0;

L0043568e:
    if (!p1) {
        goto L00435739;
    }
L0043569c:
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    fn_0046b412(p1 + 0x68c, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb(p1 + 0x618, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb(p1 + 0x5a4, 0);
    fn_0042dbbb(p1 + 0x534, 2);
    fn_0042dbbb(p1 + 0x4c4, 2);
    fn_0042fab2(p1, 0);
    if (!(p2 & 1)) {
        goto L00435739;
    }
L0043572a:
    v0 = p1;
    fn_00482850(v0);
L00435739:
    return;
}
