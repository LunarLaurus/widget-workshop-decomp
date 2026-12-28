// OPEN: not yet the target's code. DISTANCE order=50 size=39 slots=23 regs_local=0 regs_eval=0 bytes=205
// 0x0041a58a OPEN flags=-3 -r- -O1 -Ov size=252
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_0041a58a_piVar3 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6(int);
};

extern int * fn_0041a532(void *, short);
extern int fn_004117ce(void *);
extern int fn_004118d0(int *);
extern int fn_004118e5(int);
extern void fn_0041a0be(int, short);

int * fn_0041a58a(int param_1, short param_2)
{
  int *local_8;
  int *piVar3;
  int *puVar2;
  char cVar1;

  local_8 = fn_0041a532((int *)(param_1 + 0x5a),param_2);
  if ((((local_8 == 0) &&
       (local_8 = fn_0041a532((int *)(param_1 + 0x6e),param_2), local_8 == 0)) &&
      (local_8 = fn_0041a532((int *)(param_1 + 0x78),param_2), local_8 == 0)) &&
     (local_8 = fn_0041a532((int *)(param_1 + 0x82),param_2), local_8 == 0)) {
    local_8 = fn_0041a532((int *)(param_1 + 0x50),param_2);
  }
  if (local_8 == 0) {
    for (puVar2 = (int *)fn_004117ce((int *)(param_1 + 100));
        puVar2 != 0; puVar2 = (int *)fn_004118d0(puVar2)) {
      piVar3 = (int *)fn_004118e5((int)puVar2);
      cVar1 = ((V_0041a58a_piVar3*)piVar3)->v6(param_2);
      if (cVar1 != '\0') {
        fn_0041a0be((int)piVar3,-1);
        return piVar3;
      }
    }
    local_8 = 0;
  }
  return local_8;
}
