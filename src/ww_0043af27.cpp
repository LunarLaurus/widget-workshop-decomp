// 0x0043af27 MATCH flags=-3 -r- -O1 -Ov size=233
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; unsigned short f8; unsigned short fa; };
struct S2 { int f0; };
extern S2 *g_004a4330;
int fn_00411587(int, int);
int fn_0041172e(int, int);
int fn_004117ce(int);
char fn_004117ef(int);
int fn_004118af(int, int);
int fn_004118e5(int);
int fn_0041e14c(int, short);
int fn_0043b780(S1 *);
int fn_0043ceb9(int, int);
int fn_00482850(S1 *);

void fn_0043af27(S1 *p1, char p2)
{
    int v0;
    int v1;

L0043af27:
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0043b00c;
    }
L0043af3e:
    fn_0043b780(p1);
    if (!p1->f0) {
        goto L0043af64;
    }
L0043af4f:
    fn_0041e14c(p1->f0, p1->f8);
L0043af64:
    if (!p1->f4) {
        goto L0043afdb;
    }
L0043af6d:
    fn_0041e14c(p1->f4, p1->fa);
    goto L0043afdb;
L0043af85:
    v0 = fn_004117ce((int)p1 + 0x11);
    v1 = fn_004118e5(v0);
    fn_0041172e((int)p1 + 0x11, v0);
    g_004a4330->f0 += 1;
    fn_004118af(v0, 3);
    g_004a4330->f0 += 1;
    fn_0043ceb9(v1, 3);
L0043afdb:
    if (!fn_004117ef((int)p1 + 0x11)) {
        goto L0043af85;
    }
L0043afec:
    fn_00411587((int)p1 + 0x11, 2);
    if (!(p2 & 1)) {
        goto L0043b00c;
    }
L0043b003:
    fn_00482850(p1);
L0043b00c:
    return;
}
