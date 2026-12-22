// 0x00435c93 MATCH flags=-3 -r- size=51
// refs: data 0x0049552c
struct Ent { int f0; int f4; };  // GUESS: a record of 8 bytes (value, key)
extern Ent g_0049552c[];
int fn_00435c93(int key)  // GUESS: table lookup by key
{
    Ent* e;
    for (e = g_0049552c; e != 0; e++) {
        if (key == e->f4)
            return e->f0;
    }
    return 0;
}
