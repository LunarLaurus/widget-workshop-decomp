// 0x0044ebe5 MATCH flags=-3 size=17
#pragma pack(1)
struct S  { char pad[0x3a]; char v; }; // GUESS

char fn_0044ebe5(S* p)  { char r = 1; if (p->v == 0) r--; return r; }
