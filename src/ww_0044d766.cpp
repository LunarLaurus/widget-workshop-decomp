// 0x0044d766 MATCH flags=-3 -r- size=49
// refs: 0x0041cef4, slot 20 of the object's virtual table
#pragma pack(1)
struct Obj;  // GUESS
struct Vt { void* s[20]; void (*f20)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x31]; char f35; char pad_36[0x16c]; char f1a2; };  // GUESS
#pragma pack()
extern void fn_0041cef4(Obj*);  // GUESS: resets the object
void fn_0044d766(Obj* o)  // GUESS: resets the object and tells it when a flag is set
{
    fn_0041cef4(o);
    o->f1a2 = 0;
    if (o->f35 & 4)
        o->vt->f20(o, 0);
}
