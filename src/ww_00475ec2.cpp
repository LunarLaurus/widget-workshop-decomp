// 0x00475ec2 MATCH flags=-3 -r- size=142
// refs: 0x00484a9f 0x004849b5 imports, 0x00482860 operator delete[]
struct Obj { char pad_00[0x9c]; int f9c; int* fa0; };  // GUESS: a use count and a zero-ended array of handles
extern int __stdcall fn_00484a9f(int);  // GUESS: an import
extern int __stdcall fn_004849b5(int, int);  // GUESS: an import
extern void fn_00482860(void*);  // GUESS: operator delete[]
void fn_00475ec2(Obj* o)  // GUESS: drops one use; the last one closes every handle and frees the array
{
    int i;
    if (o->f9c && --o->f9c == 0 && o->fa0) {
        for (i = 0; o->fa0[i]; i++) {
            if (fn_00484a9f(o->fa0[i]))
                fn_004849b5(o->fa0[i], 1);
        }
        fn_00482860(o->fa0);
        o->fa0 = 0;
    }
}
