// OPEN: not yet the target's code. DISTANCE order=6 size=4 slots=3 regs_local=0 regs_eval=0 bytes=50
// 0x00425dbe OPEN flags=-3 -r- -O1 -Ov size=134
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00425dbe_param_1;
#pragma pack(1)
struct S_00425dbe_param_1 { char pad0[26]; char f1a; char pad1b[58]; char f55; };
#pragma pack()
extern void fn_004154b4(void *);
extern void fn_004253c8(int);
extern int fn_004117ce(int *);
extern int fn_004118d0(void *);
extern int fn_004118e5(int);
extern char fn_0043c8a4(int);
extern void fn_004246be(int, void *);
extern void fn_00425316(S_00425dbe_param_1 *);
extern int *g_004a2704;

int fn_00425dbe(S_00425dbe_param_1 *param_1)
{
    int *v1;
    int *puVar2;
    int cVar1;

    fn_004154b4(g_004a2704);
    fn_004253c8((int)param_1);
    puVar2 = (int *)fn_004117ce((int *)&param_1->f1a);
    while (puVar2 != 0) {
        v1 = (int *)fn_004118e5((int)puVar2);
        cVar1 = fn_0043c8a4((int)v1);
        puVar2 = (int *)fn_004118d0(puVar2);
        if ((puVar2 == '\0') || (param_1->f55 != '\0')) {
            fn_004246be((int)param_1, v1);
        }
    }
    fn_00425316(param_1);
}
