// OPEN: not yet the target's code. DISTANCE order=25 size=40 slots=16 regs_local=0 regs_eval=1 bytes=36
// 0x00427b1f OPEN flags=-3 -r- -O1 -Ov size=201
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00427b1f_param_2;
#pragma pack(1)
struct S_00427b1f_param_2 { char pad0[20]; int f14; };
#pragma pack()
extern int fn_0041e846(int);
extern int fn_0041e4bd(int);
extern void fn_00411a0f(void *, void *);
extern void fn_0041195a(void *, short, short, short, short);

int *fn_00427b1f(int *param_1, S_00427b1f_param_2 *param_2)
{
    short *v0;
    int *local_c;
    short local_e;
    short local_10;
    short local_12;
    short local_14;
    short local_16;
    short local_18;
    short local_1a;
    short local_1c;

    v0 = (short *)fn_0041e846(param_2->f14);
    local_c = (int *)fn_0041e4bd(param_2->f14);
    fn_00411a0f((int *)&local_14, local_c);
    fn_0041195a(&local_14, local_12 + v0[1], local_14 + *v0, local_e + v0[1], local_10 + *v0);
    fn_00411a0f((int *)&local_1c, (int *)&local_14);
    param_1[2] = local_16;
    *param_1 = local_1a;
    param_1[3] = local_18;
    return param_1;
}
