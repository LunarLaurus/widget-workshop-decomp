// OPEN: not yet the target's code. DISTANCE order=33 size=3 slots=35 regs_local=0 regs_eval=0 bytes=194
// 0x0041abc2 OPEN flags=-3 -r- -O1 -Ov size=247
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern "C" void * __stdcall LoadResource(void *, void *);
extern "C" void * __stdcall LockResource(void *);
extern "C" long __stdcall SendDlgItemMessageA(void *, unsigned int, unsigned int, int, long);
extern "C" int __stdcall FreeResource(void *);
#pragma pack(1)
struct S_0041abc2_local_18 {
    char pad0[4];
    int f4;
};
#pragma pack()

extern void * fn_0047b8ed(void *, void *, void *);
extern void * g_004a3628;

int fn_0041abc2(void * param_1, char * param_2)
{
  int iVar1;
  void * hModule;
  void * hResInfo;
  void * hResData;
  long LVar2;
  unsigned short local_1c;
  unsigned short *local_18;
  int local_8;
  
  hModule = g_004a3628;
  local_8 = 1;
  if (param_2 != 0) {
    hResInfo = fn_0047b8ed(g_004a3628,param_2,(char *)0x3fe);
    if (hResInfo != 0) {
      hResData = LoadResource(hModule,hResInfo);
      if (hResData != 0) {
        for (local_18 = (unsigned short *)(LockResource(hResData));
            ((local_8 != 0 && (local_18 != (unsigned short *)0x0)) && (*local_18 != 0));
            local_18 = (unsigned short *)((int)(local_18 + 4) + iVar1)) {
          local_1c = local_18[1];
          iVar1 = ((S_0041abc2_local_18*)local_18)->f4;
          if (local_1c == 0x401) {
            local_1c = 0x180;
          }
          else if (local_1c == 0x403) {
            local_1c = 0x143;
          }
          LVar2 = SendDlgItemMessageA(param_1,(unsigned int)*local_18,(unsigned int)local_1c,0,
                                      (long)(local_18 + 4));
          if (LVar2 == -1) {
            local_8 = 0;
          }
        }
        if (hResData != 0) {
          FreeResource(hResData);
        }
      }
    }
  }
  return local_8;
}
