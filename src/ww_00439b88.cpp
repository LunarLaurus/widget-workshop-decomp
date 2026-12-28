// OPEN: not yet the target's code. DISTANCE order=8 size=10 slots=10 regs_local=0 regs_eval=0 bytes=106
// 0x00439b88 OPEN flags=-3 -r- -O1 -Ov size=203
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; short unk24; int f26; };
extern int g_00490170;
int fn_00410600(void);
int __stdcall fn_00484bf5(int, int);

void fn_00439b88(S3 *p1)
{
    int v0;
    S1 *v1;
    int v2;
    S2 *v3;

    p1->f26 = 1;
    if (fn_00410600() == 0) {
        v0 = 0;
        v1 = (S1 *)((int)p1 + 4);
        do {
            if (v1->f0 == 0) {
                v1->f0 = fn_00484bf5(g_00490170, (unsigned short)((short)v0 + 0x1388));
            }
            v0 = v0 + 1;
            v1 = (S1 *)((int)v1 + 4);
        } while (v0 < 7);
        goto L00439c3d;
    }
    v2 = 0;
    v3 = (S2 *)((int)p1 + 4);
    do {
        v3->f0 = fn_00484bf5(g_00490170, (unsigned short)((short)v2 + 0x138f));
        if (v3->f0 == 0) {
            v3->f0 = fn_00484bf5(g_00490170, (unsigned short)((short)v2 + 0x1388));
        }
        v2 = v2 + 1;
        v3 = (S2 *)((int)v3 + 4);
    } while (v2 < 7);
L00439c3d:
    p1->f20 = fn_00484bf5(0, 0x7f02);
}
