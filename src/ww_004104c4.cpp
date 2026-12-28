// OPEN: not yet the target's code. DISTANCE order=8 size=4 slots=0 regs_local=0 regs_eval=0 bytes=141
// 0x004104c4 OPEN flags=-3 -r- -O1 -Ov size=315
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { unsigned char f0; };
struct S2 { int unk0; int f4; };
struct S3 { int f0; int unk4[63]; };
struct S4 { int f0; int unk4[63]; };
struct S5 { int f0; int unk4[63]; };
struct S6 { int f0; int unk4[63]; };
struct S7 { int f0; int unk4[10]; };
struct S8 { int f0; int unk4[68]; };
extern int g_004900e9;
extern int g_004900ee;
extern int g_004a2564;
extern int g_004a473c;
extern int g_004a4740;
S1 *fn_0047bc4c(S1 *, int);
int fn_0047bddc(S3 *, int, int);
int fn_0047be84(S3 *, int);
int fn_0047de64(S1 *, int);
int fn_0047de74(S1 *, S2 *, S4 *, S5 *, S6 *);
int fn_0047e090(int, S2 *, S4 *, S8 *, int);
int fn_00480b54(S3 *);
int __stdcall fn_00484907(S1 *, S7 *);

void fn_004104c4(void)
{
    int v0;
    S1 *v1;
    S2 loc1352;
    S3 loc1344;
    S4 loc1088;
    S5 loc832;
    S6 loc576;
    S7 loc320;
    S8 loc276;

    v0 = 1;
    goto L004105e7;
L004104d6:
    fn_0047bddc(&loc1344, ((int *)g_004a4740)[v0], 0x100);
    fn_00480b54(&loc1344);
    v1 = (S1 *)((int *)g_004a4740)[v0];
L0041050e:
    if (fn_0047be84(&loc1344, (int)&g_004900e9)) {
        if (fn_0047de64(v1, 0) != 0) {
            goto L004105b3;
        }
        loc1352.f4 = fn_00484907(v1, &loc320);
        if (loc1352.f4 != -1) {
            fn_0047de74(v1, &loc1352, &loc1088, &loc832, &loc576);
            fn_0047e090((int)&g_004a2564, &loc1352, &loc1088, &loc276, (int)&g_004900ee);
        }
    } else {
L004105b3:
        v1 = fn_0047bc4c(v1, 0x20);
        if (v1) {
            v1 = (S1 *)((int)v1 + 1);
        }
        if (v1) {
            if (v1->f0 != 0) {
                goto L0041050e;
            }
        }
        v0 += 1;
L004105e7:
        if (v0 < g_004a473c) {
            goto L004104d6;
        }
    }
}
