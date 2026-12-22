// 0x004149c8 MATCH flags=-3 -r- size=94
// refs: 0x0046c933 the current thread's object, 0x00484cc7 and 0x00484ac3 imports, 0x0047b50c finds the object of a window
struct Obj;  // GUESS
struct Vt { void* s[19]; Obj* (*f19)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
struct Peer { int f0; int f4; };  // GUESS
extern Obj* fn_0046c933();  // GUESS: the current thread's object
extern int __stdcall fn_00484cc7(int);  // GUESS: an import (GetParent)
extern Peer* __stdcall fn_0047b50c(int);  // GUESS: the object of a window handle
extern int __stdcall fn_00484ac3(int, int, int);  // GUESS: an import (a window message)
void fn_004149c8(int msg)  // GUESS: sends a message to the main window of the current thread
{
    Obj* cur;
    Obj* t;
    cur = fn_0046c933() ? (t = fn_0046c933(), t->vt->f19(t)) : 0;
    if (cur) {
        int m = msg;
        Peer* h = fn_0047b50c(fn_00484cc7(cur->f1c));
        fn_00484ac3(h->f4, m, 0);
    }
}
