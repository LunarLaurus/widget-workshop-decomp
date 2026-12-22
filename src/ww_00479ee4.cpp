// 0x00479ee4 MATCH flags=-3 size=10
// refs: data 0x004a0387
struct RTC { char* name; int size; int schema; void* create; RTC* base; };  // GUESS: a run-time class record (name, size, schema, creator, base)
extern RTC g_004a0387;

struct S { // GUESS
    RTC* fn_00479ee4();
};

RTC* S::fn_00479ee4() { return &g_004a0387; }
