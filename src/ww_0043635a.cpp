// 0x0043635a MATCH flags=-3 -r- -O1 -Ov size=88
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_0043635a_param_1 { char pad0[4]; int *f4; };
#pragma pack()
struct V_0043635a_param_2 { virtual int v0(); virtual int v1(); };
struct V_0043635a_piVar1 { virtual int v0(); virtual int v1(); };
extern int fn_00435ee8(int, int, int, char);

short fn_0043635a(int param_1, int *param_2)
{
    int *v0 = ((S_0043635a_param_1 *)param_1)->f4;

    for (; v0 != 0; v0 = (int *)v0[2]) {
        if (((V_0043635a_param_2 *)param_2)->v1() < ((V_0043635a_piVar1 *)v0)->v1()) {
            break;
        }
    }
    fn_00435ee8(param_1, (int)param_2, (int)v0, 0);
}
