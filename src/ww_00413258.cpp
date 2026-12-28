// OPEN: not yet the target's code. DISTANCE order=17 size=18 slots=15 regs_local=0 regs_eval=1 bytes=108
// 0x00413258 OPEN flags=-3 -r- -O1 -Ov size=147
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_00413258_iVar1 {
    char pad0[8];
    int f8;
};
#pragma pack()

#pragma pack(1)
struct S_00413258_param_1 {
    char pad0[16];
    unsigned int f10;
    char pad14[14];
    short f22;
    char pad24[4];
    int f28;
};
#pragma pack()

struct V_00413258_DAT_004a26e0 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5(int);
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12(int, int);
};

extern int fn_0043601b(int);
extern int g_004a26e0;
extern int g_004a26dc;

void fn_00413258(void * this_, int param_1)
{
  int iVar1;
  
  iVar1 = ((V_00413258_DAT_004a26e0*)g_004a26e0)->v5((int)(this_));
  ((S_00413258_param_1*)param_1)->f10 = iVar1 - g_004a26dc | 0x80000000;
  iVar1 = fn_0043601b(param_1 + 0x24);
  ((S_00413258_param_1*)param_1)->f22 = (short)iVar1;
  ((V_00413258_DAT_004a26e0*)g_004a26e0)->v12(param_1 + 0x14, 0x10);
  for (iVar1 = ((S_00413258_param_1*)param_1)->f28; iVar1 != 0; iVar1 = ((S_00413258_iVar1*)iVar1)->f8) {
    ((V_00413258_DAT_004a26e0*)g_004a26e0)->v12(iVar1 + 0xc, 8);
  }
  return;
}
