// OPEN: not yet the target's code. DISTANCE order=3 size=2 slots=0 regs_local=0 regs_eval=0 bytes=14
// 0x0043909a OPEN flags=-3 -r- -O1 -Ov size=23
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_0043909a_param_1;
#pragma pack(1)
struct S_0043909a_param_1 {
    char pad0[4];
    int f4;
};
#pragma pack()


int fn_0043909a(S_0043909a_param_1 *param_1)
{
  return -(*(unsigned short *)(param_1->f4 + 4) + 3 & 0xfffffffc);
}
