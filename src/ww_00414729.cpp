// OPEN: not yet the target's code. DISTANCE order=19 size=6 slots=10 regs_local=0 regs_eval=0 bytes=59
// 0x00414729 OPEN flags=-3 -r- -O1 -Ov size=88
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_00414729_local_c {
    char pad0[4];
    unsigned short f4;
};
#pragma pack()

extern int g_00490838;
extern int g_00490828;

int fn_00414729(int param_1)
{
  int *local_c;
  int local_8;
  
  local_8 = 0;
  local_c = (int *)(g_00490838);
  while( 1 ) {
    if (g_00490828 <= local_8) {
      return 0;
    }
    if (*local_c == param_1) break;
    local_8++;
    local_c = local_c + 2;
  }
  return (int)(short)((((S_00414729_local_c*)local_c)->f4 >> 8) + (unsigned short)((S_00414729_local_c*)local_c)->f4 * 0x100);
}
