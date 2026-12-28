// OPEN: not yet the target's code. DISTANCE order=24 size=43 slots=10 regs_local=0 regs_eval=1 bytes=36
// 0x00432e4a OPEN flags=-3 -r- -O1 -Ov size=95
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_00432e4a_param_1 { char pad0[36]; int f24; char pad28[12]; int f34; };
#pragma pack()
extern int fn_0042e7da(short, long, long);

int fn_00432e4a(int param_1, long param_2, long param_3)
{
    int v4;
    int *v2;
    int v3;
    int *v1;

    v4 = ((S_00432e4a_param_1 *)param_1)->f24;
    v3 = ((S_00432e4a_param_1 *)param_1)->f34;
    v1 = (int *)(*(int *)(*(int *)((char)0 * 0 + v4) + 4) + 4 * *(int *)(*(int *)(((S_00432e4a_param_1 *)param_1)->f24 + v3 * 4) + 0x14));
    fn_0042e7da(*v2, param_2, param_3);
}
