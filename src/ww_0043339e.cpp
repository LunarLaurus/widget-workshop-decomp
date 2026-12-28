// OPEN: not yet the target's code. DISTANCE order=28 size=16 slots=6 regs_local=6 regs_eval=0 bytes=47
// 0x0043339e OPEN flags=-3 size=87
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043339e_iVar1 { char pad0[28]; int f1c; };
#pragma pack()
struct V_0043339e_piVar2 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); };
extern int fn_0045dcca(int, void *);
extern int fn_0046c933(void);

int fn_0043339e(int param_1, int *param_2)
{
    int *v0;
    int iVar1;

    if ((param_2[1] != 0x466) || (*param_2 != 0)) {
        return fn_0045dcca(param_1, param_2);
    }
    iVar1 = fn_0046c933();
    if (iVar1 == 0) {
        iVar1 = 0;
    } else {
        v0 = (int *)fn_0046c933();
        iVar1 = (int)((V_0043339e_piVar2 *)v0)->v19();
    }
    *param_2 = ((S_0043339e_iVar1 *)iVar1)->f1c;
    return 0;
}
