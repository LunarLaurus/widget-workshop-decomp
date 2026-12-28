// OPEN: not yet the target's code. DISTANCE order=2 size=1 slots=12 regs_local=0 regs_eval=0 bytes=168
// 0x00432b3c OPEN flags=-3 -r- -O1 -Ov size=201
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0[731]; S3 *fb6c; int unkb70; S4 *fb74; };
struct S2 { unsigned short f0; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
char fn_0042f2c8(int, int);
int __stdcall fn_00484c2b(int, int, int);

int fn_00432b3c(S1 *p1, S2 *p2)
{
    unsigned short v0;
    int v1;
    unsigned short v2;
    unsigned short v3;
    int v4;

    v0 = (short)((p2->f0 >> 8) & 0xff) + (short)((unsigned char)*(char *)p2 << 8);
    v1 = (int)p2 + 2;
    v2 = 0;
    while ((unsigned short)v2 < (unsigned short)v0) {
        v3 = 0;
L00432b7f:
        if (fn_0042f2c8(v3 * 0x1c + (int)p1 + 0xa98, v1) == 0) {
            v3 = v3 + 1;
            if ((unsigned short)v3 < 7) {
                goto L00432b7f;
            }
        }
        v1 = v1 + 6;
        v2 = v2 + 1;
    }
    ((int (*)(int, int))p1->fb6c->f4)((int)p1 + 0xb5c, (int)p1->fb74 + 0x30);
    v4 = (int)p1 + 0xb5c;
    return fn_00484c2b(p1->fb74->f1c, v4, 0);
}
