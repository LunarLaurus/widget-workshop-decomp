// 0x00432824 MATCH flags=-3 -r- -O1 -Ov size=67
// Written by hand from the original. Names are guesses.
struct Button {
    char pad0[0xc24];
    int state;
};
void fn_004325e0(Button *b, int state);

char fn_00432824(Button *b, char key)
{
    switch (key) {
    case 0x10:
    case 0x11:
        if (b->state != 3) {
            fn_004325e0(b, b->state);
            b->state = 3;
        }
        return 1;
    }
    return 0;
}
