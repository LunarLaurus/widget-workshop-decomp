// 0x0046cf23 MATCH flags=-3 -r- size=79
// refs: 0x0045d56a the per-thread record, 0x00484a1b an import, 0x0046c933 the current thread's object, slot 18 of its virtual table
struct Obj;  // GUESS
struct Vt { void* s[18]; void (*f18)(Obj*, int, int); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Rec { char pad_00[0x1ac]; int f1ac; };  // GUESS
extern Rec* fn_0045d56a();  // GUESS: the per-thread record
extern int __stdcall fn_00484a1b(int, int, int, int);  // GUESS: an import
extern Obj* fn_0046c933();  // GUESS: the current thread's object
void __stdcall fn_0046cf23(int a, int b, int c)  // GUESS: forwards a message to the system, or to the thread's object
{
    Obj* cur;
    if (a < 0 && a != 0x8001)
        fn_00484a1b(fn_0045d56a()->f1ac, a, b, c);
    else {
        cur = fn_0046c933();
        cur->vt->f18(cur, a, c);
    }
}
