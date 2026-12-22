// 0x00466feb MATCH flags=-3 -r- size=91
// refs: 0x00466b61 0x00466bae members, 0x00484dab 0x00484da5 imports
struct Obj { char pad_00[0x44]; int f44; int f48; char pad_4c[0x44]; int f90; };  // GUESS
extern int fn_00466b61(Obj*);  // GUESS
extern void fn_00466bae(Obj*);  // GUESS
extern int __stdcall fn_00484dab(int*);  // GUESS: an import
extern int __stdcall fn_00484da5(int*);  // GUESS: an import
int fn_00466feb(Obj* o)  // GUESS: runs the dialog and returns its result, 2 when there is none
{
    int r;
    o->f48 = fn_00466b61(o);
    if (o->f90)
        r = fn_00484dab(&o->f44);
    else
        r = fn_00484da5(&o->f44);
    fn_00466bae(o);
    return r ? r : 2;
}
