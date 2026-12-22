// 0x0041c25b MATCH flags=-3 size=32
struct Sub { char c; };  // GUESS
struct S { char pad[110]; Sub sub; };  // GUESS
extern Sub* fn_00411802(Sub*, short);
extern int fn_004118e5(Sub*);
// refs: call 0x00411802, call 0x004118e5
int fn_0041c25b(S* p, short i)
{
    return fn_004118e5(fn_00411802(&p->sub, i));
}
