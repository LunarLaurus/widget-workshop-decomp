// 0x00435c60 MATCH flags=-3 -r- size=51
// refs: data 0x0049552c
struct Ent { int f0; int f4; };  // GUESS: a record of 8 bytes (key, value)
extern Ent g_0049552c[];
int fn_00435c60(int key)  // GUESS: table lookup by key
{
    Ent* e;
    for (e = g_0049552c; e != 0; e++) {
        if (key == e->f0)
            return e->f4;
    }
    return 0;
}
