// 0x0045e846 MATCH flags=-3 -r- size=346
// NOTE: the two unreachable statement pairs after each continue are present in the original (inc/inc after a jmp); removing them changes the bytes
// refs: 0x0046c581 makes room, import 0x004847c3 lstrlen, 0x004847e1 lstrcpy, 0x0046c5ee sets the length
struct Str { char* f0; int f4; int f8; };  // GUESS: buffer, length, capacity
extern char* fn_0046c581(Str*, int);  // GUESS: makes room and returns the buffer
extern void fn_0046c5ee(Str*, int);  // GUESS: sets the length
extern int __stdcall fn_004847c3(char*);  // GUESS: an import (lstrlen)
extern int __stdcall fn_004847e1(char*, char*);  // GUESS: an import (lstrcpy)
void __stdcall fn_0045e846(Str* out, char* fmt, char** args, int n)  // GUESS: expands %1 to %9 of a format string
{
    int len;
    char* p;
    int idx;
    char* q;
    int idx2;
    len = 0;
    p = fmt;
    while (*p) {
        if (*p == '%' && p[1] >= '1' && p[1] <= '9') {
            idx = p[1] - '1';
            p += 2;
            if (idx >= n) {
                len++;
                continue;
            }
            if (args[idx])
                len += fn_004847c3(args[idx]);
            continue;
            len++;
            p++;
        }
        p++;
        len++;
    }
    p = fmt;
    q = fn_0046c581(out, len);
    while (*p) {
        if (*p == '%' && p[1] >= '1' && p[1] <= '9') {
            idx2 = p[1] - '1';
            p += 2;
            if (idx2 >= n) {
                *q = '?';
                q++;
                continue;
            }
            if (args[idx2]) {
                fn_004847e1(q, args[idx2]);
                q += fn_004847c3(q);
            }
            continue;
            *q = *p;
            p++;
            q++;
        }
        *q = *p;
        p++;
        q++;
    }
    fn_0046c5ee(out, q - out->f0);
}
