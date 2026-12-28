// 0x0043909a MATCH flags=-3 -r- -O1 -Ov size=23
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct S_0043909a_param_1;
#pragma pack(1)
struct S_0043909a_param_1 { char pad0[4]; unsigned int f4; };
#pragma pack()

int fn_0043909a(S_0043909a_param_1 *param_1)
{
    return -((((unsigned short *)param_1->f4)[2] + 3) & 0xfffffffc);
}
