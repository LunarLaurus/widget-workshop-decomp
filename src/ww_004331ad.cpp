// 0x004331ad MATCH flags=-3 -r- -O1 -Ov size=82
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#pragma pack(1)
struct A { char pad0[4932]; int f1344; };
struct B { char pad0[212]; int fd4; };
#pragma pack()
extern int fn_0045ddfc(B *, int);
extern void fn_00424778(void *);
extern A *g_004a2944;
extern void *g_004a2848;
int fn_004331ad(B *param_1, int param_2)
{
    int unused = 0;
    fn_0045ddfc(param_1, param_2);
    if (param_1->fd4 != 0 && g_004a2944 != 0 && g_004a2848 != 0 && g_004a2944->f1344 == 0) {
        fn_00424778(g_004a2848);
    }
    return 1;
}
