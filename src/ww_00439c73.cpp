// OPEN: not yet the target's code. DISTANCE order=5 size=7 slots=1 regs_local=0 regs_eval=0 bytes=59
// 0x00439c73 OPEN flags=-3 -r- -O1 -Ov size=104
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" int __stdcall DestroyCursor(void *);
#pragma pack(1)
struct S_00439c73_param_1 {
    char pad0[38];
    int f26;
};
#pragma pack()

extern void fn_00439d1e(void);
extern void fn_00482850(void *);
extern int * g_004a4330;

void fn_00439c73(int * param_1, unsigned char param_2)
{
  int local_8;
  int *local_c;

  (*g_004a4330)--;
  if (param_1 != 0) {
    fn_00439d1e();
    if (((S_00439c73_param_1*)param_1)->f26 != 0) {
      local_8 = 0;
      local_c = param_1;
      do {
        local_c++;
        DestroyCursor((void *)*local_c);
        local_8++;
      } while (local_8 < 7);
      DestroyCursor((void *)param_1[8]);
    }
    if ((param_2 & 1) != 0) {
      fn_00482850(param_1);
    }
  }
}
