// 0x004117e3 MATCH flags=-3 size=12
struct S { // GUESS
    char pad_00[0x8]; // GUESS
    short m_08; // GUESS
};

short fn_004117e3(S* p) { return p->m_08; }
