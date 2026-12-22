// 0x0047007c MATCH flags=-3 -r- size=51
// refs: 0x00484bad an import, 0x00475076 0x00466ce5 members, data 0x004a3630
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
extern int g_004a3630;
extern int __stdcall fn_00484bad(int, int);  // GUESS: an import (SetWindowText)
extern void fn_00475076(Obj*, int);  // GUESS
extern void fn_00466ce5(Obj*);  // GUESS
void fn_0047007c(Obj* o)  // GUESS: sets the title and shows the window
{
    int title = g_004a3630;
    fn_00484bad(o->f1c, title);
    fn_00475076(o, 0);
    fn_00466ce5(o);
}
