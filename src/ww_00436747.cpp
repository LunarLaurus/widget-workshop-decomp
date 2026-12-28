// OPEN: not yet the target's code. DISTANCE order=61 size=14 slots=0 regs_local=1 regs_eval=0 bytes=148
// 0x00436747 OPEN flags=-3 -r- -O1 -Ov size=191
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned char f0; unsigned char f1; unsigned char f2; unsigned char f3; int unk4[257]; };
struct S2 { int f0; };
extern int g_00495bb4;
int fn_00484b77(int, int);
int __stdcall fn_00484ccd(int);
int __stdcall fn_00484ddb(int);
int __stdcall fn_00484e0b(S2 *);
int __stdcall fn_00484edd(int, int, int);
int __stdcall fn_00484f25(int);

int fn_00436747(void)
{
    int v0;
    S1 *v1;
    int v2;
    int v3;
    S2 loc1036;
    S1 loc1032;

    memcpy((void *)&loc1036, (void *)(int)&g_00495bb4, 0x404);
    v0 = 0;
    v1 = &loc1032;
    do {
        v1->f0 = 0;
        v1->f1 = 0;
        v1->f2 = 0;
        v1->f3 = 4;
        v0 = v0 + 1;
        v1 = (S1 *)((int)v1 + 4);
    } while (v0 < 0x100);
    v2 = fn_00484ccd(0);
    v3 = fn_00484e0b(&loc1036);
    if (v3) {
        v3 = fn_00484edd(v2, v3, 0);
        fn_00484f25(v2);
        v3 = fn_00484edd(v2, v3, 0);
        fn_00484ddb(v3);
    }
    return fn_00484b77(0, v2);
}
