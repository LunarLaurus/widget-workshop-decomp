// 0x0041a49b MATCH flags=-3 -r- size=105
// refs: 0x00484b47 an import, 0x0041a44e cleans the text
struct Obj { char pad_00[4]; int f4; char pad_08[6]; char text[1]; };  // GUESS: the text is at 0xe
extern int __stdcall fn_00484b47(int, int, int, void*);  // GUESS: an import (SendMessage)
extern void fn_0041a44e(char*);  // GUESS: cleans the text
char* fn_0041a49b(Obj* o)  // GUESS: the text of an edit control
{
    int n;
    fn_00484b47(o->f4, 0xc8, 1, 0);
    n = fn_00484b47(o->f4, 0xd, 0xff, o->text);
    fn_00484b47(o->f4, 0xc8, 0, 0);
    o->text[n] = 0;
    fn_0041a44e(o->text);
    return o->text;
}
