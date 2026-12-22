// 0x004721b1 MATCH flags=-3 -r- size=102
// refs: 0x00484c5b 0x00484be3 0x00484b17 imports
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
extern int __stdcall fn_00484be3(int, int, int);  // GUESS: an import (SetWindowLong)
extern int __stdcall fn_00484b17(int, int, int, int, int, int, int);  // GUESS: an import (SetWindowPos)
int __stdcall fn_004721b1(int w, int index, int remove, int add, int posFlags)  // GUESS: changes bits of a window long; 1 when it changed
{
    int old;
    int updated;
    old = fn_00484c5b(w, index);
    updated = (~remove & old) | add;
    if (old == updated)
        return 0;
    fn_00484be3(w, index, updated);
    if (posFlags)
        fn_00484b17(w, 0, 0, 0, 0, 0, posFlags | 0x17);
    return 1;
}
