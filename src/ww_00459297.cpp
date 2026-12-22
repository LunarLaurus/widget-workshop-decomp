// 0x00459297 MATCH flags=-3 -r- size=94
// refs: 0x00424a89, data 0x004a2848
#pragma pack(1)
struct Obj { char pad_00[0x1ab]; int f1ab; int f1af; char pad_1b3[0xf2]; int f2a5; };  // GUESS
#pragma pack()
extern int g_004a2848;
extern int fn_00424a89(int);  // GUESS
void fn_00459297(Obj* o)  // GUESS: fills a 120-entry table with a marker pair and resets the cursor
{
    int i;
    char* q;
    i = 0;
    q = (char*)o + 0x1b3;
    do {
        q[0] = 0x7f;
        q[1] = 0x80;
        i++;
        q += 2;
    } while (i < 0x78);
    o->f1ab = o->f1af = -1;
    o->f2a5 = fn_00424a89(g_004a2848);
}
