// OPEN: not yet the target's code. DISTANCE order=18 size=19 slots=0 regs_local=0 regs_eval=0 bytes=129
// 0x0043e97c OPEN flags=-3 -r- -O1 -Ov -k- size=220
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
struct S2 { int f0; };
extern int g_00496c98;
extern int g_00496c9c;
extern int g_00496ca8;
extern int g_00496ecc;
extern S2 *g_004a4740;
int __stdcall fn_004848e9(int);
int __stdcall fn_004849d3(int, int, int, int, int, int, int, int, int, int, int, int);
int __stdcall fn_00484b89(S1 *);
int __stdcall fn_00484fc7(int);
void fn_0043e943(void);

void fn_0043e97c(void)
{
    int v0;
    S1 loc40;

    if (!g_00496c98) {
        v0 = fn_004848e9(g_004a4740->f0);
        if (g_00496ca8 != 0) {
            goto L0043ea0f;
        }
        loc40.f0 = 3;
        loc40.f4 = (int)fn_0043e943;
        loc40.f8 = 0;
        loc40.fc = 0;
        loc40.f10 = v0;
        loc40.f14 = 0;
        loc40.f18 = 0;
        loc40.f1c = fn_00484fc7(0);
        loc40.f20 = 0;
        loc40.f24 = (int)&g_00496c9c;
        if ((short)fn_00484b89(&loc40) != 0) {
            g_00496ca8 = 1;
L0043ea0f:
            g_00496c98 = fn_004849d3(0, (int)&g_00496c9c, (int)&g_00496ecc, -0x80000000, 0x64, 0x64, 0x12c, 0x12c, 0, 0, v0, 0);
            if (g_00496c98 != 0) {
                goto L0043ea4f;
            }
            goto L0043ea54;
        }
        goto L0043ea54;
    }
    goto L0043ea54;
L0043ea4f:
L0043ea54:
    ;
}
