// 0x0045e9b8 MATCH flags=-3 -r- size=41
// refs: 0x0045e808
struct Pair { int a; int b; };  // GUESS
extern void __stdcall fn_0045e808(int, int, Pair*, int);  // GUESS
void __stdcall fn_0045e9b8(int a, int b, int c, int d)  // GUESS: wraps two values in a pair for the request
{
    Pair p;
    p.a = c;
    p.b = d;
    fn_0045e808(a, b, &p, 2);
}
