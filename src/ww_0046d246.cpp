// 0x0046d246 MATCH flags=-3 -O1 -r- size=63
// refs: 0x004848ad and 0x0048484d imports (enter and leave a critical section), slot 37 of the object's virtual table, data 0x004a36d4 0x004a3710
struct Obj;  // GUESS
struct Vt { void* s[37]; void (*f37)(Obj*, int, int); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_004a36d4[];
extern Obj* g_004a3710;
extern void __stdcall fn_004848ad(void*);  // GUESS: an import (EnterCriticalSection)
extern void __stdcall fn_0048484d(void*);  // GUESS: an import (LeaveCriticalSection)
void fn_0046d246()  // GUESS: destroys the shared object under the lock
{
    fn_004848ad(g_004a36d4);
    if (g_004a3710) {
        g_004a3710->vt->f37(g_004a3710, 1, 1);
        g_004a3710 = 0;
    }
    fn_0048484d(g_004a36d4);
}
