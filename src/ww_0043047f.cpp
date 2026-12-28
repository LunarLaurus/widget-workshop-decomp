// OPEN: not yet the target's code. DISTANCE order=33 size=26 slots=10 regs_local=0 regs_eval=1 bytes=46
// 0x0043047f OPEN flags=-3 -r- size=54
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: call 0x0045fee2, call 0x00485081, call 0x00485063
extern int fn_0045fee2(int);  // GUESS: opens the root key
extern int __stdcall fn_00484b17(int, int, int, int, int, int, int, int*, int*);  // GUESS: an import (RegCreateKeyEx)
extern int __stdcall fn_004725c3(int);  // GUESS: an import (RegCloseKey)
int fn_0043047f(int root, int name)  // GUESS: opens a registry key and returns its handle
{
    int key = 0;
    int base;
    int disp;
    base = fn_0045fee2(root);
    if (base == 0)
        return 0;
    fn_00484b17(base, name, 0, 0, 0, 0x2001f, 0, &key, &disp);
    fn_004725c3(base);
    return key;
}
