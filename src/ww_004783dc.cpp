// 0x004783dc MATCH flags=-3 -O1 size=18
struct Sub { int a; };  // GUESS
struct Obj { char pad[160]; Sub sub; };  // GUESS
extern Obj* fn_0045d56a();
extern void fn_0047b41b(Sub*);
// refs: call 0x0045d56a, call 0x0047b41b
void fn_004783dc()
{
    fn_0047b41b(&fn_0045d56a()->sub);
}
