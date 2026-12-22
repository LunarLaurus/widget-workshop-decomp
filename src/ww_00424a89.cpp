// 0x00424a89 MATCH flags=-3 size=11
#pragma pack(1)
struct S { // GUESS
    char pad_00[0x4b]; // GUESS
    int m_4b; // GUESS
};

int fn_00424a89(S* p) { return p->m_4b; }
