// 0x0041206d MATCH flags=-3 -r- size=42
// refs: 0x00482850 operator delete
#pragma pack(1)
struct Obj { short f0; void* f2; };  // GUESS
#pragma pack()
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_0041206d(Obj* o)  // GUESS: frees the buffer
{
    void* t;
    if (o->f2) {
        t = o->f2;
        fn_00482850(t);
        o->f2 = 0;
    }
}
