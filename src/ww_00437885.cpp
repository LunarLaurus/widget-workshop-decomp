// OPEN: not yet the target's code. DISTANCE order=11 size=10 slots=3 regs_local=0 regs_eval=0 bytes=21
// 0x00437885 OPEN flags=-3 -r- -O1 -Ov size=43
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00437885_param_1;
#pragma pack(1)
struct S_00437885_param_1 {
    char pad0[20];
    int f14;
};
#pragma pack()

extern int g_004a294c;

unsigned int fn_00437885(S_00437885_param_1 *param_1)
{
  unsigned int uVar1;

  if (g_004a294c < 1) {
    uVar1 = -(param_1->f14 + 3U & 0xfffffffc);
  }
  else {
    uVar1 = param_1->f14 + 3U & 0xfffffffc;
  }
  return uVar1;
}
