// 0x0045b0fd MATCH flags=-3 -r- size=41
#pragma pack(1)
struct Obj { char pad_00[4]; long f4; char pad_08[0x20]; short f28; char pad_2a[5]; void* f2f; char f33; };  // GUESS
#pragma pack()
extern void fn_0045b645();  // GUESS: a function of the module
void fn_0045b0fd(Obj* p)  // GUESS: sets the kind of an object
{
    p->f4 = 0x624c7854;
    p->f28 = 0x7fd;
    p->f2f = (void*)fn_0045b645;
    p->f33 = 2;
}
