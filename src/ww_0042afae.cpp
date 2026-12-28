// 0x0042afae MATCH flags=-3 -r- -O1 -Ov size=71
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern S1 *g_004a4330;
int fn_00436fd5(int, int);
int fn_00472da0(int, int);
int fn_00482850(int);

void fn_0042afae(int p1, char p2)
{
    int v0;

L0042afae:
    if (!p1) {
        goto L0042aff2;
    }
L0042afb8:
    g_004a4330->f0 -= 1;
    fn_00436fd5(p1 + 0x30, 2);
    fn_00472da0(p1, 0);
    if (!(p2 & 1)) {
        goto L0042aff2;
    }
L0042afe3:
    v0 = p1;
    fn_00482850(v0);
L0042aff2:
    return;
}
