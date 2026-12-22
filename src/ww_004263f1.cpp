// 0x004263f1 MATCH flags=-3 size=11
struct S { // GUESS
    char pad_00[0x24]; // GUESS
    int m_24; // GUESS
};

int fn_004263f1(S* p) { return p->m_24; }
