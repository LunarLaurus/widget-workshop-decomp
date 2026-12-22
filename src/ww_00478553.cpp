// 0x00478553 MATCH flags=-3 size=13
#pragma pack(1)
struct S   { char pad[4];  int v; }; // GUESS

void fn_00478553(S* q)        { q->v = 0; }
