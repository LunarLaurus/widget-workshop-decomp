// OPEN: not yet the target's code. DISTANCE order=179 size=599 slots=57 regs_local=0 regs_eval=0 bytes=28
// 0x00419d61 OPEN flags=-3 -r- size=53
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: call 0x0045fee2, call 0x00485081, call 0x00485063
extern int fn_0041a49b(int);  // GUESS: opens the root key
extern int __stdcall fn_0047f514(int, int, int, int, int, int, int, int*, int*);  // GUESS: an import (RegCreateKeyEx)
extern int __stdcall fn_00485063(int);  // GUESS: an import (RegCloseKey)
int fn_00419d61(int root, int name)  // GUESS: opens a registry key and returns its handle
{
    int key = 0;
    int base;
    int disp;
    base = fn_0041a49b(root);
    if (base == 0)
        return 0;
    fn_0047f514(base, name, 0, 0, 0, 0x2001f, 0, &key, &disp);
    fn_00485063(base);
    return key;
}
