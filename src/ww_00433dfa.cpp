// 0x00433dfa MATCH flags=-3 -r- -O1 -Ov size=52
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0[10]; int f28; };
int fn_0046d39c(int, S1 *);
int __stdcall __stdcall fn_004732ae(int, int, int, int);
int __stdcall fn_00484fc7(unsigned __int64);

int fn_00433dfa(int p1, S1 *p2)
{
    int v0 = fn_0046d39c(p1, p2);

    p2->f28 = fn_004732ae(8, 0, fn_00484fc7(5), 0);
    return v0;
}
