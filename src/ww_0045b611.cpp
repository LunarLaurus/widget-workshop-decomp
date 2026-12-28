// 0x0045b611 MATCH flags=-3 -r- -O1 -Ov size=52
// Written from decompiler output by reddington-x86gate rounds --drafts. Names are guesses from addresses.
struct V_0045b611_param_1;
struct V_0045b611_param_1 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
};

extern char fn_0041e851(int, int);
extern void fn_0045af79(int);
extern void fn_00425316(void *);
extern void * g_004a2848;

void fn_0045b611(V_0045b611_param_1 *param_1, int param_2)
{
  fn_0041e851(param_2,(int)param_1);
  fn_0045af79((int)param_1);
  param_1->v7();
  fn_00425316(g_004a2848);
}
