// 0x0044dae5 MATCH flags=-3 -r- size=72
// refs: 0x0041e50a 0x0044da9d 0x0041e713 members
#pragma pack(1)
struct Obj { char pad_00[0x146]; double f146; char pad_14e[0x55]; char f1a3; };  // GUESS
#pragma pack()
extern void fn_0041e50a(Obj*);  // GUESS
extern void fn_0044da9d(Obj*);  // GUESS
extern void fn_0041e713(Obj*, int);  // GUESS
void fn_0044dae5(Obj* o)  // GUESS: reads the value and clears it when it is zero
{
    fn_0041e50a(o);
    fn_0044da9d(o);
    if (o->f146 == 0.0f)
        fn_0041e713(o, 0);
    o->f1a3 = 0x1d;
}
