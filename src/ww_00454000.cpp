// 0x00454000 MATCH flags=-3
#pragma pack(1)
struct S { char pad[407]; char v; }; // GUESS

char fn_00454000(S* p) { return p->v; }
