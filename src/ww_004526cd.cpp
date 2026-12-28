// OPEN: not yet the target's code. DISTANCE order=7 size=27 slots=2 regs_local=0 regs_eval=2 bytes=43
// 0x004526cd OPEN flags=-3 -r- -O1 -Ov size=109
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_0049b100;
extern int g_004a32c8;
extern int g_004a32ce;
extern int g_004a32d6;
extern int g_004a32de;
int fn_0041153f(int);
int fn_0041195a(int, int, int, int, int);
int fn_0047dacc(void);

void fn_004526cd(void)
{
    unsigned short v0;

    fn_0047dacc();
    v0 = 8;
    fn_0041153f((int)&g_004a32c8);
    fn_0041195a((int)&g_004a32ce, 0, 0, 0, 0);
    fn_0041195a((int)&g_004a32d6, 0, 0, 0, 0);
    fn_0041195a((int)&g_004a32de, 0, 0, 0, 0);
}
