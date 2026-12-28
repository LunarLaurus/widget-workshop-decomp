// OPEN: not yet the target's code. DISTANCE order=56 size=37 slots=30 regs_local=1 regs_eval=4 bytes=148
// 0x0042e7da OPEN flags=-3 -r- -O1 -Ov size=166
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0042e7da_param_1;
struct RECT { long left, top, right, bottom; };
struct POINT { long x, y; };
extern "C" int __stdcall OffsetRect(void *, int, int);
extern "C" int __stdcall PtInRect(void *, POINT);
#pragma pack(1)
struct S_0042e7da_param_1 {
    char pad0[8];
    int f8;
    char padc[16];
    int f1c;
    int f20;
    char pad24[8];
    int f2c;
};
#pragma pack()


unsigned int fn_0042e7da(S_0042e7da_param_1 *param_1, long param_2, long param_3)
{
  int local_8;
  int local_c;
  long *local_10;
  int local_14;
  int local_18;
  long local_1c;
  long local_20;
  RECT local_34;
  RECT *ptVar5;
  long *pLVar4;
  int iVar3;
  int BVar2;
  POINT pt;
  int *piVar1;
  
  local_8 = 0;
  while( 1 ) {
    if (param_1->f20 <= local_8) {
      return 0xffffffff;
    }
    local_c = local_8;
    local_10 = *(long **)(param_1->f1c + local_8 * 4);
    pLVar4 = local_10;
    ptVar5 = &local_34;
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 - 1) {
      ptVar5->left = *pLVar4;
      pLVar4++;
      ptVar5 = (RECT *)&ptVar5->top;
    }
    piVar1 = *(int **)(param_1->f2c + 0x18);
    local_18 = *piVar1;
    local_14 = piVar1[1];
    OffsetRect(&local_34,local_18,local_14);
    local_20 = param_2;
    local_1c = param_3;
    pt.y = param_3;
    pt.x = param_2;
    BVar2 = PtInRect(&local_34,pt);
    if (BVar2 != 0) break;
    local_8++;
  }
  return (unsigned int)*(unsigned short *)(local_8 * 2 + param_1->f8);
}
