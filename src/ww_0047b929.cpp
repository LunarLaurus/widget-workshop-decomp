// 0x0047b929 MATCH flags=-3 -r- size=80
// refs: 0x00484c5b 0x00484d15 0x00484871 imports, data 0x004a0904 a class name
extern int __stdcall fn_00484c5b(int, int);  // GUESS: an import (GetWindowLong)
extern int __stdcall fn_00484d15(int, char*, int);  // GUESS: an import (GetClassName)
extern int __stdcall fn_00484871(char*, char*);  // GUESS: an import (lstrcmpi)
char __stdcall fn_0047b929(int w, int style)  // GUESS: whether a window is a combo box with the given style
{
    char name[12];
    if (w == 0)
        return 0;
    if ((fn_00484c5b(w, -0x10) & 0xf) != style)
        return 0;
    fn_00484d15(w, name, 10);
    return fn_00484871(name, "combobox") == 0;
}
