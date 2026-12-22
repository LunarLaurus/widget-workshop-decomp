// 0x00469c56 MATCH flags=-3 -r- size=293
// refs: imports 0x004848ef 0x00484895, 0x0046accc maps an error code
struct File { char pad_00[4]; int handle; int isOpen; };  // GUESS
struct Err { char pad_00[8]; int code; int os; };  // GUESS
struct Sa { int length; int descriptor; int inherit; };  // GUESS: a security attributes record
extern int __stdcall fn_004848ef(char*, unsigned, int, Sa*, int, int, int);  // GUESS: an import (CreateFile)
extern int __stdcall fn_00484895();  // GUESS: an import (GetLastError)
extern int __stdcall fn_0046accc(int);  // GUESS: maps an error code
int fn_00469c56(File* f, char* name, unsigned mode, Err* err)  // GUESS: opens a file with C++ stream style mode bits
{
    unsigned access;
    int share;
    int create;
    int h;
    Sa sa;
    mode &= 0xffff7fff;
    f->isOpen = 0;
    f->handle = -1;
    switch (mode & 3) {
    case 0:
        access = 0x80000000;
        break;
    case 1:
        access = 0x40000000;
        break;
    case 2:
        access = 0xc0000000;
        break;
    }
    switch (mode & 0x70) {
    case 0x00:
    case 0x10:
        share = 0;
        break;
    case 0x20:
        share = 1;
        break;
    case 0x30:
        share = 2;
        break;
    case 0x40:
        share = 3;
        break;
    }
    sa.length = 12;
    sa.descriptor = 0;
    sa.inherit = (mode & 0x80) == 0;
    if (mode & 0x1000)
        create = 2;
    else
        create = 3;
    h = fn_004848ef(name, access, share, &sa, create, 0x80, 0);
    if (h == -1) {
        if (err) {
            err->os = fn_00484895();
            err->code = fn_0046accc(err->os);
        }
        return 0;
    }
    f->handle = h;
    f->isOpen = 1;
    return 1;
}
