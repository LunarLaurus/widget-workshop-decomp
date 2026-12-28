// OPEN: not yet the target's code. DISTANCE order=2 size=5 slots=15 regs_local=0 regs_eval=0 bytes=140
// 0x00432867 OPEN flags=-3 -r- -O1 -Ov size=186
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; };
struct S2 { int unk0[731]; S3 *fb6c; int unkb70; S4 *fb74; int unkb78; int unkb7c; int fb80; int unkb84; int unkb88; int unkb8c; int fb90; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_0042ef7e(int, int);
int __stdcall fn_00484c2b(int, int, int);

void fn_00432867(S2 *p1, int p2)
{
    unsigned short v0;
    int v1;
    int v3;
    int v4;

    v0 = 0;
    do {
        v1 = fn_0042ef7e(v0 * 0x1c + (int)p1 + 0xa98, p2);
        if (v1 + 1) {
            if (v0 != p1->fb90) {
                goto L0043291d;
            }
            v3 = p1->fb90;
            if (((S1 *)((int *)p1->fb80)[v3])->f14 != v1) {
                goto L0043291d;
            }
            ((int (*)(int, int))p1->fb6c->f4)((int)p1 + 0xb5c, (int)p1->fb74 + 0x30);
            v4 = (int)p1 + 0xb5c;
            fn_00484c2b(p1->fb74->f1c, v4, 0);
            goto L0043291d;
        }
        v0 = v0 + 1;
    } while ((unsigned short)v0 < 7);
L0043291d:
    ;
}
