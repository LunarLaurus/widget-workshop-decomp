// 0x004653bf MATCH flags=-3 -r- size=142
// refs: 0x00484fc7 0x00484ee3 imports, 0x00479b3f, 0x0046544d
struct Obj { char pad_00[4]; int f4; int f8; char pad_0c[0x20]; int f2c; };  // GUESS
extern int __stdcall fn_00484fc7(int);  // GUESS: an import
extern int __stdcall fn_00484ee3(int, int);  // GUESS: an import
extern int __stdcall fn_00479b3f(int);  // GUESS
extern void fn_0046544d(Obj*);  // GUESS
int fn_004653bf(Obj* o, unsigned msg)  // GUESS
{
    int a;
    int r;
    a = fn_00484fc7(msg);
    switch (msg) {
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 16:
        r = fn_00479b3f(fn_00484ee3(o->f8, a));
        if (o->f2c == a)
            return r;
        o->f2c = a;
        fn_0046544d(o);
        return r;
    default:
        if (o->f4)
            fn_00484ee3(o->f4, a);
        return fn_00479b3f(fn_00484ee3(o->f8, a));
    }
}
