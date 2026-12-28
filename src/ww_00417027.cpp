// OPEN: not yet the target's code. DISTANCE order=13 size=12 slots=4 regs_local=0 regs_eval=0 bytes=48
// 0x00417027 OPEN flags=-3 -r- -O1 -Ov size=107
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_004a2668;
extern int g_004a2868;
int fn_00410b24(int, int);
int fn_00415a3b(int);
char fn_00416134(int);
int fn_00416ee2(int);
int fn_00430ee7(int);

char fn_00417027(int p1)
{
    unsigned short v0;

    if (fn_00416134(p1)) {
        v0 = (short)fn_00410b24(g_004a2668, fn_00416ee2(p1));
        if (!(v0 - 2)) {
            goto L00417083;
        }
        if (v0 - 2 - 4) {
            if (!(v0 - 2 - 4 - 1)) {
                goto L00417088;
            }
        } else {
            fn_00430ee7(g_004a2868);
            return fn_00415a3b(p1);
L00417083:
            return 0;
L00417088:
            return 1;
        }
    }
    return 1;
}
