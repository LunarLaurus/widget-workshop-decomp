// 0x00466b61 MATCH flags=-3 -r- size=77
// refs: 0x0045f830 0x0045f76e 0x00472bd7 members, 0x004849b5 an import, data 0x004a3624
struct Obj { char pad_00[0x3c]; int f3c; int f40; };  // GUESS
extern int g_004a3624;
extern void fn_0045f830(int, int);  // GUESS
extern int __stdcall fn_0045f76e(int, int*);  // GUESS
extern void __stdcall fn_00472bd7(Obj*);  // GUESS
extern int __stdcall fn_004849b5(int, int);  // GUESS: an import
int fn_00466b61(Obj* o)  // GUESS: runs a modal loop and cleans up
{
    int r;
    fn_0045f830(g_004a3624, 0);
    r = fn_0045f76e(o->f3c, &o->f40);
    if (o->f40)
        fn_004849b5(o->f40, 0);
    fn_00472bd7(o);
    return r;
}
