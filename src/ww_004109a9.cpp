// 0x004109a9 MATCH flags=-3 -r- size=41
// refs: call 0x004847a5, call 0x004106b0, data 0x0049028f
struct S { char pad_00[8]; void* f8; };  // GUESS
extern char g_0049028f[];  // GUESS: a message string
extern void* __stdcall fn_004847a5(void*);  // GUESS: an import (Win32, stdcall)
extern void fn_004106b0(char*);  // GUESS: reports an error
void* fn_004109a9(S* p)
{
    void* r = fn_004847a5(p->f8);
    if (r == 0)
        fn_004106b0(g_0049028f);
    return r;
}
