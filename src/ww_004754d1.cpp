// 0x004754d1 MATCH flags=-3 -r- size=71
// refs: 0x00484aa5 an import
struct Obj { char pad_00[0x1c]; int f1c; };  // GUESS
struct Msg { int f0; unsigned f4; };  // GUESS
extern int __stdcall fn_00484aa5(int, Msg*);  // GUESS: an import
int fn_004754d1(Obj* o, Msg* m)  // GUESS: passes keyboard and mouse messages on
{
    if (!((m->f4 >= 0x100 && m->f4 <= 0x108) || (m->f4 >= 0x200 && m->f4 <= 0x209)))
        return 0;
    return fn_00484aa5(o->f1c, m);
}
