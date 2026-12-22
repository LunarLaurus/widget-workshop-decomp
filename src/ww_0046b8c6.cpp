// 0x0046b8c6 MATCH flags=-3 size=10
struct Obj { int a; };  // GUESS
extern Obj g_0049e650;
// refs: data 0x0049e650
Obj* fn_0046b8c6(int unused)  // GUESS: parameter list
{
    return &g_0049e650;
}
