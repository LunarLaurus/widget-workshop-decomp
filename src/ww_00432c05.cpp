// OPEN: not yet the target's code. DISTANCE order=11 size=4 slots=3 regs_local=0 regs_eval=1 bytes=108
// 0x00432c05 OPEN flags=-3 -r- -O1 -Ov size=141
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[731]; S3 *fb6c; int unkb70; S4 *fb74; };
struct S2 { int unk0[1234]; int f1348; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_00493de0;
extern S2 *g_004a2944;
char fn_004109d4(void);
int fn_00484c2b(int);

int fn_00432c05(S1 *p1, int p2)
{
    int v0;
    int v1;

    if (p2 == -1) {
        if (fn_004109d4() != 0) {
            goto L00432c2a;
        }
        if (g_004a2944->f1348) {
            v0 = 0;
        } else {
L00432c2a:
            v0 = 1;
        }
        p2 = v0;
    }
    if (g_00493de0 != p2) {
        g_00493de0 = p2;
        ((int (*)(int, int))p1->fb6c->f4)((int)p1 + 0xb5c, (int)p1->fb74 + 0x30);
        v1 = (int)p1 + 0xb5c;
        fn_00484c2b(p1->fb74->f1c);
    }
    return g_00493de0;
}
