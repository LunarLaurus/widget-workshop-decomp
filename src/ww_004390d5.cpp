// OPEN: not yet the target's code. DISTANCE order=89 size=70 slots=43 regs_local=1 regs_eval=0 bytes=185
// 0x004390d5 OPEN flags=-3 -r- -O1 -Ov size=314
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_004390d5_param_1;
struct V_004390d5_param_1 {
    virtual int v0(int, int, int);
    virtual int v1(int, int, int);
    virtual int v2(int, int, int);
    virtual int v3(int, int, int);
    virtual int v4(int, int, int);
    virtual int v5(int, int, int);
    virtual int v6(int, int, int);
};


void fn_004390d5(V_004390d5_param_1 *param_1, short param_2, short param_3, int param_4, int param_5)
{
  switch(param_2) {
  case 0x200:
    param_1->v0(param_3, param_4, param_5);
    return;
  case 0x201:
    param_1->v1(param_3, param_4, param_5);
    return;
  case 0x202:
    param_1->v2(param_3, param_4, param_5);
    return;
  case 0x203:
    param_1->v3(param_3, param_4, param_5);
    return;
  case 0x204:
    param_1->v4(param_3, param_4, param_5);
    return;
  case 0x205:
    param_1->v5(param_3, param_4, param_5);
    return;
  case 0x206:
    param_1->v6(param_3, param_4, param_5);
  }
}
