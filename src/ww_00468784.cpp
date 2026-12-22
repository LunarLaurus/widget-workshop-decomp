// 0x00468784 MATCH flags=-3 size=11
#pragma pack(1)
struct S  { char pad[60];  int v; }; // GUESS

int fn_00468784(S* p)   { return p->v; }
