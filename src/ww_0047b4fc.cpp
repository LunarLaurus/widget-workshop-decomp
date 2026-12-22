// 0x0047b4fc MATCH flags=-3 -O1 size=16
struct T { char pad_00[0x5c]; int m_5c; }; // GUESS

// refs: call 0x0045d56a, call 0x0047b41b
extern T* fn_0045d56a();
extern void fn_0047b41b(int*);

void fn_0047b4fc() { fn_0047b41b(&fn_0045d56a()->m_5c); }
