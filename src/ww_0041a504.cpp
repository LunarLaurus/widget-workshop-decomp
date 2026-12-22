// 0x0041a504 MATCH flags=-3 -r- size=23
// refs: 0x00484b47 an import
struct Obj { char pad_00[4]; int f4; };  // GUESS
extern int __stdcall fn_00484b47(int, int, int, int);  // GUESS: an import
void fn_0041a504(Obj* o, int x)  // GUESS: sends message 0xc with x
{
    fn_00484b47(o->f4, 0xc, 0, x);
}
