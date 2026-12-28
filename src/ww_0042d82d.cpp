// OPEN: not yet the target's code. DISTANCE order=26 size=42 slots=6 regs_local=0 regs_eval=3 bytes=82
// 0x0042d82d OPEN flags=-3 -r- -O1 -Ov size=232
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern char *fn_00414102(int, short, void *, char *);
extern void fn_004100e6(void *, void *, void *, int, char *);
extern int fn_0042d7ed(char);
extern int g_00493dc0;
extern int g_00493dc5;

char *fn_0042d82d(unsigned int *param_1)
{
    char local_114[256];
    char *local_8;
    unsigned short local_a;
    unsigned short local_c;
    char local_f;
    char *local_14;

    for (local_8 = fn_00414102(0x656e6f44, 1, (int *)param_1, 0), (fn_004100e6(&g_00493dc0, &g_00493dc5, (char *)local_114, 0x100, 0), (local_c = (*param_1 >> 1) - 1, (local_a = 0, local_14 = 2 + local_8))); local_a < local_c; local_a++) {
        if (local_114[local_a >> 2] != 0) {
            if ((fn_0042d7ed(local_114[local_a >> 2]) & (1 << (3 & local_a))) != 0) {
                local_14[1] = '\x01';
                local_f = 0x100;
            }
        } else {
L:
            return 0;
        }
    }
    goto L;
}
