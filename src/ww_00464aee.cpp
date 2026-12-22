// 0x00464aee MATCH flags=-3 -r- size=26
struct Obj;  // GUESS
struct Vt { void* s[28]; void (*f28)(Obj*, int); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern Obj* g_004a3624;
void fn_00464aee()  // GUESS: tells the application object (slot 28) with -1
{
    g_004a3624->vt->f28(g_004a3624, -1);
}
