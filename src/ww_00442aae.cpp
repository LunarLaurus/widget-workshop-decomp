// 0x00442aae MATCH flags=-3 size=14
struct S { char pad[0x13e]; char v; }; // GUESS

char fn_00442aae(S* p) { return p->v; }
