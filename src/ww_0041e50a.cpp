// 0x0041e50a MATCH flags=-3 -r- size=100
// refs: 0x0041e697 handles one value, 0x0041e4c8 fills the values
#pragma pack(1)
struct Obj { char pad_00[0x12]; unsigned short count; char pad_14[0x129]; char f13d; char pad_13e[0x18]; double values[1]; };  // GUESS: the values are at 0x156
#pragma pack()
extern void fn_0041e697(Obj*, int);  // GUESS: handles one value
extern void fn_0041e4c8(Obj*);  // GUESS: fills the values
void fn_0041e50a(Obj* o)  // GUESS: sets every value to the unset marker when enabled, otherwise fills them
{
    int i;
    double* p;
    if (o->f13d) {
        i = 0;
        for (p = o->values; o->count > i; i++, p++) {
            *p = -8.888e-88;
            fn_0041e697(o, i);
        }
    } else
        fn_0041e4c8(o);
}
