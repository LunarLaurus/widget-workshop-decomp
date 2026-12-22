// 0x00425eaa MATCH flags=-3 -r- size=102
struct Z { char pad[0x1c]; int f1c; };  // GUESS
struct Q { char pad[0x28]; Z* f28; };  // GUESS
struct Pt { int a; int b; };  // GUESS
struct Sh {
    short s0; short s1;
    void set(Pt t) { s1 = (short)t.a; s0 = (short)t.b; }  // GUESS
};  // GUESS
extern void __stdcall fn_00484cd9(int, Pt*);
inline Pt mk2(int a, int b) { Pt t; t.a = a; t.b = b; return t; }  // GUESS
inline Pt mk(int x, int y) { return mk2(x, y); }  // GUESS
Sh* fn_00425eaa(Sh* p, Q* q, Sh s)
{
    Pt t = mk(s.s1, s.s0);
    fn_00484cd9(q->f28->f1c, &t);
    p->set(t);
    return p;
}
