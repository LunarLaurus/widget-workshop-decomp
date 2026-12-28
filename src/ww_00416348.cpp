// OPEN: not yet the target's code. DISTANCE order=4 size=0 slots=0 regs_local=0 regs_eval=0 bytes=34
// 0x00416348 OPEN flags=-3 -r- -O1 -Ov size=206
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern void fn_00415471(void *);
extern void fn_004329e0(int);
extern int fn_00416185(void *, void *, void *);
extern void fn_00424b27(int);
extern int fn_0042503e(void *, void *, unsigned int, char);
extern void fn_00482850(void *);
extern void fn_004325e0(int, int);
extern char *fn_0047bca0(void *, void *);
extern void fn_0042d518(int);
extern void fn_00417092(int);
extern void fn_0041616a(int);
extern int *g_004a2704;
extern int g_004a2864;
extern unsigned int *g_004a2848;
extern unsigned int g_004a2858;

void fn_00416348(char *param_1, char *param_2)
{
    int v0;
    int local_c;
    int *local_8;

    fn_00415471(g_004a2704);
    fn_004329e0(g_004a2864);
    v0 = fn_00416185(param_1, param_2, &local_c);
    local_8 = (int *)v0;
    if ((int *)v0 == 0) {
        return;
    }
    fn_00424b27((int)g_004a2848);
    fn_004329e0(g_004a2864);
    fn_0042503e(g_004a2848, (int *)v0, local_c, '\0');
    fn_00482850(local_8);
    fn_004325e0(g_004a2864, 0);
    fn_0047bca0(param_1, param_2);
    fn_0042d518(g_004a2858);
    param_1[0x101] = '\0';
    param_1[0x102] = '\x01';
    fn_00417092((int)param_1);
    fn_0041616a((int)param_1);
}
