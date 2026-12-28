// OPEN: not yet the target's code. DISTANCE order=67 size=37 slots=186 regs_local=1 regs_eval=5 bytes=505
// 0x00436519 OPEN flags=-3 -r- -O1 -Ov size=558
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
typedef struct S9 S9;
struct S1 { unsigned char f0; };
struct S2 { unsigned char f0; unsigned char f1; unsigned char f2; unsigned char f3; };
struct S3 { unsigned char f0; };
struct S4 { unsigned char f0; char unk1; short unk2; int unk4[253]; char unk3f8; unsigned char f3f9; unsigned char f3fa; unsigned char f3fb; unsigned char f3fc; S8 *f3fd; S7 *f401; S5 *f405; S6 *f409; S4 *f40d; S3 *f411; S2 *f415; S1 *f419; int f41d; int f421; int f425; int f429; char unk42d; short unk42e; char unk430; };
struct S5 { unsigned char f0; unsigned char f1; unsigned char f2; unsigned char f3; };
struct S6 { unsigned char f0; };
struct S7 { unsigned char f0; };
struct S8 { unsigned char f0; };
struct S9 { int f0; };
extern int g_004957b0;
int __stdcall fn_00484b77(int, int);
int __stdcall fn_00484ccd(int);
int __stdcall fn_00484e0b(S9 *);
int __stdcall fn_00484fb5(int);
int __stdcall fn_00484fbb(int, int, int, S2 *);
int __stdcall fn_00484ffd(int, int);

int fn_00436519(int p1, int p2)
{
    S9 loc1080;
    S2 loc1076;
    S4 loc1073;

L00436519:
    memcpy((void *)&loc1080, (void *)(int)&g_004957b0, 0x404);
    loc1073.f425 = fn_00484ccd(0);
    if (fn_00484fb5(loc1073.f425) != 2) {
        goto L00436609;
    }
L00436551:
    loc1073.f429 = 0;
    loc1073.f415 = &loc1076;
    loc1073.f419 = (S1 *)(p1 + 2);
    if (loc1073.f429 >= p2) {
        goto L004365ac;
    }
L00436570:
    loc1073.f415->f0 = loc1073.f419->f0;
    loc1073.f415->f1 = *(char *)((char *)loc1073.f419 - 1);
    loc1073.f415->f2 = *(char *)((char *)loc1073.f419 - 2);
    loc1073.f415->f3 = 4;
    loc1073.f429 += 1;
    loc1073.f415 = (S2 *)((int)loc1073.f415 + 4);
    loc1073.f419 = (S1 *)((int)loc1073.f419 + 4);
    if (loc1073.f429 < p2) {
        goto L00436570;
    }
L004365ac:
    loc1073.f411 = (S3 *)((int)&loc1073 + loc1073.f429 * 4);
    if (loc1073.f429 >= 0x100) {
        goto L004365d8;
    }
L004365c2:
    loc1073.f411->f0 = 4;
    loc1073.f429 += 1;
    loc1073.f411 = (S3 *)((int)loc1073.f411 + 4);
    if (loc1073.f429 < 0x100) {
        goto L004365c2;
    }
L004365d8:
    loc1073.f3f9 = -1;
    loc1073.f3fa = -1;
    loc1073.f3fb = -1;
    loc1073.f3fc = 0;
    loc1076.f0 = 0;
    loc1076.f1 = 0;
    loc1076.f2 = 0;
    loc1073.f0 = 0;
    goto L0043672b;
L00436609:
    loc1073.f421 = fn_00484ffd(loc1073.f425, 0x18);
    fn_00484fbb(loc1073.f425, 0, 0x100, &loc1076);
    loc1073.f421 = loc1073.f421 / 2;
    loc1073.f429 = 0;
    loc1073.f40d = &loc1073;
    if (loc1073.f429 >= loc1073.f421) {
        goto L00436664;
    }
L0043664f:
    loc1073.f40d->f0 = 0;
    loc1073.f429 += 1;
    loc1073.f40d = (S4 *)((int)loc1073.f40d + 4);
    if (loc1073.f429 < loc1073.f421) {
        goto L0043664f;
    }
L00436664:
    loc1073.f41d = p2 - loc1073.f421;
    loc1073.f405 = (S5 *)((int)&loc1076 + loc1073.f429 * 4);
    loc1073.f409 = (S6 *)(p1 + loc1073.f429 * 4 + 2);
    if (loc1073.f429 >= loc1073.f41d) {
        goto L004366cb;
    }
L0043668f:
    loc1073.f405->f0 = loc1073.f409->f0;
    loc1073.f405->f1 = *(char *)((char *)loc1073.f409 - 1);
    loc1073.f405->f2 = *(char *)((char *)loc1073.f409 - 2);
    loc1073.f405->f3 = 4;
    loc1073.f429 += 1;
    loc1073.f405 = (S5 *)((int)loc1073.f405 + 4);
    loc1073.f409 = (S6 *)((int)loc1073.f409 + 4);
    if (loc1073.f429 < loc1073.f41d) {
        goto L0043668f;
    }
L004366cb:
    loc1073.f401 = (S7 *)((int)&loc1073 + loc1073.f429 * 4);
    goto L004366e7;
L004366da:
    loc1073.f401->f0 = 4;
    loc1073.f429 += 1;
    loc1073.f401 = (S7 *)((int)loc1073.f401 + 4);
L004366e7:
    if ((0x100 - loc1073.f421) > loc1073.f429) {
        goto L004366da;
    }
L004366f4:
    loc1073.f429 = 0x100 - loc1073.f421;
    loc1073.f3fd = (S8 *)((int)&loc1073 + loc1073.f429 * 4);
    if (loc1073.f429 >= 0x100) {
        goto L0043672b;
    }
L00436715:
    loc1073.f3fd->f0 = 0;
    loc1073.f429 += 1;
    loc1073.f3fd = (S8 *)((int)loc1073.f3fd + 4);
    if (loc1073.f429 < 0x100) {
        goto L00436715;
    }
L0043672b:
    fn_00484b77(0, loc1073.f425);
    return fn_00484e0b(&loc1080);
}
