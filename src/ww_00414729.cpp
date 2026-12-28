// OPEN: not yet the target's code. DISTANCE order=14 size=13 slots=6 regs_local=0 regs_eval=1 bytes=45
// 0x00414729 OPEN flags=-3 -r- -O1 -Ov size=88
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; unsigned short f4; };
extern int g_00490828;
extern S1 *g_00490838;

int fn_00414729(int p1)
{
    int v0;
    S1 *v1;
    int v2;

    v0 = 0;
    v1 = g_00490838;
    goto L00414770;
L0041473e:
    if (v1->f0 == p1) {
        v2 = (short)((short)((v1->f4 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)v1 + 4) << 8));
    } else {
        v0 += 1;
        v1 = (S1 *)((int)v1 + 8);
L00414770:
        if (v0 < g_00490828) {
            goto L0041473e;
        }
        v2 = 0;
    }
    return v2;
}
