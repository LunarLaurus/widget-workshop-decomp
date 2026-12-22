// 0x0045fb34 MATCH flags=-3 -r- size=46
// refs: 0x00484805 an import, data 0x0049ca70 a name
#pragma pack(1)
struct Obj { char pad_00[0x7c]; char* f7c; char pad_80[0x3c]; short fbc; short fbe; };  // GUESS
#pragma pack()
extern short __stdcall fn_00484805(char*);  // GUESS: an import (RegisterWindowMessage)
void fn_0045fb34(Obj* o)  // GUESS: registers two window messages
{
    o->fbc = fn_00484805(o->f7c);
    o->fbe = fn_00484805("system");
}
