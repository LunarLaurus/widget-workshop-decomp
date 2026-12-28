// OPEN: not yet the target's code. DISTANCE order=1 size=2 slots=0 regs_local=0 regs_eval=0 bytes=2
// 0x00433795 OPEN flags=-3 -r- -O1 -Ov size=20
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_00433795_param_2;
#pragma pack(1)
struct S_00433795_param_2 {
    char pad0[12];
    unsigned char fc;
};
#pragma pack()


char fn_00433795(int param_1, S_00433795_param_2 *param_2)
{
  return (param_2->fc & 1) == 0;
}
