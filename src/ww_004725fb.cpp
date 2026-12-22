// 0x004725fb MATCH flags=-3 -O1 size=16
struct T { char pad_00[0x18]; int m_18; }; // GUESS

// refs: call 0x0045d56a, call 0x0047b41b
extern T* fn_0045d56a();
extern void fn_0047b41b(int*);

void fn_004725fb() { fn_0047b41b(&fn_0045d56a()->m_18); }
