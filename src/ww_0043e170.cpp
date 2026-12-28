// OPEN: not yet the target's code. DISTANCE order=589 size=1864 slots=285 regs_local=3 regs_eval=3 bytes=262
// 0x0043e170 OPEN flags=-3 -r- size=363
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0046bfd4 constructor and 0x0046c070 destructor of the 12-byte helper object, 0x0047b794 fills it from an id, 0x0047b803
// stores its text, 0x004763b4 and 0x004761c1 create the window, 0x00484cc7 GetMenu (import thunk), 0x004759e6 and 0x0047438c finish
// it, g_0049fb70 a class record; creates a window for an id and returns whether it worked

struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;  // GUESS
    CString();                  // 0x0046bfd4
    ~CString();                 // 0x0046c070
};
extern int fn_0043f39f(CString*, int);
struct Window;
struct Holder {
    char d[4];  // GUESS
};
extern void __stdcall fn_00484d51(Holder* holder, int text, int a, int b);  // GUESS: the callee removes its arguments
extern int fn_0047bbe0(Window*, int a, int id);
extern int fn_00484d63(Window*, int r, int holderValue, int a3, char* record, int a4, int id16, int zero, int a5);
extern "C" int __stdcall GetMenu(int hwnd);
extern void fn_00484d39(Window*, int id16);
extern void __stdcall fn_0047438c(int hwnd, int cmd, int a, int b, int c, int d);  // GUESS: the callee removes its arguments
extern char g_0049fb70[];
#pragma pack(1)
struct Window {  // GUESS: field names and the unknown bytes
    char pad[0x1c];
    int hwnd;
    char pad2[0x38 - 0x20];
    int menu;
    char pad3[0x88 - 0x3c];
    int f88;
    char pad4[0xa8 - 0x8c];
    Holder holder;
};
#pragma pack()

int fn_0043e170(Window* p, int id, int a3, int a4, int a5)
{
    p->f88 = id;
    CString h;
    if (fn_0043f39f(&h, id))
        fn_00484d51(&p->holder, h.first, 0, 10);
    if (!fn_00484d63(p, fn_0047bbe0(p, a3, id), *(int*)&p->holder, a3, g_0049fb70, a4, (unsigned short)id, 0, a5))
        return 0;
    p->menu = GetMenu(p->hwnd);
    fn_00484d39(p, (unsigned short)id);
    if (a5 == 0)
        fn_0047438c(p->hwnd, 0x364, 0, 0, 1, 1);
    return 1;
}
