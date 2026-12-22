// 0x0045ff85 MATCH flags=-3 -r- size=80
// refs: call 0x0045fee2, call 0x00485081, call 0x00485063
extern int fn_0045fee2(int);  // GUESS: opens the root key
extern int __stdcall fn_00485081(int, int, int, int, int, int, int, int*, int*);  // GUESS: an import (RegCreateKeyEx)
extern int __stdcall fn_00485063(int);  // GUESS: an import (RegCloseKey)
int fn_0045ff85(int root, int name)  // GUESS: opens a registry key and returns its handle
{
    int key = 0;
    int base;
    int disp;
    base = fn_0045fee2(root);
    if (base == 0)
        return 0;
    fn_00485081(base, name, 0, 0, 0, 0x2001f, 0, &key, &disp);
    fn_00485063(base);
    return key;
}
