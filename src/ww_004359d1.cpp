// 0x004359d1 MATCH flags=-3 -r- -O1 -Ov size=38
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct S_004359d1_param_1;
extern "C" int __stdcall RedrawWindow(void *, int, int, int);
#pragma pack(1)
struct S_004359d1_param_1 {
    char pad0[28];
    void * f1c;
    char pad20[160];
    int fc0;
};
#pragma pack()


void fn_004359d1(S_004359d1_param_1 *param_1)
{
  param_1->fc0 = 1;
  RedrawWindow(param_1->f1c,0,0,0x105);
}
