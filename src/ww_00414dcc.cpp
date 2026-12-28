// OPEN: not yet the target's code. DISTANCE order=85 size=70 slots=22 regs_local=0 regs_eval=1 bytes=102
// 0x00414dcc OPEN flags=-3 -r- -O1 -Ov size=160
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0043c8c6_param_1;
#pragma pack(1)
struct S_0043c8c6_param_1 { char pad0[17]; char f11; };
#pragma pack()
extern void fn_00414aa8(S_0043c8c6_param_1 *);
extern int fn_004263f1(int *);
extern int fn_0043db8c(unsigned int);
extern void fn_0041172e(int *, int *);
extern void fn_00414aa8(void *, int);
extern void fn_00414aa8(void *, int);
extern int *g_004a4330;

void fn_00414dcc(S_0043c8c6_param_1 *param_1)
{
    int *piVar1;
    int *piVar2;

    fn_00414aa8(param_1);
    while (fn_004263f1((int *)&param_1->f11) != 0) {
        piVar1 = (int *)fn_004263f1((int *)&param_1->f11);
        piVar2 = (int *)fn_0043db8c((int)piVar1);
        fn_0041172e((int *)&param_1->f11, piVar1);
        (*g_004a4330)++;
        fn_00414aa8(piVar2, 3);
        (*g_004a4330)++;
        fn_00414aa8(piVar1, 3);
    }
}
