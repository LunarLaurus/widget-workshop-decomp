// 0x0047486a MATCH flags=-3 -r- size=207
// refs: imports 0x00484c91 0x00484c55 0x00484b11 0x00484a75 0x00484a45 0x00484b17
struct Pt { int x; int y; };  // GUESS
struct Rc { int left; int top; int right; int bottom; };  // GUESS
struct Rc2 { Pt p1; Pt p2; };  // GUESS
extern int __stdcall fn_00484c91(int);  // GUESS: an import (GetParent)
extern int __stdcall fn_00484c55(int, Rc2*);  // GUESS: an import (GetWindowRect)
extern int __stdcall fn_00484b11(int, Pt*);  // GUESS: an import (ScreenToClient)
extern int __stdcall fn_00484a75(Rc2*, Rc*);  // GUESS: an import (EqualRect)
extern int __stdcall fn_00484a45(int, int, int, int, int, int, int, int);  // GUESS: an import (DeferWindowPos)
extern int __stdcall fn_00484b17(int, int, int, int, int, int, int);  // GUESS: an import (SetWindowPos)
void __stdcall fn_0047486a(int* defer, int hwnd, Rc* r)  // GUESS: moves a child window unless it is already there
{
    int parent;
    Rc2 a;
    parent = fn_00484c91(hwnd);
    if (defer == 0 || *defer != 0) {
        fn_00484c55(hwnd, &a);
        fn_00484b11(parent, &a.p1);
        fn_00484b11(parent, &a.p2);
        if (!fn_00484a75(&a, r)) {
            if (defer)
                *defer = fn_00484a45(*defer, hwnd, 0, r->left, r->top, r->right - r->left, r->bottom - r->top, 0x14);
            else
                fn_00484b17(hwnd, 0, r->left, r->top, r->right - r->left, r->bottom - r->top, 0x14);
        }
    }
}
