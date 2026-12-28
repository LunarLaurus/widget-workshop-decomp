// OPEN: not yet the target's code. DISTANCE order=3 size=7 slots=1 regs_local=0 regs_eval=0 bytes=61
// 0x00439c73 OPEN flags=-3 -r- -O1 -Ov size=104
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern "C" int __stdcall DestroyCursor(void *);
#pragma pack(1)
struct S_00439c73_param_1 { char pad0[38]; int f26; };
#pragma pack()
extern void fn_00439d1e(void);
extern void fn_00482850(void *);
extern int *g_004a4330;

void fn_00439c73(int *param_1, unsigned char param_2)
{
    int v0;
    int *local_c;

    (*g_004a4330)--;
    if (param_1 == 0) {
        return;
    }
    fn_00439d1e();
    if (((S_00439c73_param_1 *)param_1)->f26 == 0) {
        goto L;
    }
    v0 = 0;
    local_c = param_1;
    do {
        DestroyCursor((void *)*local_c);
        v0++;
        local_c++;
    } while (v0 < 7);
    DestroyCursor((void *)param_1[8]);
L:
    if ((1 & param_2) != 0) {
        fn_00482850(param_1);
    }
}
