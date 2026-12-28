// OPEN: not yet the target's code. DISTANCE order=72 size=9 slots=23 regs_local=0 regs_eval=9 bytes=435
// 0x00414781 OPEN flags=-3 -r- -O1 -Ov size=565
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { unsigned short f0; unsigned short f2; };
extern int g_00490828;
extern int g_0049082c;
extern int g_00490830;
extern int g_00490838;
extern int g_004a26e8;
int fn_0047e4b4(S1 *, char, int, int);
int fn_0047e544(int, int, int);
char fn_0047e720(int);
int fn_00482850(S1 *);
S1 *fn_00482acc(int, int, int, int, int);
void fn_004149be(void);

void fn_00414781(int p1, int p2, S1 *p3)
{
    int v0;
    S1 *v1;
    int v2;
    S1 *v3;
    unsigned char v4;

    v0 = 0;
    goto L004149a1;
    do {
        if (*(int *)(g_00490838 + v0 * 8) != p1) {
            goto L0041499e;
        }
        fn_0047e544(g_00490830, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + v0 * 8) + 6) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + v0 * 8) + 6) << 8)) + g_004a26e8, 0);
        v1 = fn_00482acc(0, 0xc, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + v0 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + v0 * 8) + 4) << 8)) + 1, 1, (int)fn_004149be);
        if (v1 != 0) {
            goto L00414839;
        }
        goto L004149b2;
L00414839:
        fn_0047e4b4(v1, 0xc, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + v0 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + v0 * 8) + 4) << 8)) + 1, g_00490830);
        v2 = 0;
        v3 = v1;
        goto L0041495b;
L0041488a:
        if ((short)((short)((v3->f0 >> 8) & 0xff) + (short)((unsigned char)*(char *)v3 << 8)) != p2) {
            goto L00414954;
        }
        if (!((short)((short)((v3->f2 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)v3 + 2) << 8)) + 1)) {
            goto L0041493e;
        }
        fn_0047e544(g_00490830, (short)((short)((v3->f2 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)v3 + 2) << 8)) + g_0049082c, 0);
        v4 = fn_0047e720(g_00490830);
        fn_0047e4b4(p3, v4, 1, g_00490830);
        ((char *)p3)[v4] = 0;
        goto L00414944;
L0041493e:
        *(char *)p3 = 0;
L00414944:
        fn_00482850(v1);
        goto L004149b2;
L00414954:
        v2 += 1;
        v3 = (S1 *)((int)v3 + 0xc);
L0041495b:
        if (((short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + v0 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + v0 * 8) + 4) << 8)) + 1) > v2) {
            goto L0041488a;
        }
        fn_00482850(v1);
        goto L004149b2;
L0041499e:
        v0 += 1;
L004149a1:
        ;
    } while (v0 < g_00490828);
L004149b2:
    ;
}
