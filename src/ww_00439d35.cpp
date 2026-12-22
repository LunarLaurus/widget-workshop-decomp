// 0x00439d35 MATCH flags=-3 size=15
struct S { int m_00; }; // GUESS

// refs: call 0x00484b1d
extern int __stdcall fn_00484b1d(int);

int fn_00439d35(S* p) { return fn_00484b1d(p->m_00); }
