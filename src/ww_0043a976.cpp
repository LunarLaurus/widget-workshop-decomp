// 0x0043a976 MATCH flags=-3 -r- size=92
// refs: 0x004117e3
#pragma pack(1)
struct Obj { int f0; int f4; unsigned short f8; unsigned short fa; char pad_0c[5]; char list[1]; };  // GUESS: the list is at 0x11
#pragma pack()
extern int fn_004117e3(void*);  // GUESS
int fn_0043a976(Obj* o, int key, short index)  // GUESS: finds which of two keys matches
{
    if (key == o->f0 && (index == o->f8 || index < 0))
        return 0;
    if (key == o->f4 && (index == o->fa || index < 0))
        return fn_004117e3(o->list);
    return -1;
}
