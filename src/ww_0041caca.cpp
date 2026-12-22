// 0x0041caca MATCH flags=-3 -r- size=72
// refs: 0x00484ceb 0x00484c2b 0x00484cfd imports, 0x0047260b object of a window
#pragma pack(1)
struct Obj { char pad_00[0x1c]; int f1c; char pad_20[0x7c]; short f9c; };  // GUESS
#pragma pack()
struct Peer { char pad_00[0x1c]; int f1c; };  // GUESS
extern int __stdcall fn_00484ceb(int, int);  // GUESS: an import (GetDlgItem)
extern Peer* __stdcall fn_0047260b(int);  // GUESS: the object of a window handle
extern int __stdcall fn_00484c2b(int, int, int);  // GUESS: an import (InvalidateRect)
extern int __stdcall fn_00484cfd(int);  // GUESS: an import (UpdateWindow)
void fn_0041caca(Obj* o, short v)  // GUESS: stores the value and redraws the control
{
    Peer* c;
    o->f9c = v;
    c = fn_0047260b(fn_00484ceb(o->f1c, 0xa0));
    fn_00484c2b(c->f1c, 0, 0);
    fn_00484cfd(c->f1c);
}
