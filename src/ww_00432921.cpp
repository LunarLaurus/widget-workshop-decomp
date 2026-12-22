// 0x00432921 MATCH flags=-3 -r- size=191
// refs: 0x0042f060 searches an entry, 0x00484c2b an import
struct Entry { char pad_00[0x14]; int f14; };  // GUESS
struct Vt { void* s0; void (*f1)(void*, void*); };  // GUESS
struct Rec { char pad[0x1c]; };  // GUESS
struct Obj2 {  // GUESS
    char pad_00[0xa98];
    char recs[0xc4];
    char fb5c[0x10];
    Vt* fb6c;
    char* fb70;
    char* fb74;
    char pad_b78[8];
    Entry** fb80;
    char pad_b84[0xc];
    int fb90;
};
extern int fn_0042f060(void*, int, short);  // GUESS
extern int __stdcall fn_00484c2b(int, void*, int);  // GUESS: an import
void fn_00432921(Obj2* o, int a, short b)  // GUESS
{
    int r;
    unsigned short i;
    int k;
    void* t;
    i = 0;
    do {
        if ((r = fn_0042f060(o->recs + i * 0x1c, a, b)) != -1) {
            if (i == o->fb90) {
                k = o->fb90;
                if (o->fb80[k]->f14 == r) {
                    o->fb6c->f1(o->fb5c, o->fb74 + 0x30);
                    t = o->fb5c;
                    fn_00484c2b(*(int*)(o->fb74 + 0x1c), t, 0);
                }
            }
            return;
        }
        i++;
    } while (i < 7);
}
