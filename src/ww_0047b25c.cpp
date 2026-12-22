// 0x0047b25c MATCH flags=-3 -O1 size=9
struct T { char pad_00[0x14]; int m_14; }; // GUESS

// refs: call 0x0045d56a
extern T* fn_0045d56a();

void fn_0047b25c() { fn_0045d56a()->m_14++; }
