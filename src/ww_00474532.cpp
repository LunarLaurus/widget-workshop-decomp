// 0x00474532 MATCH flags=-3 -r- size=87
struct W;  // GUESS
struct Vt { void* s[16]; W* (*f10)(W*, int); };  // GUESS
extern int __stdcall fn_00484c7f(int, int, int, int);
struct W {
    Vt* vt; char pad[0x18]; int f1c;
    int send(int s, int x, int y) { return fn_00484c7f(f1c, s, x, y); }  // GUESS
};  // GUESS
// refs: call 0x00484c7f
int fn_00474532(W* p, int a, int b, int c)
{
    W* w;
    if ((w = p->vt->f10(p, a)) != 0)
        return w->send(2, b, c);
    return fn_00484c7f(p->f1c, a, b, c);
}
