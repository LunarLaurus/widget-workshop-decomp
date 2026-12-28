// OPEN: not yet the target's code. DISTANCE order=23 size=7 slots=9 regs_local=0 regs_eval=0 bytes=78
// 0x00414aa8 OPEN flags=-3 -r- -O1 -Ov size=151
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern "C" void *__stdcall GetMenu(void *);
extern "C" int __stdcall CheckMenuItem(void *, int, int);
#pragma pack(1)
struct S_00414aa8_iVar1 { char pad0[28]; void *f1c; };
#pragma pack()
struct V_00414aa8_piVar2 { virtual int v0(); virtual int v1(); virtual int v2(); virtual int v3(); virtual int v4(); virtual int v5(); virtual int v6(); virtual int v7(); virtual int v8(); virtual int v9(); virtual int v10(); virtual int v11(); virtual int v12(); virtual int v13(); virtual int v14(); virtual int v15(); virtual int v16(); virtual int v17(); virtual int v18(); virtual int v19(); };
extern int fn_0046c933(void);
extern int *fn_0047b50c(char);

void fn_00414aa8(int param_1, char param_2)
{
    int *v1;
    int v0;
    void *pHVar3;
    int uCheck;
    int iVar1;

    if ((fn_0046c933() != 0 ? ((V_00414aa8_piVar2 *)(int *)fn_0046c933())->v19() : 0) == v0) {
        return;
    }
    uCheck = param_2 == '\0' ? fn_0046c933() : 8;
    if (fn_0046c933() != 0) {
        v1 = (int *)(v0 = fn_0046c933());
        iVar1 = ((V_00414aa8_piVar2 *)(int *)fn_0046c933())->v19();
    }
    CheckMenuItem((void *)fn_0047b50c((int)(pHVar3 = GetMenu(((S_00414aa8_iVar1 *)iVar1)->f1c)))[1], param_1, uCheck);
}
