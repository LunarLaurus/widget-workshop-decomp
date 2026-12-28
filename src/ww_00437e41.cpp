// OPEN: not yet the target's code. DISTANCE order=22 size=20 slots=8 regs_local=0 regs_eval=0 bytes=100
// 0x00437e41 OPEN flags=-3 -r- -O1 -Ov size=168
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_00437e41_param_1;
struct V_00437e41_param_2;
struct V_00437e41_param_1 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3(int, int);
    virtual int v4();
};

struct V_00437e41_param_2 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7(int, int);
};

extern void fn_00435d89(void *, void *, unsigned int, unsigned int, int, int);
extern void fn_00435cc8(void *, void *, unsigned int, int, int, int, char);

void fn_00437e41(V_00437e41_param_1 *param_1, V_00437e41_param_2 *param_2, int param_3, int param_4, int param_5, int param_6, unsigned int param_7, unsigned int param_8, int param_9)
{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;

  iVar1 = param_1->v4();
  iVar2 = param_2->v4();
  pcVar3 = (char *)param_1->v3(param_5, param_6);
  pcVar4 = (char *)param_2->v7(param_3, param_4);
  if (param_9 == 0) {
    fn_00435d89((int *)pcVar4,(int *)pcVar3,param_7,param_8,iVar2,iVar1);
  }
  else {
    fn_00435cc8(pcVar4,pcVar3,param_7,param_8,iVar2,iVar1,'\0');
  }
}
