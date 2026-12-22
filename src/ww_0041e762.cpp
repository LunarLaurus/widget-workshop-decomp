// 0x0041e762 MATCH flags=-3 -r- size=58
// refs: 0x00424a89, data 0x004a2848
#pragma pack(1)
struct Obj { char pad_00[0x152]; unsigned f152; };  // GUESS
#pragma pack()
extern int g_004a2848;
extern unsigned fn_00424a89(int);  // GUESS: the current tick count
char fn_0041e762(Obj* o, unsigned interval)  // GUESS: whether the interval has passed since the last tick
{
    unsigned now;
    now = fn_00424a89(g_004a2848);
    if (now - o->f152 > interval) {
        o->f152 = now;
        return 1;
    }
    return 0;
}
