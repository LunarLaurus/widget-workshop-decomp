// 0x0046c9d2 MATCH flags=-3 -r- size=75
// refs: 0x00484d03 an import
struct Obj { char pad_00[0x1c]; int f1c; int f20; int f24; int f28; int f2c; char pad_30[4]; int f34; char pad_38[0x1c]; char f54[8]; int f5c; };  // GUESS
extern void __stdcall fn_00484d03(void*);  // GUESS: an import (InitializeCriticalSection)
void fn_0046c9d2(Obj* o)  // GUESS: resets the object's state
{
    o->f1c = 0;
    o->f20 = 0;
    o->f28 = 0;
    o->f2c = 0;
    o->f34 = 0;
    o->f5c = 0;
    fn_00484d03(o->f54);
    o->f24 = 1;
}
