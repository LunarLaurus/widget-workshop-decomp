// OPEN: not yet the target's code. DISTANCE order=69 size=101 slots=19 regs_local=0 regs_eval=0 bytes=69
// 0x00437900 OPEN flags=-3 -r- size=188
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
struct W;  // GUESS
struct Vt { void* s[16]; W* (*f10)(W*, int); };  // GUESS
extern int __stdcall fn_004379bc(int, int, int, int);
struct W {
    Vt* vt; char pad[0x18]; int f1c;
    int send(int s, int x, int y) { return fn_004379bc(f1c, s, x, y); }  // GUESS
};  // GUESS
// refs: call 0x00484b8f
int fn_00437900(W* p, int a, int b, int c)
{
    W* w;
    if ((w = p->vt->f10(p, a)) != 0)
        return w->send(2, b, c);
    return fn_004379bc(p->f1c, a, b, c);
}
