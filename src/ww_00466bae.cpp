// 0x00466bae MATCH flags=-3 -r- size=65
// refs: 0x00472c05 0x004726b1 0x0045f830 members, 0x004849b5 an import, data 0x004a3624
struct Obj { char pad_00[0x40]; int f40; };  // GUESS
extern int g_004a3624;
extern int fn_00472c05();  // GUESS
extern void fn_004726b1(Obj*);  // GUESS
extern void fn_0045f830(int, int);  // GUESS
extern int __stdcall fn_004849b5(int, int);  // GUESS: an import
void fn_00466bae(Obj* o)  // GUESS: tears down an object's per-thread state
{
    fn_00472c05();
    fn_004726b1(o);
    fn_0045f830(g_004a3624, 1);
    if (o->f40) {
        fn_004849b5(o->f40, 1);
        o->f40 = 0;
    }
}
