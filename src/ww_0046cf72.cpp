// 0x0046cf72 MATCH flags=-3 -r- size=94
// refs: 0x00484cd3 an import (GetKeyState)
struct Msg { int f0; int what; int key; unsigned flags; };  // GUESS
extern short __stdcall fn_00484cd3(int);  // GUESS: an import (GetKeyState)
int __stdcall fn_0046cf72(Msg* m)  // GUESS: whether F1 was pressed alone
{
    return m->what == 0x100 && m->key == 0x70 && !(((unsigned short)((m->flags >> 16) & 0xffff)) & 0x4000)
        && fn_00484cd3(0x10) >= 0 && fn_00484cd3(0x11) >= 0 && fn_00484cd3(0x12) >= 0;
}
