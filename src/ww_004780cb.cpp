// 0x004780cb MATCH flags=-3 -r- size=87
// refs: 0x004849fd 0x00484a99 imports
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern int __stdcall fn_004849fd(int);  // GUESS: an import
extern int __stdcall fn_00484a99(int);  // GUESS: an import
void fn_004780cb(Obj* o, int mode)  // GUESS: brings a window forward for most show modes
{
    int h;
    if (mode == 0 || mode == 6 || mode == 7 || mode == 8 || mode == 4)
        return;
    fn_004849fd(o->f1c);
    h = fn_00484a99(o->f1c);
    if (h && h != o->f1c)
        fn_004849fd(h);
}
