// 0x0047b803 MATCH flags=-3 -r- size=155
// refs: 0x0047bc4c strchr, 0x0046c057 resets a string, 0x004847c3 lstrlen import, 0x0046c61e makes room, 0x0047bb70 memcpy
struct Str { char* f0; int f4; int f8; };  // GUESS: buffer, length, capacity
extern char* fn_0047bc4c(char*, int);  // GUESS: strchr
extern void fn_0046c057(Str*);  // GUESS: resets a string
extern int __stdcall fn_004847c3(char*);  // GUESS: an import (lstrlen)
extern char* fn_0046c61e(Str*, int);  // GUESS: makes room and returns the buffer
extern void* fn_0047bb70(void*, void*, unsigned);  // GUESS: memcpy
int __stdcall fn_0047b803(Str* o, char* s, int n, char sep)  // GUESS: copies the nth field of a delimited text
{
    char* e;
    int len;
    if (!s)
        return 0;
    while (n--) {
        s = fn_0047bc4c(s, sep);
        if (!s) {
            fn_0046c057(o);
            return 0;
        }
        s++;
    }
    e = fn_0047bc4c(s, sep);
    len = !e ? fn_004847c3(s) : e - s;
    fn_0047bb70(fn_0046c61e(o, len), s, len);
    return 1;
}
