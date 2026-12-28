// 0x0043c8c6 MATCH flags=-3 -r- -O1 -Ov size=124
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0043c8c6_param_1;
#pragma pack(1)
struct S_0043c8c6_param_1 { char pad0[17]; char f11; };
#pragma pack()
extern void fn_0043b780(S_0043c8c6_param_1 *);
extern int fn_004117ce(int *);
extern int fn_004118e5(unsigned int);
extern void fn_0041172e(int *, int *);
extern void fn_0043ceb9(void *, int);
extern void fn_004118af(void *, int);
extern int *g_004a4330;

void fn_0043c8c6(S_0043c8c6_param_1 *param_1)
{
    int *piVar1;
    int *piVar2;

    fn_0043b780(param_1);
    while (fn_004117ce((int *)&param_1->f11) != 0) {
        piVar1 = (int *)fn_004117ce((int *)&param_1->f11);
        piVar2 = (int *)fn_004118e5((int)piVar1);
        fn_0041172e((int *)&param_1->f11, piVar1);
        (*g_004a4330)++;
        fn_0043ceb9(piVar2, 3);
        (*g_004a4330)++;
        fn_004118af(piVar1, 3);
    }
}
