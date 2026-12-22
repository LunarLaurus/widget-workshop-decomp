// 0x004329e0 MATCH flags=-3 -r- size=119
// refs: 0x0042f14d a member, 0x00484c2b an import, slot 1 of the window's virtual table
struct Cell { char d[0x1c]; };  // GUESS: a 28-byte entry
struct Peer;  // GUESS
struct Vt { void* s0; void (*f1)(void*, int); };  // GUESS
struct Frame { char pad_00[0x1c]; int f1c; };  // GUESS
struct Win {  // GUESS
    char pad_00[0xa98];
    Cell cells[7];
    char box[0x10];
    Vt* vt;       // at 0xb6c
    char pad_b70[4];
    Frame* frame; // at 0xb74
};
extern void fn_0042f14d(Cell*);  // GUESS
extern int __stdcall fn_00484c2b(int, void*, int);  // GUESS: an import (InvalidateRect)
void fn_004329e0(Win* w)  // GUESS: resets the cells and redraws
{
    unsigned short i;
    void* r;
    for (i = 0; i < 7; i++)
        fn_0042f14d(&w->cells[i]);
    w->vt->f1(w->box, (int)w->frame + 0x30);
    r = w->box;
    fn_00484c2b(w->frame->f1c, r, 0);
}
