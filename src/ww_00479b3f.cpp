// 0x00479b3f MATCH flags=-3 -r- size=37
// refs: call 0x0045d56a, call 0x0047b327
extern char* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
extern int fn_0047b327(char*, int);  // GUESS
int __stdcall fn_00479b3f(int a)  // GUESS: stdcall (ret 4)
{
    int r = fn_0047b327(fn_0045d56a() + 0xe4, a);
    return r;
}
