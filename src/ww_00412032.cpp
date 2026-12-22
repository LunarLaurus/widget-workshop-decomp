// 0x00412032 MATCH flags=-3 size=17
#pragma pack(1)
struct S { char pad[2];  int v; }; // GUESS

int fn_00412032(S* p, int i) { return (i * 8) + p->v; }
