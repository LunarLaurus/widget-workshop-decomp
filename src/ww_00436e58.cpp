// OPEN: not yet the target's code. DISTANCE order=211 size=314 slots=86 regs_local=0 regs_eval=0 bytes=297
// 0x00436e58 OPEN flags=-3 -r- -O1 -Ov size=381
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; unsigned short f8; unsigned short fa; };
struct S2 { int f0; };
extern S2 *g_004a4330;
int fn_00478472(int, int);
int fn_0041172e(int, int);
int fn_004117ce(int);
char fn_00438c96(int);
int fn_004118af(int, int);
int fn_00438c96(int);
int fn_00478413(int, short);
int fn_00478472(S1 *);
int fn_0043ceb9(int, int);
int fn_00436c3d(S1 *);

void fn_00436e58(S1 *p1, char p2)
{
    int v0;
    int v1;

L0043af27:
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0043b00c;
    }
L0043af3e:
    fn_00478472(p1);
    if (!p1->f0) {
        goto L0043af64;
    }
L0043af4f:
    fn_00478413(p1->f0, p1->f8);
L0043af64:
    if (!p1->f4) {
        goto L0043afdb;
    }
L0043af6d:
    fn_00478413(p1->f4, p1->fa);
    goto L0043afdb;
L0043af85:
    v0 = fn_004117ce((int)p1 + 0x11);
    v1 = fn_00438c96(v0);
    fn_0041172e((int)p1 + 0x11, v0);
    g_004a4330->f0 += 1;
    fn_004118af(v0, 3);
    g_004a4330->f0 += 1;
    fn_0043ceb9(v1, 3);
L0043afdb:
    if (!fn_00438c96((int)p1 + 0x11)) {
        goto L0043af85;
    }
L0043afec:
    fn_00478472((int)p1 + 0x11, 2);
    if (!(p2 & 1)) {
        goto L0043b00c;
    }
L0043b003:
    fn_00436c3d(p1);
L0043b00c:
    return;
}
