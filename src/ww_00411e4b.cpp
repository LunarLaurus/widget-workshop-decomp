// 0x00411e4b MATCH flags=-3 -r- size=57
// refs: 0x0041082a finds a resource, 0x004109a9 locks it
struct Rec { int a; int b; int c; };  // GUESS: a three-word resource descriptor
struct Pair { int a; int b; };  // GUESS
extern void fn_0041082a(Rec*, int, short, int);  // GUESS: finds a resource
extern Pair* fn_004109a9(Rec*);  // GUESS: locks a resource
void fn_00411e4b(Pair* out, unsigned short id)  // GUESS: the pair stored in a resource
{
    Rec r;
    fn_0041082a(&r, 0x3f5, id, 0);
    *out = *fn_004109a9(&r);
}
