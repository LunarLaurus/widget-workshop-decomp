// 0x00425bac MATCH flags=-3 -r- size=70
// refs: 0x004402cc a trace marker, 0x004253c8, 0x0043ceae, 0x0043c3f0
#pragma pack(1)
struct Obj { char pad_00[0x3f]; int f3f; };  // GUESS
#pragma pack()
extern void fn_004402cc(int, int);  // GUESS: a trace marker
extern void fn_004253c8(Obj*);  // GUESS
extern int fn_0043ceae(int);  // GUESS
extern void fn_0043c3f0(int, int);  // GUESS
void fn_00425bac(Obj* o)  // GUESS: handles the object's attached item
{
    int t;
    if (o->f3f) {
        fn_004402cc(0x89, 0);
        t = o->f3f;
        fn_004253c8(o);
        fn_0043c3f0(fn_0043ceae(t), t);
    }
}
