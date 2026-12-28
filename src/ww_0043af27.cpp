// OPEN: not yet the target's code. DISTANCE order=18 size=0 slots=0 regs_local=0 regs_eval=0 bytes=73
// 0x0043af27 OPEN flags=-3 -r- -O1 -Ov size=233
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043af27_param_1 { char pad0[2]; short f2; char pad4[6]; short fa; char padc[5]; char f11; };
#pragma pack()
extern void fn_0043b780(void *);
extern void fn_0041e14c(int, short);
extern char fn_004117ef(void *);
extern int fn_004117ce(int *);
extern int fn_004118e5(int);
extern void fn_0041172e(int *, int *);
extern void fn_004118af(void *, short);
extern void fn_0043ceb9(void *, int);
extern void fn_00411587(int *, char);
extern void fn_00482850(void *);
extern int *g_004a4330;

void fn_0043af27(int *param_1, int param_2)
{
    int *v1;
    int *v0;

    *g_004a4330 -= 1;
    if (param_1 == 0) {
        return;
    }
    fn_0043b780(param_1);
    if (*param_1 != 0) {
        fn_0041e14c(*param_1, ((S_0043af27_param_1 *)param_1)->f2);
    }
    if (param_1[1] != 0) {
        fn_0041e14c(param_1[1], ((S_0043af27_param_1 *)param_1)->fa);
    }
    for (; 1; v0 = (int *)fn_004118e5((int)v1), (fn_0041172e((int *)&((S_0043af27_param_1 *)param_1)->f11, v1), ((*g_004a4330)++, (fn_004118af(v1, 3), ((*g_004a4330)++, fn_0043ceb9(v0, 3)))))) {
        if (fn_004117ef(&((S_0043af27_param_1 *)param_1)->f11)) {
            break;
        }
        v1 = (int *)fn_004117ce((int *)&((S_0043af27_param_1 *)param_1)->f11);
    }
    fn_00411587((int *)&((S_0043af27_param_1 *)param_1)->f11, 2);
    if ((param_2 & 1) != 0) {
        fn_00482850(param_1);
    }
}
