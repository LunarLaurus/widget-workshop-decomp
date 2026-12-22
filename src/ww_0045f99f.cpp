// 0x0045f99f MATCH flags=-3 size=35
// refs: data 0x004a3624
struct Obj;  // GUESS
struct Vt { void* s[27]; void (*f27)(Obj*, int, int, int); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern Obj* g_004a3624;
void __stdcall fn_0045f99f(int a, int b, int c)  // GUESS: forwards to a virtual method of a global object
{
    g_004a3624->vt->f27(g_004a3624, a, b, c);
}
