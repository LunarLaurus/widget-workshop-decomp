// OPEN: not yet the target's code. DISTANCE order=28 size=2 slots=31 regs_local=0 regs_eval=0 bytes=138
// 0x00434b0d OPEN flags=-3 -r- -O1 -Ov size=191
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
extern "C" int __stdcall GetClientRect(void *, RECT *);
#pragma pack(1)
struct S_00434b0d_param_1 {
    char pad0[28];
    void * f1c;
    char pad20[4904];
    int f1348;
};
#pragma pack()

extern int fn_00432c05(void *, int, int);
extern int fn_00436e58(void *, int, int);
extern short * fn_0041191c(short *, void *);
extern void fn_004236ed(int, void *);
extern void fn_004234b8(void *, int);
extern int g_00493dde;
extern int g_004a2864;
extern void * g_004a2848;

void fn_00434b0d(void * this_, int param_1)
{
  int iVar1;
  short *psVar2;
  RECT local_28;
  short local_18 [4];
  int local_10;
  int local_c;
  RECT * local_8;
  
  if (g_00493dde == 1) {
    fn_00432c05(this_,g_004a2864,-1);
    if (((S_00434b0d_param_1*)param_1)->f1348 == 0) {
      local_8 = &local_28;
      GetClientRect(((S_00434b0d_param_1*)param_1)->f1c,local_8);
      local_c = local_28.bottom - local_28.top;
      local_10 = local_28.right - local_28.left;
      iVar1 = fn_00436e58((int *)(param_1 + 0x135c),local_10,local_c);
      if (iVar1 != 0) {
        ((S_00434b0d_param_1*)param_1)->f1348 = 1;
        psVar2 = fn_0041191c(local_18,(short *)&local_28);
        fn_004236ed((int)g_004a2848,psVar2);
        fn_004234b8(g_004a2848,0);
      }
    }
  }
  return;
}
