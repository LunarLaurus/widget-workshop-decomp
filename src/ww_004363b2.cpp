// OPEN: not yet the target's code. DISTANCE order=10 size=2 slots=1 regs_local=0 regs_eval=0 bytes=27
// 0x004363b2 OPEN flags=-3 -r- -O1 -Ov size=62
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_004363b2_param_1 { char pad0[4]; int *f4; };
#pragma pack()
struct V_004363b2_piVar1 { virtual int v0(); virtual int v1(); };

int *fn_004363b2(int param_1, int param_2)
{
    int *v0;

    v0 = ((S_004363b2_param_1 *)param_1)->f4;
    for (; 1; v0 = (int *)v0[2]) {
        if (v0 != 0) {
            if (param_2 == ((V_004363b2_piVar1 *)v0)->v1()) {
                break;
            }
        } else {
            return 0;
        }
    }
    return v0;
}
