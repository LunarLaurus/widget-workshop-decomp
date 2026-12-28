// OPEN: not yet the target's code. DISTANCE order=25 size=36 slots=8 regs_local=0 regs_eval=0 bytes=48
// 0x0042385d OPEN flags=-3 -r- -O1 -Ov size=136
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int fn_00423dbd(void);
extern short fn_00423c2d(char, short);
extern int fn_00430f63(int, short);
extern char fn_004326e0(int, short);
extern short g_00493dde;
extern int g_004a2868;
extern int g_004a2864;

char fn_0042385d(void *this_, int param_1, int param_2)
{
    char local_5;

    if (g_00493dde == 0) {
        local_5 = fn_00423dbd();
    }
    if (fn_00423c2d(param_1, param_2) == '\0') {
        local_5 = fn_00430f63(g_004a2868, param_2);
    }
    if (local_5 == '\0') {
        local_5 = fn_004326e0(g_004a2864, param_2);
    }
    return local_5;
}
