// OPEN: not yet the target's code. DISTANCE order=23 size=33 slots=6 regs_local=0 regs_eval=1 bytes=30
// 0x00432e4a OPEN flags=-3 -r- -O1 -Ov size=95
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Pair { long x, y; Pair(const Pair& o) : x(o.x), y(o.y) {} };
#pragma pack(1)
struct S_00432e4a_param_1 { char pad0[36]; int f24; char pad28[12]; int f34; };
#pragma pack()
extern int fn_0042e7da(short, Pair);

int fn_00432e4a(int param_1, Pair param_2)
{
    int v0;
    int *v2;
    int *v1;
    int v3 = ((S_00432e4a_param_1 *)param_1)->f34;

    v1 = (int *)(*(int *)(*(int *)(0 * 0 + (v0 = ((S_00432e4a_param_1 *)param_1)->f24)) + 4) + 4 * *(int *)(*(int *)(((S_00432e4a_param_1 *)param_1)->f24 + v3 * 4) + 0x14));
    fn_0042e7da(*v2, param_2);
}
