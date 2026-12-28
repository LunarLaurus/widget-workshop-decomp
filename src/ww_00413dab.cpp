// OPEN: not yet the target's code. DISTANCE order=77 size=166 slots=19 regs_local=0 regs_eval=0 bytes=56
// 0x00413dab OPEN flags=-3 -r- -O1 -Ov size=84
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// Drafted by Reddington; the names are guesses from addresses.
// symbol=@cOffscreenUpdateElement@$bdtr$qv

struct E0_00428a8b {
    ~E0_00428a8b() {}
};
struct E1_00428a8b : E0_00428a8b {
    ~E1_00428a8b() {}
};
struct cOffscreenUpdateElement : E1_00428a8b {
};
extern cOffscreenUpdateElement* g_owned;

void use() // the delete makes the compiler write the destructor
{
    delete g_owned;
}
