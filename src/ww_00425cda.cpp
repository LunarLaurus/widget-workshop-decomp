// OPEN: not yet the target's code. DISTANCE order=14 size=17 slots=7 regs_local=0 regs_eval=0 bytes=107
// 0x00425cda OPEN flags=-3 -r- -O1 -Ov size=228
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00425cda_param_1;
#pragma pack(1)
struct S_00425cda_param_1 { char pad0[16]; char f10; char pad11[9]; char f1a; char pad1b[58]; char f55; };
#pragma pack()
extern void fn_004154b4(void *);
extern void fn_004253c8(int);
extern int fn_004117ce(int *);
extern int fn_004118d0(void *);
extern int fn_004118e5(int);
extern char fn_0041ed78(int);
extern void fn_004245d6(int, void *);
extern char fn_0043c8a4(unsigned int);
extern void fn_004246be(int, void *);
extern void fn_00425316(S_00425cda_param_1 *);
extern int *g_004a2704;

unsigned short fn_00425cda(S_00425cda_param_1 *param_1)
{
    int *v1;
    int *v0;
    int *puVar2;
    int cVar1;

    fn_004154b4(g_004a2704);
    fn_004253c8((int)param_1);
    puVar2 = (int *)fn_004117ce((int *)&param_1->f10);
    while (puVar2 != 0) {
        v1 = (int *)fn_004118e5((int)puVar2);
        cVar1 = fn_0041ed78((int)v1);
        puVar2 = (int *)fn_004118d0(puVar2);
        if ((fn_0041ed78((int)v1) == '\0') || (param_1->f55 != '\0')) {
            fn_004245d6((int)param_1, v1);
        }
    }
    puVar2 = (int *)fn_004117ce((int *)&param_1->f1a);
    while (puVar2 != 0) {
        v0 = (int *)fn_004118e5((int)puVar2);
        cVar1 = fn_0043c8a4((int)v0);
        if ((0 == '\0') || (param_1->f55 != '\0')) {
            fn_004246be((int)param_1, v0);
        }
    }
    fn_00425316(param_1);
}
