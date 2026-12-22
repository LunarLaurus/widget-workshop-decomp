// 0x004601f6 MATCH flags=-3 -r- size=136
// refs: 0x0045ff85 opens a key, 0x0048506f 0x00485063 0x00484c67 0x00484955 imports, data 0x0049cc1b a format
struct Obj { char pad_00[0x74]; int f74; char pad_78[0xc]; int f84; };  // GUESS
extern int fn_0045ff85(Obj*, int);  // GUESS: opens a registry key
extern int __stdcall fn_0048506f(int, int, int, int, int*, int);  // GUESS: an import (RegSetValueEx)
extern int __stdcall fn_00485063(int);  // GUESS: an import (RegCloseKey)
extern int fn_00484c67(char*, char*, int);  // GUESS: an import (wsprintf)
extern int __stdcall fn_00484955(int, int, char*, int);  // GUESS: an import (WritePrivateProfileString)
inline int isZero(int v) { if (!(v != 0)) return 1; return 0; }
int fn_004601f6(Obj* o, int section, int key, int value)  // GUESS: stores a value in the registry or in the profile
{
    int k;
    int r;
    char buf[0x10];
    if (o->f74) {
        k = fn_0045ff85(o, section);
        if (k == 0)
            return 0;
        r = fn_0048506f(k, key, 0, 4, &value, 4);
        fn_00485063(k);
        return isZero(r);
    }
    fn_00484c67(buf, "%d", value);
    return fn_00484955(section, key, buf, o->f84);
}
