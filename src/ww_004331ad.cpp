// OPEN: not yet the target's code. DISTANCE order=2 size=2 slots=0 regs_local=0 regs_eval=1 bytes=44
// 0x004331ad OPEN flags=-3 -r- -O1 -Ov size=82
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
#pragma pack(1)
struct S_004331ad_DAT_004a2944 {
    char pad0[4932];
    int f1344;
};
#pragma pack()

#pragma pack(1)
struct S_004331ad_param_1 {
    char pad0[212];
    int fd4;
};
#pragma pack()

extern char fn_0045ddfc(int, int);
extern void fn_00424778(void *);
extern int g_004a2944;
extern void * g_004a2848;

int fn_004331ad(int param_1, int param_2)
{
  fn_0045ddfc(param_1,param_2);
  if ((((((S_004331ad_param_1*)param_1)->fd4 != 0) && (g_004a2944 != 0)) && (g_004a2848 != 0)) &&
     (((S_004331ad_DAT_004a2944*)g_004a2944)->f1344 == 0)) {
    fn_00424778(g_004a2848);
  }
  return 1;
}
