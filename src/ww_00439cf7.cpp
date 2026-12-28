// 0x00439cf7 MATCH flags=-3 -r- -O1 -Ov size=34
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
extern "C" int __stdcall SetCursor(void *);
#pragma pack(1)
struct S_00439cf7_param_1 {
    char pad0[38];
    int f26;
};
#pragma pack()

extern void fn_00439b88(void *);

void fn_00439cf7(int * param_1)
{
  if (((S_00439cf7_param_1*)param_1)->f26 == 0) {
    fn_00439b88(param_1);
  }
  SetCursor((void *)param_1[8]);
}
