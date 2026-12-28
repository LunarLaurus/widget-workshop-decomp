// OPEN: not yet the target's code. DISTANCE order=24 size=13 slots=1 regs_local=0 regs_eval=1 bytes=102
// 0x00415865 OPEN flags=-3 -r- -O1 -Ov size=209
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern char fn_00416134(int);
extern char fn_0042d5a3(int);
extern int fn_00416ee2(int);
extern int fn_00410b24(int, int);
extern int fn_00415a3b(char *);
extern void fn_0041616a(int);
extern void fn_00415471(void *);
extern void fn_00424b27(int);
extern void fn_004325e0(int, int);
extern void fn_004329e0(int);
extern void fn_0042d518(int);
extern void fn_00417092(int);
extern unsigned int g_004a2858;
extern int g_004a2668;
extern int *g_004a2704;
extern int g_004a2848;
extern int g_004a2864;

void fn_00415865(char *param_1)
{
    short uVar4;

    if ((fn_00416134((int)param_1) != '\0') && ((fn_0042d5a3(g_004a2858), fn_00416134((int)param_1) == '\0') && ((fn_00410b24(g_004a2668, fn_00416ee2((int)param_1)) == 2) || ((0 == 6) && (uVar4 = fn_00415a3b(param_1), 0 == '\0'))))) {
        return;
    }
    param_1[0x102] = '\0';
    param_1[0x101] = '\0';
    fn_00417092((int)param_1);
    fn_00424b27(g_004a2848);
    fn_00415471(g_004a2704);
    fn_004325e0(g_004a2864, 0);
    fn_0042d518(g_004a2858);
    fn_004329e0(g_004a2864);
}
