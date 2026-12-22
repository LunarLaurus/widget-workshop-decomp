// 0x00419ba9 MATCH flags=-3 -r- size=113
// refs: 0x00484c4f 0x00484b47 imports, 0x00419ad8 a text test, 0x0047bddc strncpy
struct Obj { char pad_00[4]; int f4; char pad_08[0x10c]; char f114[1]; };  // GUESS
extern int __stdcall fn_00484c4f(int, char*, int);  // GUESS: an import (GetWindowText)
extern int __stdcall fn_00484b47(int, int, int, char*);  // GUESS: an import (SendMessage)
extern char fn_00419ad8(Obj*, char*);  // GUESS: whether the text is acceptable
extern char* fn_0047bddc(char*, char*, int);  // GUESS: strncpy
void fn_00419ba9(Obj* o)  // GUESS: keeps the text when it is acceptable, otherwise puts the saved one back
{
    char buf[256];
    fn_00484c4f(o->f4, buf, 0x100);
    if (!fn_00419ad8(o, buf))
        fn_00484b47(o->f4, 0xc, 0, o->f114);
    else
        fn_0047bddc(o->f114, buf, 0x100);
}
