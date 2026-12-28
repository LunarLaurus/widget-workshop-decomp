// OPEN: not yet the target's code. DISTANCE order=205 size=415 slots=57 regs_local=0 regs_eval=0 bytes=206
// 0x00430fb2 OPEN flags=-3 -r- -O1 -Ov size=719
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; unsigned short f8; unsigned short fa; };
struct S2 { int f0; };
extern S2 *g_004a4330;
int fn_00422940(int, int);
int fn_00482acc(int, int);
int fn_0042db7c(int);
char fn_0046bfd4(int);
int fn_004615ec(int, int);
int fn_0042db7c(int);
int fn_0046b388(int, short);
int fn_0042db7c(S1 *);
int fn_0042db7c(int, int);
int fn_00422940(S1 *);

void fn_00430fb2(S1 *p1, char p2)
{
    int v0;
    int v1;

L0043af27:
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0043b00c;
    }
L0043af3e:
    fn_0042db7c(p1);
    if (!p1->f0) {
        goto L0043af64;
    }
L0043af4f:
    fn_0046b388(p1->f0, p1->f8);
L0043af64:
    if (!p1->f4) {
        goto L0043afdb;
    }
L0043af6d:
    fn_0046b388(p1->f4, p1->fa);
    goto L0043afdb;
L0043af85:
    v0 = fn_0042db7c((int)p1 + 0x11);
    v1 = fn_0042db7c(v0);
    fn_00482acc((int)p1 + 0x11, v0);
    g_004a4330->f0 += 1;
    fn_004615ec(v0, 3);
    g_004a4330->f0 += 1;
    fn_0042db7c(v1, 3);
L0043afdb:
    if (!fn_0046bfd4((int)p1 + 0x11)) {
        goto L0043af85;
    }
L0043afec:
    fn_00422940((int)p1 + 0x11, 2);
    if (!(p2 & 1)) {
        goto L0043b00c;
    }
L0043b003:
    fn_00422940(p1);
L0043b00c:
    return;
}
