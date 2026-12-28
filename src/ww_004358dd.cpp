// OPEN: not yet the target's code. DISTANCE order=26 size=1 slots=31 regs_local=0 regs_eval=0 bytes=145
// 0x004358dd OPEN flags=-3 -r- -O1 -Ov size=206
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct RECT { long left, top, right, bottom; };
struct POINT { long x, y; };
extern "C" void * __stdcall GetWindowDC(void *);
extern "C" int __stdcall GetClientRect(void *, RECT *);
extern "C" int __stdcall ClientToScreen(void *, POINT *);
extern "C" int __stdcall GetWindowRect(void *, RECT *);
extern "C" int __stdcall OffsetRect(void *, int, int);
extern "C" void * __stdcall GetStockObject(int);
extern "C" int __stdcall FrameRect(void *, void *, void *);
extern void fn_004725c3(void *);
extern int * fn_004783ee(unsigned int);
extern int fn_00478e44(void *, int, void *);

void fn_004358dd(int * param_1)
{
  void * pHVar1;
  void * hbr;
  void *this_;
  RECT local_3c;
  RECT local_2c;
  int local_1c;
  int local_18;
  RECT * local_14;
  RECT *local_10;
  RECT * local_c;
  int *local_8;
  
  if (param_1[0x30] == 0) {
    fn_004725c3(param_1);
  }
  else {
    pHVar1 = GetWindowDC((void *)param_1[7]);
    local_8 = fn_004783ee((unsigned int)pHVar1);
    local_c = &local_2c;
    GetClientRect((void *)param_1[7],local_c);
    local_10 = &local_2c;
    ClientToScreen((void *)param_1[7],(POINT *)local_10);
    ClientToScreen((void *)param_1[7],(POINT *)&local_10->right);
    local_14 = &local_3c;
    GetWindowRect((void *)param_1[7],local_14);
    local_1c = local_3c.left;
    local_18 = local_3c.top;
    OffsetRect(&local_2c,-local_3c.left,-local_3c.top);
    fn_00478e44(this_,(int)local_8,&local_2c.left);
    hbr = GetStockObject(4);
    FrameRect((void *)local_8[1],&local_3c,hbr);
  }
  return;
}
