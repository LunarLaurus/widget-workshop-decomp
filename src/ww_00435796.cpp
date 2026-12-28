// OPEN: not yet the target's code. DISTANCE order=85 size=138 slots=30 regs_local=0 regs_eval=1 bytes=83
// 0x00435796 OPEN flags=-3 -r- size=111
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct Obj { void* vt; int f4; int f8; int fc; int f10; };  // GUESS
extern char g_00495480[];
extern char g_0049cd5c[];
extern int* g_004a4330;
// refs: data 0x004a08c8, data 0x0049cd5c, data 0x004a4330
Obj* fn_00435796(Obj* p)
{
    p->vt = g_00495480;
    ++*g_004a4330;
    p->vt = g_0049cd5c;
    p->f4 = 0;
    p->f8 = p->fc = p->f10 = 0;
    ++*g_004a4330;
    return p;
}
