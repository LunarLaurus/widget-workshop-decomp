// 0x0046a25a MATCH flags=-3 -r- size=137
// refs: 0x00484db1 an import, 0x0047b8a0 copies a string
extern short __stdcall fn_00484db1(char*, char*, short);  // GUESS: an import (resolves a path)
extern void __stdcall fn_0047b8a0(char*, char*, int);  // GUESS: copies up to n characters
int __stdcall fn_0046a25a(char* path, char* out, int size)  // GUESS: the file name part of a path
{
    char* name;
    char* p;
    if (out == 0)
        return fn_00484db1(path, 0, 0);
    if (fn_00484db1(path, out, size)) {
        name = path;
        for (p = path; *p; p++) {
            if (*p == 0x5c || *p == '/' || *p == ':')
                name = p + 1;
        }
        fn_0047b8a0(out, name, size);
    }
    return 0;
}
