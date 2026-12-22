// 0x0041566d MATCH flags=-3 size=11
#pragma pack(1)
struct S   { char pad[8];   char v; }; // GUESS

char fn_0041566d(S* p)     { return p->v; }
