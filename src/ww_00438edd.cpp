// OPEN: not yet the target's code. DISTANCE order=9 size=2 slots=0 regs_local=0 regs_eval=1 bytes=42
// 0x00438edd OPEN flags=-3 -r- -O1 -Ov size=51
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00438edd_param_1;
#pragma pack(1)
struct S_00438edd_param_1 {
    char pad0[4];
    int f4;
};
#pragma pack()


int fn_00438edd(S_00438edd_param_1 *param_1, int param_2, int param_3)
{
  return ((*(unsigned short *)(param_1->f4 + 6) - 1) - param_3) *
         (*(unsigned short *)(param_1->f4 + 4) + 3 & 0xfffffffc) + param_1->f4 + param_2
         + 8;
}
