// OPEN: not yet the target's code. DISTANCE order=0 size=0 slots=0 regs_local=0 regs_eval=0 bytes=0
// 0x0042aff5 OPEN flags=-3 -r- -O1 -Ov size=44
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042aff5_param_2;
extern "C" void *__stdcall GetStockObject(int);
#pragma pack(1)
struct S_0042aff5_param_2 { char pad0[40]; char *f28; };
#pragma pack()
extern int fn_00472d27(int, S_0042aff5_param_2 *);
extern char *__stdcall fn_004732ae(int, void *, void *, void *);

int fn_0042aff5(int param_1, S_0042aff5_param_2 *param_2)
{
    fn_00472d27(param_1, param_2);
    param_2->f28 = fn_004732ae(0, 0, GetStockObject(5), 0);
}
