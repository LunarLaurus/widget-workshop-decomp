// OPEN: not yet the target's code. DISTANCE order=60 size=139 slots=2 regs_local=0 regs_eval=0 bytes=34
// 0x00437885 OPEN flags=-3 -r- -O1 -Ov size=43
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0043909a_param_1;
#pragma pack(1)
struct S_0043909a_param_1 { char pad0[4]; unsigned int f4; };
#pragma pack()

int fn_00437885(S_0043909a_param_1 *param_1)
{
    return -((((unsigned short *)param_1->f4)[2] + 3) & 0xfffffffc);
}
