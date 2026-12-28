// OPEN: not yet the target's code. DISTANCE order=6 size=2 slots=0 regs_local=0 regs_eval=0 bytes=102
// 0x0042385d OPEN flags=-3 -r- -O1 -Ov size=136
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern unsigned short g_00493dde;
extern int g_004a2864;
extern int g_004a2868;
char fn_00423c2d(int, char, short);
char fn_00423dbd(int, char, short);
char fn_00430f63(int, char, short);
char fn_004326e0(int, char, short);

char fn_0042385d(int p1, char p2, short p3)
{
    unsigned char v0;

L0042385d:
    if ((unsigned short)(g_00493dde - 1) < 0) {
        goto L00423888;
    }
L0042386d:
    if (g_00493dde - 1) {
        goto L0042389f;
    }
L0042386f:
    v0 = fn_00423c2d(p1, p2, p3);
    goto L0042389f;
L00423888:
    v0 = fn_00423dbd(p1, p2, p3);
L0042389f:
    if (v0 != 0) {
        goto L004238bf;
    }
L004238a5:
    v0 = fn_00430f63(g_004a2868, p2, p3);
L004238bf:
    if (v0 != 0) {
        goto L004238df;
    }
L004238c5:
    v0 = fn_004326e0(g_004a2864, p2, p3);
L004238df:
    return v0;
}
