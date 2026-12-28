// OPEN: not yet the target's code. DISTANCE order=9 size=8 slots=3 regs_local=0 regs_eval=0 bytes=23
// 0x00419d61 OPEN flags=-3 -r- size=53
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int fn_0041a49b(int);
extern int __stdcall fn_0047f514(int, int, int, int, int, int, int, int*, int*);
extern int __stdcall fn_00485063(int);

void fn_00419d61(int root, char name)
{
    int v0;
    int key = 0;
    int base;

    base = v0 = fn_0041a49b(root);
    if ((short)key != 0) {
        fn_00485063(base);
    }
}
