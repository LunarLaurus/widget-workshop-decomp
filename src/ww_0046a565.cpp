// 0x0046a565 MATCH flags=-3 -r- size=253
// refs: 0x0046c581 makes a scratch copy, imports 0x004847e1 0x004847c3 0x00484871, 0x0046a25a, 0x0046a9ac, 0x0046c5ee
struct Entry { char* text; int f4; int f8; int isNone() { return f4 == 0; } };  // GUESS: 12 bytes each
struct Obj { char pad_00[8]; Entry* entries; char pad_0c[0x1c]; int f28; };  // GUESS
extern char* fn_0046c581(char*, int);  // GUESS: makes a scratch copy of a string
extern int __stdcall fn_004847e1(char*, char*);  // GUESS: an import (lstrcpy)
extern int __stdcall fn_004847c3(char*);  // GUESS: an import (lstrlen)
extern int __stdcall fn_00484871(int, char*);  // GUESS: an import (lstrcmpi)
extern int __stdcall fn_0046a25a(char*, int, int);  // GUESS
extern void fn_0046a9ac(char*, int, int);  // GUESS
extern void fn_0046c5ee(char*, int);  // GUESS: releases a scratch copy
int fn_0046a565(Obj* o, char* s, int idx, int key, int n, int arg)  // GUESS: strips the suffix n from the entry text when it matches key
{
    char* buf;
    int pos;
    int hit;
    char saved;
    if (o->entries[idx].isNone())
        return 0;
    buf = fn_0046c581(s, 0x104);
    fn_004847e1(buf, o->entries[idx].text);
    pos = fn_004847c3(buf) - (fn_0046a25a(buf, 0, 0) - 1);
    hit = 0;
    if (pos == n) {
        saved = buf[pos];
        buf[n] = 0;
        hit = fn_00484871(key, buf) == 0;
        buf[pos] = saved;
    }
    if (hit)
        fn_004847e1(buf, buf + n);
    else if (o->f28 != -1)
        fn_0046a9ac(buf, o->f28, arg);
    fn_0046c5ee(s, -1);
    return 1;
}
