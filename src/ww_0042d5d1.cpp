// 0x0042d5d1 MATCH flags=-3 size=12
#pragma pack(1)
struct S { char pad[18]; short v; }; // GUESS

short fn_0042d5d1(S* p) { return p->v; }
