// OPEN: not yet the target's code. DISTANCE order=20 size=46 slots=11 regs_local=0 regs_eval=0 bytes=26
// 0x00435473 OPEN flags=-3 -r- -O1 -Ov size=50
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// symbol=@C_00435473@$bdtr$qv

struct M_00461630 {
    ~M_00461630();
};
struct C_00435473 {
    char pad_0[0x20];
    M_00461630 m_20;
};
extern C_00435473* g_owned;

void use() // the delete makes the compiler write the destructor
{
    delete g_owned;
}
