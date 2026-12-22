// 0x004263fc MATCH flags=-3
struct S { char pad[0x55]; char v; }; // GUESS

char fn_004263fc(S* p) { return p->v; }
