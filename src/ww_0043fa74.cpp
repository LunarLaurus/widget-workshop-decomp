// OPEN: not yet the target's code. DISTANCE order=24 size=39 slots=10 regs_local=0 regs_eval=3 bytes=183
// 0x0043fa74 OPEN flags=-3 -r- -O1 -Ov size=231
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { unsigned char f0; };
extern int g_004a3080;
int fn_0043e530(S1 *, int, int);

short fn_0043fa74(S1 *p1, int p2, int p3, short p4, short p5)
{
    int v4;
    int v3;
    int v1;
    short v2;
    int v5;
    int v6;
    short v8;
    S1 *v7;
    int v0;
    unsigned short v9;

L0043fa74:
    if (p5 != 0) {
        goto L0043fab0;
    }
L0043fa81:
    if ((unsigned int)(unsigned short)p4 <= (unsigned int)p3) {
        goto L0043fa8f;
    }
L0043fa8a:
    v0 = p3;
    goto L0043fa93;
L0043fa8f:
    v0 = (unsigned short)p4;
L0043fa93:
    v1 = v0;
    fn_0043e530(p1, p2, v1);
    v9 = (short)v1;
    goto L0043fb57;
L0043fab0:
    v2 = p5;
    v3 = *(int *)((char *)(g_004a3080 + v2 * 8) + 1024);
    v4 = *(int *)((char *)(g_004a3080 + v2 * 8) + 1028);
    v5 = 0;
    v6 = 0;
    v7 = p1;
    if ((unsigned int)v6 >= (unsigned int)p3) {
        goto L0043fb53;
    }
L0043faee:
    v5 = (unsigned int)(v6 * v3) >> (char)v4;
    if ((unsigned short)p4 <= v5) {
        goto L0043fb53;
    }
L0043fb05:
    v8 = (short)v7->f0 + (short)(unsigned char)((char *)p2)[v5] - 0x80;
    if (v8 >= 0) {
        goto L0043fb2f;
    }
L0043fb27:
    v8 = 0;
    goto L0043fb3d;
L0043fb2f:
    if (v8 <= 0xff) {
        goto L0043fb3d;
    }
L0043fb37:
    v8 = 0xff;
L0043fb3d:
    v7->f0 = (char)v8;
    v6 += 1;
    v7 = (S1 *)((int)v7 + 1);
    if ((unsigned int)v6 < (unsigned int)p3) {
        goto L0043faee;
    }
L0043fb53:
    v9 = (short)v5;
L0043fb57:
    return v9;
}
