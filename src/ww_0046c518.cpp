// 0x0046c518 MATCH flags=-3 -r- size=50
struct S { int f0; };  // GUESS
struct T { int f0; };  // GUESS
extern int fn_0047bcd0(T*);
extern void fn_0046c4a1(S*, int, T*);
// refs: call 0x0046c4a1, call 0x0047bcd0
inline int key(T* t) { if (t == 0) return 0; return fn_0047bcd0(t); }  // GUESS
S* fn_0046c518(S* p, T* q)
{
    fn_0046c4a1(p, key(q), q);
    return p;
}
