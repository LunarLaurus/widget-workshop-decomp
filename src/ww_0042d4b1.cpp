// OPEN: not yet the target's code. DISTANCE order=14 size=14 slots=2 regs_local=0 regs_eval=0 bytes=44
// 0x0042d4b1 OPEN flags=-3 -r- -O1 -Ov size=103
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0042d4b1_param_1 { char pad0[18]; short f12; char f14; };
#pragma pack()
extern int fn_00413e78(void *);
extern char *fn_0042d82d(void *);
extern void fn_0042d915(void *, int);
extern void fn_00482850(void *);
extern void fn_004140d2(void);

void fn_0042d4b1(int param_1)
{
    int local_8;
    unsigned char *pbVar3;
    int iVar2;

    if (((S_0042d4b1_param_1 *)param_1)->f14 == '\0') {
        return;
    }
    iVar2 = fn_00413e78((char *)(param_1 + 0x15));
    if (0 == 0) {
        return;
    }
    *(0 + pbVar3 + 2 * ((S_0042d4b1_param_1 *)param_1)->f12) = 0;
    pbVar3 = (unsigned char *)fn_0042d82d(&local_8);
    fn_0042d915(pbVar3, local_8);
    fn_00482850((int *)pbVar3);
    fn_004140d2();
}
