// OPEN: not yet the target's code. DISTANCE order=7 size=27 slots=2 regs_local=0 regs_eval=2 bytes=30
// 0x004438b5 OPEN flags=-3 -r- -O1 -Ov size=94
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_004993b0;
extern int g_004a3124;
extern int g_004a312a;
extern int g_004a3142;
int fn_0041153f(int);
int fn_0047dacc(void);
int fn_00482acc(int, int, int, int, int);
void fn_00443977(void);

void fn_004438b5(void)
{
    unsigned short v0;

    fn_0047dacc();
    v0 = 8;
    fn_0041153f((int)&g_004a3124);
    fn_00482acc((int)&g_004a312a, 8, 3, 1, (int)fn_00443977);
    fn_00482acc((int)&g_004a3142, 8, 3, 1, (int)fn_00443977);
}
