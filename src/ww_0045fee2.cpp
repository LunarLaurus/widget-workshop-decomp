// 0x0045fee2 MATCH flags=-3 -r- size=163
// refs: imports 0x00485069 0x00485081 0x00485063, data 0x0049cae8 a key path
struct Obj { char pad_00[0x74]; int f74; char pad_78[0xc]; int f84; };  // GUESS
extern int __stdcall fn_00485069(unsigned, char*, int, int, int*);  // GUESS: an import (RegOpenKeyEx)
extern int __stdcall fn_00485081(int, int, int, int, int, int, int, int*, int*);  // GUESS: an import (RegCreateKeyEx)
extern int __stdcall fn_00485063(int);  // GUESS: an import (RegCloseKey)
extern char g_0049cae8[];
int fn_0045fee2(Obj* o)  // GUESS: opens the program key, the vendor key under it and the product key under that
{
    int c = 0;
    int a = 0;
    int b = 0;
    int disp;
    if (fn_00485069(0x80000001, g_0049cae8, 0, 0x2001f, &a) == 0) {
        if (fn_00485081(a, o->f74, 0, 0, 0, 0x2001f, 0, &b, &disp) == 0)
            fn_00485081(b, o->f84, 0, 0, 0, 0x2001f, 0, &c, &disp);
    }
    if (a)
        fn_00485063(a);
    if (b)
        fn_00485063(b);
    return c;
}
