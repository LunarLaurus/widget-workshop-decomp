// OPEN: not yet the target's code. DISTANCE order=93 size=47 slots=49 regs_local=0 regs_eval=1 bytes=172
// 0x00416185 OPEN flags=-3 -r- size=228
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0046bfd4 constructor and 0x0046c070 destructor of the 12-byte helper object, 0x0047b794 fills it from an id, 0x0047b803
// stores its text, 0x004763b4 and 0x004761c1 create the window, 0x00484cc7 GetMenu (import thunk), 0x004759e6 and 0x0047438c finish
// it, g_0049fb70 a class record; creates a window for an id and returns whether it worked

struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;  // GUESS
    CString();                  // 0x0046bfd4
    ~CString();                 // 0x0046c070
};
extern int fn_00469c56(CString*, int);
struct Window;
struct Holder {
    char d[4];  // GUESS
};
extern void __stdcall fn_004829b0(Holder* holder, int text, int a, int b);  // GUESS: the callee removes its arguments
extern int fn_004763b4(Window*, int a, int id);
extern int fn_004761c1(Window*, int r, int holderValue, int a3, char* record, int a4, int id16, int zero, int a5);
extern "C" int __stdcall GetMenu(int hwnd);
extern void fn_00410b5b(Window*, int id16);
extern void __stdcall fn_0047ce07(int hwnd, int cmd, int a, int b, int c, int d);  // GUESS: the callee removes its arguments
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

int fn_00416185(Window* p, int id, int a3, int a4, int a5)
{
    p->f88 = id;
    CString h;
    if (fn_00469c56(&h, id))
        fn_004829b0(&p->holder, h.first, 0, 10);
    if (!fn_004761c1(p, fn_004763b4(p, a3, id), *(int*)&p->holder, a3, g_0049fb70, a4, (unsigned short)id, 0, a5))
        return 0;
    p->menu = GetMenu(p->hwnd);
    fn_00410b5b(p, (unsigned short)id);
    if (a5 == 0)
        fn_0047ce07(p->hwnd, 0x364, 0, 0, 1, 1);
    return 1;
}
