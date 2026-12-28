// 0x0042db12 MATCH flags=-3 -r- -O1 -Ov size=106
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0; int f4; int unk8; int fc; };
extern int g_00494420;
int fn_0042dbe6(S1 *, int, int, int, int, int, int);
int fn_00479b64(int, int);
int __stdcall fn_00484e1d(int, int, int, int, int, int, int, int, int, int, int, int, int, int);

int fn_0042db12(S1 *p1, int p2, int p3, int p4, int p5, int p6, int p7)
{
    int v0;

    fn_0042dbe6(p1, p2, p3, p4, p5, p6, p7);
    v0 = p1->fc - p1->f4;
    return fn_00479b64((int)p1 + 0x88, fn_00484e1d(v0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, (int)&g_00494420));
}
