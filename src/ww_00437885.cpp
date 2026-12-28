// OPEN: not yet the target's code. DISTANCE order=5 size=4 slots=1 regs_local=0 regs_eval=0 bytes=32
// 0x00437885 OPEN flags=-3 size=43
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_00437885_param_1;
#pragma pack(1)
struct S_00437885_param_1 { char pad0[20]; int f14; };
#pragma pack()
extern int g_004a294c;

int fn_00437885(S_00437885_param_1 *param_1)
{
    int v0;

    if (g_004a294c > 0) {
        v0 = (param_1->f14 + 3U) & 0xfffffffc;
    } else {
        v0 = -((3U + param_1->f14) & 0xfffffffc);
    }
    return v0;
}
