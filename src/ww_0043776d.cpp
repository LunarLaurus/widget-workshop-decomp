// OPEN: not yet the target's code. DISTANCE order=18 size=1 slots=2 regs_local=0 regs_eval=0 bytes=74
// 0x0043776d OPEN flags=-3 -r- -O1 -Ov size=114
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043776d_puVar1 { char pad0[3]; char f3; char pad4[1]; char f5; char pad6[1]; char f7; };
#pragma pack()

int fn_0043776d(short *param_1, int param_2)
{
    int v0;
    char *local_c;
    short *local_10;

    *param_1 = 0x300;
    param_1[1] = 0x100;
    v0 = 0;
    local_10 = param_1;
    local_c = (char *)(param_2 + 2);
    do {
        ((S_0043776d_puVar1 *)local_10)->f5 = local_c[-1];
        local_10 = 2 + param_1;
        *(char *)local_10 = *local_c;
        ((S_0043776d_puVar1 *)local_10)->f3 = local_c[-2];
        ((S_0043776d_puVar1 *)local_10)->f7 = 0;
        v0++;
        local_c += 4;
    } while (v0 < 0x100);
}
