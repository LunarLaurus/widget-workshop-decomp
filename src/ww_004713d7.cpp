// 0x004713d7 MATCH flags=-3 -r- size=70
// refs: 0x00474532, 0x0047466c
struct Info { int f0; int f4; int f8; int fc; int f10; int f14; };  // GUESS
struct Obj;  // GUESS
extern void fn_00474532(Obj*, int, int*, int*);  // GUESS
extern int fn_0047466c(Obj*, int, Info*);  // GUESS
int fn_004713d7(Obj* o, int b)  // GUESS: a position, less the thumb size when the info is available
{
    int x4;
    int x8;
    Info info;
    fn_00474532(o, b, &x4, &x8);
    info.f4 = 2;
    if (fn_0047466c(o, b, &info))
        x8 -= info.f10;
    return x8;
}
