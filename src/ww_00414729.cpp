// OPEN: not yet the target's code. DISTANCE order=18 size=3 slots=0 regs_local=0 regs_eval=0 bytes=62
// 0x00414729 OPEN flags=-3 -r- -O1 -Ov size=88
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct S_00414729_local_c { char pad0[4]; unsigned short f4; };
#pragma pack()
extern void *g_00490838;
extern int g_00490828;

int fn_00414729(int param_1)
{
    int v0;
    int *local_c;

    for (v0 = 0, local_c = (int *)g_00490838; 1; v0++, local_c += 2) {
        if (v0 >= g_00490828) {
            goto L1;
        } else if (*local_c == param_1) {
            break;
L1:
            return 0;
        }
    }
    return (short)((((S_00414729_local_c *)local_c)->f4 >> 8) + 256 * (unsigned char)((S_00414729_local_c *)local_c)->f4);
}
